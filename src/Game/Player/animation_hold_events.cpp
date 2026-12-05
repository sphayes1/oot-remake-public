#include "game/player/animationHoldEvents.h"
#include "game/player/trackedQueryOutput.h"

namespace game::ai {
namespace animation {

struct EventArguments {
    int count() const;
    int getInt(int index) const;
    bool getBool(int index) const;
    const char* getString(int index) const;
    int type(int index) const;
    float getFloat(int index) const;
    const float* getFloatReference(int index) const;
};

enum class EventType : int {
    JstAvdRec = 0x02,
    Guard = 0x04,
    WeaponBlur = 0x10,
    OverrideReaction = 0x33,
    RagdollReaction = 0x4a,
    NaviRotateRate = 0x60,
    GohmaPointLightType = 0x6c,
    GanonSweepOut = 0x74,
};

struct EventDefinition {
    uint8_t reserved00[0x2c];
    EventType type;
};

struct HoldEvent {
    uint8_t reserved00[0x28];
    const EventDefinition* definition;
    const EventArguments* arguments;
    uint8_t reserved38[9];
    uint8_t pulse;

    int intArgument(int index) const {
        if (__builtin_expect_with_probability(arguments->count() <= index, true, 0.0))
            return 0;
        return arguments->getInt(index);
    }

    bool boolArgument(int index) const {
        if (__builtin_expect_with_probability(arguments->count() <= index, true, 0.0))
            return false;
        return arguments->getBool(index);
    }

    float floatArgument(int index) const {
        if (__builtin_expect_with_probability(arguments->count() <= index, true, 0.0))
            return 0.0f;
        if (__builtin_expect_with_probability(arguments->type(index) == 3, true, 0.0))
            return *arguments->getFloatReference(index);
        return arguments->getFloat(index);
    }
};
static_assert(sizeof(HoldEvent) == 0x48);

struct EventList {
    uint8_t reserved00[0x20];
    unsigned capacity;
    const HoldEvent* events;
    uint8_t reserved30[0x10];
    unsigned activeFlags[4];
    uint8_t reserved50[0x50];
    int activeCount;

    bool isActive(EventType type) const {
        const unsigned id = static_cast<unsigned>(type);
        return (activeFlags[id / 32] & (1u << (id % 32))) != 0;
    }

    template <class Visitor>
    [[gnu::always_inline]] void visitFirst(EventType type, Visitor visit) const {
        if (activeCount <= 0)
            return;
        const unsigned count = static_cast<unsigned>(activeCount);
        uintptr_t i = 0;
        while (true) {
            const auto index = i < capacity ? i : 0;
            const auto* event = &events[index];
            if (__builtin_expect_with_probability(event->definition->type == type, true, 0.45)) {
                visit(*event);
                break;
            }
            if (__builtin_expect_with_probability(++i == count, true, 0.99))
                return;
        }
    }
};
static_assert(__builtin_offsetof(EventList, activeCount) == 0xa0);

struct AnimationLayer {
    uint8_t reserved00[0x58];
    const EventList* events;
};
struct LayerName {
    int offset;
    uint8_t reserved04[12];
};
struct LayerResource {
    uint8_t reserved00[0x24];
    int count;
    uint8_t reserved28[0x14];
    int namesOffset;
};
struct LayerDefinitions {
    uint8_t reserved00[8];
    const LayerResource* resource;
    uint8_t reserved10[0x20];
    const LayerName* names;

    static inline bool sameName(const char* left, const char* right) {
        int64_t count = sead::SafeString::cMaximumLength + 1;
        int64_t i = 0;
        for (;;) {
            const char a = left[i];
            const char b = right[i];
            ++i;
            if (__builtin_expect_with_probability(a != b, true, 0.001))
                return false;
            if (a == 0)
                return true;
            if (__builtin_expect_with_probability(count-- <= 1, true, 0.001))
                return false;
        }
    }

    [[gnu::always_inline]] int find(const sead::SafeString& partial) const {
        const auto* nameTable = names;
        const int count = resource->count;
        if (count <= 0)
            return -1;
        const auto* table = reinterpret_cast<const char*>(resource) + resource->namesOffset;
        uintptr_t i = 0;
        do {
            const char* candidate = table + nameTable[i].offset;
            const bool matches = partial.cstr() == candidate || sameName(partial.cstr(), candidate);
            if (__builtin_expect_with_probability(matches, true, 0.9))
                return static_cast<int>(i);
        } while (__builtin_expect_with_probability(++i != unsigned(count), true, 0.5));
        return -1;
    }
};
struct LayerDirectory {
    uint8_t reserved00[0x10];
    const LayerDefinitions* definitions;
};

struct LayerSlot {
    AnimationLayer* layer;
    uint8_t reserved08[0x40];
};
static_assert(sizeof(LayerSlot) == 0x48);
struct AnimationLayers {
    uint8_t reserved00[0x18];
    int count;
    LayerSlot* layers;
    uint8_t reserved28[0x20];
    const LayerDirectory* directory;
};
struct Controller {
    uint8_t reserved00[0x18];
    AnimationLayers* layers;
};
struct AnimationComponent {
    uint8_t reserved00[0x18];
    Controller* controller;
};
struct ComponentTable {
    uint8_t reserved00[0x40];
    AnimationComponent* animation;
};

static inline const AnimationLayers* layersFor(const AiNodeBase& node) {
    const auto* table = reinterpret_cast<const ComponentTable*>(node.mCtx->mInner08->mActorMgr1F0->mCtrl270);
    if (!table || !table->animation || !table->animation->controller)
        return nullptr;
    return table->animation->controller->layers;
}

static inline const EventList* eventsFor(const AiNodeBase& node) {
    const auto* layers = layersFor(node);
    if (!layers || layers->count <= 0)
        return nullptr;
    return layers->layers[0].layer->events;
}

enum class HoldLayer { Base, Partial, Cached };

template <HoldLayer Layer>
static constexpr double writeFlagProbability = Layer == HoldLayer::Cached ? 0.0000001 :
    (Layer == HoldLayer::Partial ? 0.000001 : 0.007);

template <HoldLayer Layer = HoldLayer::Base>
static inline void writeFlag(ParamPtr<uint8_t>& output, uint8_t value) {
    const bool changed = (output.mRaw & 2) && output.get() && *output.get() != value;
    if (__builtin_expect_with_probability(changed, true, writeFlagProbability<Layer>))
        markOutputChanged();
    *const_cast<uint8_t*>(output.get()) = value;
}

enum class ScalarOutput { BaseLayer, PartialLayer, GuardDirection, PointLightType };

template <ScalarOutput Output>
static constexpr double writeScalarProbability = 0.02;
template <>
constexpr double writeScalarProbability<ScalarOutput::PartialLayer> = 0.001;
template <>
constexpr double writeScalarProbability<ScalarOutput::GuardDirection> = 0.25;
template <>
constexpr double writeScalarProbability<ScalarOutput::PointLightType> = 0.1;

template <ScalarOutput Output = ScalarOutput::BaseLayer>
static inline void writeScalar(ParamPtr<int>& output, int value) {
    if (__builtin_expect_with_probability(bool(output.mRaw & 2), true, writeScalarProbability<Output>)) {
        if (output.get() && *output.get() != value)
            markOutputChanged();
    }
    *const_cast<int*>(output.get()) = value;
}

static inline void writeScalar(ParamPtr<float>& output, float value) {
    if (__builtin_expect_with_probability(bool(output.mRaw & 2), true, 1e-06)) {
        if (output.get() && *output.get() != value)
            markOutputChanged();
    }
    *const_cast<float*>(output.get()) = value;
}

template <class LayerIndex, class Visitor>
[[gnu::always_inline]] static inline void visitPartialEvent(
        const AiNodeBase& node, EventType type, ParamPtr<uint8_t>& activeOutput,
        ParamPtr<uint8_t>& pulseOutput, LayerIndex layerIndex, Visitor visit) {
    const auto* table = reinterpret_cast<const ComponentTable*>(node.mCtx->mInner08->mActorMgr1F0->mCtrl270);
    if (__builtin_expect_with_probability(table == nullptr, true, 0.005))
        return;
    const auto* component = table->animation;
    if (__builtin_expect_with_probability(component == nullptr, true, 0.005))
        return;
    const auto* controller = component->controller;
    if (__builtin_expect_with_probability(controller == nullptr, true, 0.005))
        return;
    const auto* layers = controller->layers;
    if (__builtin_expect_with_probability(layers == nullptr, true, 0.7))
        return;
    const int layer = layerIndex();
    if (__builtin_expect_with_probability(layer < 0 || layer >= layers->count, true, 0.01))
        return;
    const auto* list = layers->layers[layer].layer->events;
    if (!list)
        return;
    const bool active = list->isActive(type);
    writeFlag<HoldLayer::Partial>(activeOutput, active);
    writeFlag<HoldLayer::Partial>(pulseOutput, false);
    if (__builtin_expect_with_probability(!active, true, 0.95))
        return;
    list->visitFirst(type, [&](const HoldEvent& event) {
        writeFlag<HoldLayer::Partial>(pulseOutput, event.pulse);
        visit(event);
    });
}

extern const char gEmptyString[];
[[gnu::visibility("hidden")]] extern const char gMissingStringArgument[];

}  // namespace animation

void QueryASGetHoldEventGanonGanonSweepOut::update() {
    const auto* list = animation::eventsFor(mNode);
    if (!list)
        return;
    const bool active = list->isActive(animation::EventType::GanonSweepOut);
    animation::writeFlag(mIsActive, uint8_t(active));
    animation::writeFlag(mIsPulse, uint8_t(0));
    if (!active)
        return;
    list->visitFirst(animation::EventType::GanonSweepOut, [&](const auto& event) {
        animation::writeFlag(mIsPulse, event.pulse);
        animation::writeScalar(mDesiredSweepOutType, event.intArgument(0));
    });
}

void QueryASGetHoldEventNaviRotateRate::update() {
    animation::writeFlag(mIsValid, uint8_t(0));
    animation::writeScalar(mForwardRate, 1.0f);
    animation::writeScalar(mUpRate, 1.0f);
    const auto* list = animation::eventsFor(mNode);
    if (!list)
        return;
    const bool active = list->isActive(animation::EventType::NaviRotateRate);
    animation::writeFlag(mIsValid, uint8_t(active));
    if (!active)
        return;
    list->visitFirst(animation::EventType::NaviRotateRate, [&](const auto& event) {
        animation::writeScalar(mForwardRate, event.floatArgument(0));
        animation::writeScalar(mUpRate, event.floatArgument(1));
    });
}

void QueryASGetHoldEventOverrideReaction::update() {
    animation::visitPartialEvent(mNode, animation::EventType::OverrideReaction, mIsActive, mIsPulse,
        [this] { return partialLayer(); }, [this](const animation::HoldEvent& event) {
            animation::writeScalar<animation::ScalarOutput::PartialLayer>(mKey, event.intArgument(0));
        });
}

void QueryASGetHoldEventWeaponBlur::update() {
    animation::visitPartialEvent(mNode, animation::EventType::WeaponBlur, mIsActive, mIsPulse,
        [this] { return partialLayer(); }, [this](const animation::HoldEvent& event) {
            animation::writeScalar<animation::ScalarOutput::PartialLayer>(mValue, event.intArgument(0));
        });
}

void QueryASGetHoldEventJstAvdRec::update() {
    animation::visitPartialEvent(mNode, animation::EventType::JstAvdRec, mIsActive, mIsPulse,
        [this] { return partialLayer(); }, [this](const animation::HoldEvent& event) {
            animation::writeScalar<animation::ScalarOutput::PartialLayer>(mAttackDirection, event.intArgument(0));
            animation::writeScalar<animation::ScalarOutput::PartialLayer>(mAttackType, event.intArgument(1));
        });
}

void QueryASGetHoldEventGuard::update() {
    animation::visitPartialEvent(mNode, animation::EventType::Guard, mIsActive, mIsPulse,
        [this] { return partialLayer(); }, [this](const animation::HoldEvent& event) {
            animation::writeScalar<animation::ScalarOutput::GuardDirection>(
                mGuardDirection, event.intArgument(0));
            const bool guardSlowDisabled = event.boolArgument(1);
            if ((mIsNotGuardSlow.mRaw & 2) && mIsNotGuardSlow.get() &&
                __builtin_expect_with_probability(*mIsNotGuardSlow.get() != uint8_t(guardSlowDisabled), true, 0.0000001))
                markOutputChanged();
            *const_cast<uint8_t*>(mIsNotGuardSlow.get()) = uint8_t(guardSlowDisabled);
        });
}

void QueryASGetHoldEventGohmaPointLightType::update() {
    const auto* layers = animation::layersFor(mNode);
    if (!layers)
        return;
    int index = mLayerIndex;
    if (__builtin_expect_with_probability(index == -1, true, 0.001)) {
        const auto& name = mPartial.value.ref();
        index = name.cstr()[0] ? layers->directory->definitions->find(name) : 0;
        if (index == -1)
            index = 0;
        mLayerIndex = index;
    }
    if (index < 0 || index >= layers->count)
        return;
    const auto* list = layers->layers[index].layer->events;
    if (!list)
        return;
    const bool active = list->isActive(animation::EventType::GohmaPointLightType);
    animation::writeFlag<animation::HoldLayer::Cached>(mIsActive, uint8_t(active));
    animation::writeFlag<animation::HoldLayer::Cached>(mIsPulse, uint8_t(0));
    if (!active)
        return;
    list->visitFirst(animation::EventType::GohmaPointLightType, [&](const animation::HoldEvent& event) {
        animation::writeScalar<animation::ScalarOutput::PointLightType>(
            mPointLightColorType, event.intArgument(0));
    });
}

void QueryASGetHoldEventRagdollReaction::update() {
    animation::visitPartialEvent(mNode, animation::EventType::RagdollReaction, mIsActive, mIsPulse,
        [this] { return partialLayer(); }, [this](const animation::HoldEvent& event) {
            const char* name = animation::gMissingStringArgument;
            if (!__builtin_expect_with_probability(event.arguments->count() <= 0, true, 0.0))
                name = event.arguments->getString(0);
            if (!name)
                name = animation::gEmptyString;
            if (__builtin_expect_with_probability(bool(mReactionName.mRaw & 2), true, 0.0)) {
                if (mReactionName.get() && *mReactionName.get() != name)
                    markOutputChanged();
            }
            *const_cast<const char**>(mReactionName.get()) = name;
        });
}

}  // namespace game::ai

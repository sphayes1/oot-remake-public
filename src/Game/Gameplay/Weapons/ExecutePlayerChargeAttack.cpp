#include "game/weapons/ExecutePlayerChargeAttack.h"
#include "game/weapons/weaponNodeFactory.h"

void operator delete(void*, sead::size_t) noexcept;

#include "game/weapons/weaponActionClass.h"

namespace game::ai {

extern "C" bool matchesCombatActionName(PlayerCombatState*, const sead::SafeString&);
extern "C" void writeChargeValue177c(PlayerCombatState*, uint32_t);
extern "C" void writeChargeValue1780(PlayerCombatState*, uint32_t);
extern "C" void writeChargeValue1778(PlayerCombatState*, uint32_t);
extern "C" bool readChargeVectors(PlayerCombatState*, sead::Vector3f*, sead::Vector3f*);
extern "C" void requestCombatAction(PlayerCombatState*, unsigned, const sead::SafeString&, int, int);

extern "C" bool isChargeInputNegative(PlayerCombatState*);
extern "C" bool checkCombatAction(PlayerCombatState*);
extern "C" const CombatActionFlags* getCombatActionFlags(PlayerCombatState*);
extern "C" void applyCombatSpeed(PlayerCombatState*, float);
extern "C" void applyCombatVelocity(PlayerCombatState*, const sead::Vector3f&, bool);

extern "C" PlayerCombatState* getCombatState(const PlayerSchedulerNode* node);
extern "C" PlayerCombatState* getMutableCombatState(PlayerSchedulerNode* node);
extern "C" void endChargeAction(ExecutePlayerChargeAttack*);
extern "C" void finishCombatReaction(PlayerCombatState*);
extern "C" uint32_t readChargeValue177c(PlayerCombatState*);
extern "C" uint32_t readChargeValue1780(PlayerCombatState*);
extern "C" uint32_t readChargeValue1778(PlayerCombatState*);
extern "C" void destroyWeaponNodeBase(void* node);

void ExecutePlayerChargeAttack::destroy() {
    destroyWeaponNodeBase(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerChargeAttack::finishCharge() {
    auto* player = getMutableCombatState(this);
    player->chargeFlags |= 1u << 28;
    player->reactionFlags &= ~(1u << 4);
    endChargeAction(this);
    finishCombatReaction(player);
}

uint32_t ExecutePlayerChargeAttack::chargeValue177c() {
    return readChargeValue177c(getCombatState(this));
}

uint32_t ExecutePlayerChargeAttack::chargeValue1780() {
    return readChargeValue1780(getCombatState(this));
}

uint32_t ExecutePlayerChargeAttack::chargeValue1778() {
    return readChargeValue1778(getCombatState(this));
}

bool ExecutePlayerChargeAttack::hasNegativeChargeInput() {
    return isChargeInputNegative(getCombatState(this));
}

bool ExecutePlayerChargeAttack::checkChargeAction() {
    return checkCombatAction(getCombatState(this));
}

const CombatActionFlags* ExecutePlayerChargeAttack::currentActionFlags() {
    return getCombatActionFlags(getCombatState(this));
}

void ExecutePlayerChargeAttack::applyChargeSpeed(float speed) {
    applyCombatSpeed(getMutableCombatState(this), speed);
}

void ExecutePlayerChargeAttack::applyChargeVelocity(const sead::Vector3f& velocity, bool scale) {
    applyCombatVelocity(getMutableCombatState(this), velocity, scale);
}

bool ExecutePlayerChargeAttack::matchesActionName(const sead::SafeString& name) {
    return matchesCombatActionName(getCombatState(this), name);
}

void ExecutePlayerChargeAttack::setChargeValue177c(uint64_t value) {
    writeChargeValue177c(getMutableCombatState(this), static_cast<uint32_t>(value));
}

void ExecutePlayerChargeAttack::setChargeValue1780(uint64_t value) {
    writeChargeValue1780(getMutableCombatState(this), static_cast<uint32_t>(value));
}

void ExecutePlayerChargeAttack::setChargeValue1778(uint64_t value) {
    writeChargeValue1778(getMutableCombatState(this), static_cast<uint32_t>(value));
}

bool ExecutePlayerChargeAttack::getChargeVectors(sead::Vector3f* first, sead::Vector3f* second) {
    return readChargeVectors(getMutableCombatState(this), first, second);
}

void ExecutePlayerChargeAttack::requestChargeAction(uint64_t slot, const sead::SafeString& name) {
    requestCombatAction(getMutableCombatState(this), static_cast<unsigned>(slot), name, 15, 5);
}

extern "C" {
extern long long gExecutePlayerChargeAttackClassGuard;
extern WeaponActionClass gExecutePlayerChargeAttackClass;
extern const void* const gExecutePlayerChargeAttackClassMethods[];
}

const WeaponActionClass* ExecutePlayerChargeAttack::classDescriptor() const {
    initializeWeaponClass(gExecutePlayerChargeAttackClassGuard, [] {
        gExecutePlayerChargeAttackClass.methods = gExecutePlayerChargeAttackClassMethods + 2;
    });
    return &gExecutePlayerChargeAttackClass;
}

struct SpinActor;
struct SpinEquipment;
struct SpinAttackMethods {
    const void* preceding[52];
    void (*applyChargeVelocity)(ExecutePlayerChargeAttack*, const sead::Vector3f&, bool);
};
extern "C" SpinActor* getSpinActor(ExecutePlayerChargeAttack*);
extern "C" SpinEquipment* getSpinEquipment(SpinActor*);
extern "C" void updateChargeMotion(ExecutePlayerChargeAttack*);
extern "C" bool canReleaseCharge(SpinEquipment*, const void*);
extern "C" void updateChargeEffect(ExecutePlayerChargeAttack*);
extern "C" void updateChargeAction(ExecutePlayerChargeAttack*);
extern "C" const sead::Vector3f zeroChargeVelocity;

void ExecutePlayerChargeAttack::updateSpinAttack() {
    auto* actor = getSpinActor(this);
    auto* player = getMutableCombatState(this);
    auto* equipment = getSpinEquipment(actor);
    updateChargeMotion(this);
    if (canReleaseCharge(equipment, nullptr))
        player->stateE54 |= 1u << 12;
    updateChargeEffect(this);
    updateChargeAction(this);

    const auto* node = reinterpret_cast<const uint8_t*>(this);
    if (node[0x18] & 2) [[unlikely]] {
        const SpinAttackMethods* methods;
        __builtin_memcpy(&methods, this, sizeof(methods));
        methods->applyChargeVelocity(this, zeroChargeVelocity, false);
    }
}

extern "C" const void* const executePlayerChargeAttackMethods[];

ExecutePlayerChargeAttack* ExecutePlayerChargeAttack::create(sead::Heap* heap) {
    auto* node = createWeaponNode<ExecutePlayerChargeAttack>(heap, 0x28);
    node->mChargeState = 0;
    setWeaponNodeMethods(node, executePlayerChargeAttackMethods);
    for (auto& channel : node->mChargeEffect.channels) {
        channel.bank = -1;
        channel.slot = -1;
    }
    return node;
}

}  // namespace game::ai

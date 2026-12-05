#pragma once

#include "pp/ppGuardedParamType.h"
#include "pp/ppParameterCastChain.h"

namespace pp {

// A descriptor stores the type of the immediate base in its vtable.
template <class Owner, class Parent>
struct InheritedParameterDescriptor {
    static long long guard;
    static ParamClassInfo<Parent> descriptor;
};

template <class Owner, class Parent>
[[gnu::always_inline]] inline const TypeInfo* inheritedParameterType() {
    using Slot = InheritedParameterDescriptor<Owner, Parent>;
    auto& descriptor = Slot::descriptor;
    const auto* guard = reinterpret_cast<const unsigned char*>(&Slot::guard);
    if (__builtin_expect_with_probability(
            (__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.0001)) {
        if (__cxa_guard_acquire(&Slot::guard)) {
            ::new (&descriptor) ParamClassInfo<Parent>;
            __cxa_guard_release(&Slot::guard);
        }
    }
    return &descriptor;
}

// The profile controls branch placement. Every specialization checks the same ancestry.
enum class ParameterCastProfile { General, ConcreteHit, ParentHit };

template <class Owner, class Parent, ParameterCastProfile Profile>
TypedParamBase* castInheritedParameter(TypedParamBase* parameter, const TypeInfo* requested) {
    const auto* concrete = inheritedParameterType<Owner, Parent>();
    if constexpr (Profile == ParameterCastProfile::General) {
        if (requested == concrete)
            return parameter;
    } else {
        if (__builtin_expect_with_probability(requested == concrete, true, 0.8))
            return parameter;
    }

    const auto* parent = inheritedParameterType<Parent, TypedParamBase>();
    if constexpr (Profile == ParameterCastProfile::ParentHit) {
        if (__builtin_expect_with_probability(requested == parent, true, 0.99995))
            return parameter;
        if (requested == inheritedParameterType<TypedParamBase, ParameterBase>())
            return parameter;
    } else {
        if (requested == parent)
            return parameter;
        if (__builtin_expect_with_probability(
                requested == inheritedParameterType<TypedParamBase, ParameterBase>(), true, 0.99995))
            return parameter;
    }
    return requested == inheritedParameterType<ParameterBase, ParameterRoot>() ? parameter : nullptr;
}

}  // namespace pp

namespace engine::actor {
class GameParameterBase;
}  // namespace engine::actor

namespace engine::component {
class ComponentParamBase;
}  // namespace engine::component

namespace engine::reaction {
class SettingBaseParam;
}  // namespace engine::reaction

namespace game::animal {
class DogParam;
class HorseGameParam;
class RiddenQuadrupedGameParam;
}  // namespace game::animal

namespace game::bsa {
class ActionSeqBase;
class ActionSeq_BattleBase;
class ActionSeq_MoveToAndAction;
class ActionSeq_MoveToDefault;
class ActionSeq_Simple;
class ActionSeq_TurnTo;
class ActionSeq_WanderDefault;
class MovementParam;
}  // namespace game::bsa

namespace game::camera {
class LockOnParam;
}  // namespace game::camera

namespace game::component {
class AttentionSenderParam;
class LifeParam;
class WorldInfoParam;
}  // namespace game::component

namespace game::enemy {
class DekubabaParam;
class EnemyCommonParam;
class GohmaEggParam;
class PeahatLarvaParam;
class PeahatParam;
class RedeadParam;
class RestraintParam;
class ScrubBusinessParam;
class SkulltulaParam;
class SkullwalltulaParam;
}  // namespace game::enemy

namespace game::insect {
class InsectParam;
}  // namespace game::insect

namespace game::navi {
class NaviAttentionParam;
}  // namespace game::navi

namespace game::npc {
class BlockerParam;
class FeverMaskParam;
class InterestReceiveParam;
class Kokiri;
class NpcFlyMoveParam;
class NpcGatherAndMoveParam;
class NpcKokiri006ChildParam;
class TerrorBalloonParam;
class VeryCloseParam;
}  // namespace game::npc

namespace game::object {
class DoorBaseParam;
class DungeonDoorParam;
class MovableBoxParam;
class SpiderwebParam;
class SwitchHitParam;
}  // namespace game::object

namespace game::perception {
class GiveWayEmitterParam;
}  // namespace game::perception

namespace game::physics {
class FoliageLikeBoneModifierParam;
class ImpactIntensityParam;
}  // namespace game::physics

namespace game::player {
class Boomerang;
}  // namespace game::player

namespace game::ragdollreaction {
class RagdollReactionParam;
}  // namespace game::ragdollreaction

namespace game::reaction {
class HitSettingParam;
}  // namespace game::reaction

namespace game::sound {
class AreaBgmParam;
}  // namespace game::sound

namespace game::xlink {
class EquipmentTypeParam;
}  // namespace game::xlink

namespace pp {

extern template TypedParamBase* castInheritedParameter<
    game::animal::DogParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::animal::HorseGameParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::animal::RiddenQuadrupedGameParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_BattleBase, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_MoveToAndAction, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_MoveToDefault, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_Simple, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_TurnTo, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_WanderDefault, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::bsa::MovementParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::camera::LockOnParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::component::AttentionSenderParam, engine::component::ComponentParamBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::component::LifeParam, engine::component::ComponentParamBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::component::WorldInfoParam, engine::component::ComponentParamBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::enemy::DekubabaParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::enemy::EnemyCommonParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::enemy::GohmaEggParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::enemy::PeahatLarvaParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::enemy::PeahatParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::enemy::RedeadParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::enemy::RestraintParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::enemy::ScrubBusinessParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::enemy::SkulltulaParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::enemy::SkullwalltulaParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::insect::InsectParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::navi::NaviAttentionParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::npc::BlockerParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::npc::FeverMaskParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::npc::InterestReceiveParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::npc::Kokiri, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::npc::NpcFlyMoveParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::npc::NpcGatherAndMoveParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::npc::NpcKokiri006ChildParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::npc::TerrorBalloonParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::npc::VeryCloseParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::object::DoorBaseParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::object::DungeonDoorParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::object::MovableBoxParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::object::SpiderwebParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::object::SwitchHitParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::perception::GiveWayEmitterParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::physics::FoliageLikeBoneModifierParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::physics::ImpactIntensityParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::player::Boomerang, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::ragdollreaction::RagdollReactionParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::reaction::HitSettingParam, engine::reaction::SettingBaseParam, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::sound::AreaBgmParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castInheritedParameter<
    game::xlink::EquipmentTypeParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp

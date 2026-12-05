#pragma once

#include "pp/ppInheritedParameterCast.h"
#include "pp/ppLocalParameterCast.h"

namespace pp {

template <class Owner, class Parent>
[[gnu::always_inline]] inline const TypeInfo* localInheritedParameterType() {
    using Slot = LocalParameterDescriptor<Owner, Parent>;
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

template <class Owner, class Parent>
TypedParamBase* castLocalInheritedParameter(TypedParamBase* parameter, const TypeInfo* requested) {
    if (__builtin_expect_with_probability(
            requested == localInheritedParameterType<Owner, Parent>(), true, 0.01))
        return parameter;
    if (requested == inheritedParameterType<Parent, TypedParamBase>())
        return parameter;
    if (__builtin_expect_with_probability(
            requested == inheritedParameterType<TypedParamBase, ParameterBase>(), true, 0.99995))
        return parameter;
    return requested == inheritedParameterType<ParameterBase, ParameterRoot>() ? parameter : nullptr;
}

}  // namespace pp

namespace game::actor {
class ASParam;
}  // namespace game::actor

namespace game::attention {
class AttentionActor;
}  // namespace game::attention

namespace game::bsa {
class ActionSeq_NoPathToTargetDefault;
class ActionSeq_QuadrupedEscape;
}  // namespace game::bsa

namespace game::bsa::ActionSeq {
class AIScheduleMoveTo;
class LeaveMoveFromTarget;
}  // namespace game::bsa::ActionSeq

namespace game::drop {
class ForceDropPos;
}  // namespace game::drop

namespace game::enemy {
class DekuStickDropParam;
class DungeonBossGohmaParam;
class GohmaLarvaParam;
}  // namespace game::enemy

namespace game::insect {
class ObjFairyParam;
}  // namespace game::insect

namespace game::npc {
class NpcMusician;
}  // namespace game::npc

namespace game::object {
class ASCommand_OnOff;
class BlueFire;
class CandleStickTimeExtinguish;
class EmitTerrorWhenDathParma;
class FakeCucco;
class FallPlayerContactReactionParam;
class GossipStone;
class MiniGameHitTarget;
class ShakingTreeParameter;
class SmallFarm;
class SpiderWebWall;
}  // namespace game::object

namespace game::player {
class DinFireParam;
}  // namespace game::player

namespace pp {

extern template TypedParamBase* castLocalInheritedParameter<
    game::actor::ASParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::attention::AttentionActor, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::bsa::ActionSeq::AIScheduleMoveTo, game::bsa::ActionSeqBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::bsa::ActionSeq::LeaveMoveFromTarget, game::bsa::ActionSeqBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::bsa::ActionSeq_NoPathToTargetDefault, game::bsa::ActionSeqBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::bsa::ActionSeq_QuadrupedEscape, game::bsa::ActionSeqBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::drop::ForceDropPos, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::enemy::DekuStickDropParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::enemy::DungeonBossGohmaParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::enemy::GohmaLarvaParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::insect::ObjFairyParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::npc::NpcMusician, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::ASCommand_OnOff, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::BlueFire, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::CandleStickTimeExtinguish, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::EmitTerrorWhenDathParma, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::FakeCucco, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::FallPlayerContactReactionParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::GossipStone, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::MiniGameHitTarget, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::ShakingTreeParameter, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::SmallFarm, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::object::SpiderWebWall, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castLocalInheritedParameter<
    game::player::DinFireParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp

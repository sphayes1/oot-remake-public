#include "pp/ppLocalInheritedParameterCast.h"

namespace pp {

extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<engine::actor::GameParameterBase, TypedParamBase>;
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
extern template struct InheritedParameterDescriptor<game::bsa::ActionSeqBase, TypedParamBase>;
extern template struct InheritedParameterDescriptor<TypedParamBase, ParameterBase>;
extern template struct InheritedParameterDescriptor<ParameterBase, ParameterRoot>;

extern template struct LocalParameterDescriptor<game::actor::ASParam, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::actor::ASParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::attention::AttentionActor, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::attention::AttentionActor, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bsa::ActionSeq::AIScheduleMoveTo, game::bsa::ActionSeqBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::bsa::ActionSeq::AIScheduleMoveTo, game::bsa::ActionSeqBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bsa::ActionSeq::LeaveMoveFromTarget, game::bsa::ActionSeqBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::bsa::ActionSeq::LeaveMoveFromTarget, game::bsa::ActionSeqBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bsa::ActionSeq_NoPathToTargetDefault, game::bsa::ActionSeqBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::bsa::ActionSeq_NoPathToTargetDefault, game::bsa::ActionSeqBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::bsa::ActionSeq_QuadrupedEscape, game::bsa::ActionSeqBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::bsa::ActionSeq_QuadrupedEscape, game::bsa::ActionSeqBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::drop::ForceDropPos, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::drop::ForceDropPos, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::enemy::DekuStickDropParam, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::enemy::DekuStickDropParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::enemy::DungeonBossGohmaParam, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::enemy::DungeonBossGohmaParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::enemy::GohmaLarvaParam, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::enemy::GohmaLarvaParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::insect::ObjFairyParam, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::insect::ObjFairyParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::npc::NpcMusician, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::npc::NpcMusician, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::ASCommand_OnOff, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::ASCommand_OnOff, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::BlueFire, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::BlueFire, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::CandleStickTimeExtinguish, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::CandleStickTimeExtinguish, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::EmitTerrorWhenDathParma, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::EmitTerrorWhenDathParma, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::FakeCucco, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::FakeCucco, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::FallPlayerContactReactionParam, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::FallPlayerContactReactionParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::GossipStone, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::GossipStone, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::MiniGameHitTarget, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::MiniGameHitTarget, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::ShakingTreeParameter, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::ShakingTreeParameter, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::SmallFarm, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::SmallFarm, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::object::SpiderWebWall, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::object::SpiderWebWall, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<game::player::DinFireParam, engine::actor::GameParameterBase>;
template TypedParamBase* castLocalInheritedParameter<
    game::player::DinFireParam, engine::actor::GameParameterBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp

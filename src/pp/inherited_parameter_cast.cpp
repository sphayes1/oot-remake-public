#include "pp/ppInheritedParameterCast.h"

namespace pp {

extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<engine::reaction::SettingBaseParam>;
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;

extern template struct InheritedParameterDescriptor<ParameterBase, ParameterRoot>;
extern template struct InheritedParameterDescriptor<TypedParamBase, ParameterBase>;
extern template struct InheritedParameterDescriptor<engine::actor::GameParameterBase, TypedParamBase>;
extern template struct InheritedParameterDescriptor<engine::component::ComponentParamBase, TypedParamBase>;
extern template struct InheritedParameterDescriptor<engine::reaction::SettingBaseParam, TypedParamBase>;
extern template struct InheritedParameterDescriptor<game::animal::DogParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::animal::HorseGameParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::animal::RiddenQuadrupedGameParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::bsa::ActionSeqBase, TypedParamBase>;
extern template struct InheritedParameterDescriptor<game::bsa::ActionSeq_BattleBase, game::bsa::ActionSeqBase>;
extern template struct InheritedParameterDescriptor<game::bsa::ActionSeq_MoveToAndAction, game::bsa::ActionSeqBase>;
extern template struct InheritedParameterDescriptor<game::bsa::ActionSeq_MoveToDefault, game::bsa::ActionSeqBase>;
extern template struct InheritedParameterDescriptor<game::bsa::ActionSeq_Simple, game::bsa::ActionSeqBase>;
extern template struct InheritedParameterDescriptor<game::bsa::ActionSeq_TurnTo, game::bsa::ActionSeqBase>;
extern template struct InheritedParameterDescriptor<game::bsa::ActionSeq_WanderDefault, game::bsa::ActionSeqBase>;
extern template struct InheritedParameterDescriptor<game::bsa::MovementParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::camera::LockOnParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::component::AttentionSenderParam, engine::component::ComponentParamBase>;
extern template struct InheritedParameterDescriptor<game::component::LifeParam, engine::component::ComponentParamBase>;
extern template struct InheritedParameterDescriptor<game::component::WorldInfoParam, engine::component::ComponentParamBase>;
extern template struct InheritedParameterDescriptor<game::enemy::DekubabaParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::enemy::EnemyCommonParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::enemy::GohmaEggParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::enemy::PeahatLarvaParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::enemy::PeahatParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::enemy::RedeadParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::enemy::RestraintParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::enemy::ScrubBusinessParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::enemy::SkulltulaParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::enemy::SkullwalltulaParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::insect::InsectParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::navi::NaviAttentionParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::npc::BlockerParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::npc::FeverMaskParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::npc::InterestReceiveParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::npc::Kokiri, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::npc::NpcFlyMoveParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::npc::NpcGatherAndMoveParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::npc::NpcKokiri006ChildParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::npc::TerrorBalloonParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::npc::VeryCloseParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::object::DoorBaseParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::object::DungeonDoorParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::object::MovableBoxParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::object::SpiderwebParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::object::SwitchHitParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::perception::GiveWayEmitterParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::physics::FoliageLikeBoneModifierParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::physics::ImpactIntensityParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::player::Boomerang, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::ragdollreaction::RagdollReactionParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::reaction::HitSettingParam, engine::reaction::SettingBaseParam>;
extern template struct InheritedParameterDescriptor<game::sound::AreaBgmParam, engine::actor::GameParameterBase>;
extern template struct InheritedParameterDescriptor<game::xlink::EquipmentTypeParam, engine::actor::GameParameterBase>;

template TypedParamBase* castInheritedParameter<
    game::animal::DogParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::animal::HorseGameParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::animal::RiddenQuadrupedGameParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_BattleBase, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_MoveToAndAction, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_MoveToDefault, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_Simple, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_TurnTo, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::bsa::ActionSeq_WanderDefault, game::bsa::ActionSeqBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::bsa::MovementParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::camera::LockOnParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::component::AttentionSenderParam, engine::component::ComponentParamBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::component::LifeParam, engine::component::ComponentParamBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::component::WorldInfoParam, engine::component::ComponentParamBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::enemy::DekubabaParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::enemy::EnemyCommonParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::enemy::GohmaEggParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::enemy::PeahatLarvaParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::enemy::PeahatParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::enemy::RedeadParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::enemy::RestraintParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::enemy::ScrubBusinessParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::enemy::SkulltulaParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::enemy::SkullwalltulaParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::insect::InsectParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::navi::NaviAttentionParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::npc::BlockerParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::npc::FeverMaskParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::npc::InterestReceiveParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::npc::Kokiri, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::npc::NpcFlyMoveParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::npc::NpcGatherAndMoveParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::npc::NpcKokiri006ChildParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::npc::TerrorBalloonParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::npc::VeryCloseParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::object::DoorBaseParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::object::DungeonDoorParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::object::MovableBoxParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::object::SpiderwebParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::object::SwitchHitParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::perception::GiveWayEmitterParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::physics::FoliageLikeBoneModifierParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::physics::ImpactIntensityParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::player::Boomerang, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::ragdollreaction::RagdollReactionParam, engine::actor::GameParameterBase, ParameterCastProfile::ConcreteHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::reaction::HitSettingParam, engine::reaction::SettingBaseParam, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::sound::AreaBgmParam, engine::actor::GameParameterBase, ParameterCastProfile::General>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castInheritedParameter<
    game::xlink::EquipmentTypeParam, engine::actor::GameParameterBase, ParameterCastProfile::ParentHit>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp

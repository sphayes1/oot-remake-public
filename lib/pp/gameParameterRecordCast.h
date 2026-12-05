#pragma once

#include "pp/ppLocalParameterCast.h"

namespace game {
class AdjacentRoomsInfoUnit;
class MapCaptureParam;
}  // namespace game

namespace game::drop {
class DropPreLoadParam;
}  // namespace game::drop

namespace game::enemy {
class ScurbBusinessShopItemParam;
}  // namespace game::enemy

namespace game::gamebalance {
class AttackParamElement;
}  // namespace game::gamebalance

namespace game::gfx {
class GPUMonitorTagGroupSetting;
class LocationalLightRigSetting;
}  // namespace game::gfx

namespace game::navi {
class NaviHomePositionInfoPlayer;
}  // namespace game::navi

namespace game::npc {
class NpcKokiri006ChildTrainingMenuParam;
}  // namespace game::npc

namespace game::ocarina {
class MelodyScore;
}  // namespace game::ocarina

namespace game::perception {
class InterestReceiveParamElement;
class WeatherRatioParamElement;
}  // namespace game::perception

namespace game::player {
class GameOverEvent;
}  // namespace game::player

namespace game::reaction {
class HitReactionConditionParam;
}  // namespace game::reaction

namespace game::scene {
class ResidentActor;
}  // namespace game::scene

namespace game::ui {
class ActionGuideTutorialSet;
class AmiiboDropActorInfo;
class AmiiboDropActorSettingSet;
class BottleParam;
class ChallengeMenuParam;
class CtrlGuideSet;
class EnemyMuseumEnemyParam;
class EnemyMuseumPouchActorParam;
class MapMenuParam;
class MessageColorParam;
class OptionSet;
class PouchButtonParam;
}  // namespace game::ui

namespace game::wm {
class ResEnvPaletteTimeTableParam;
}  // namespace game::wm

namespace pp {

extern template TypedParamBase* castParameterWithLocalDescriptor<game::AdjacentRoomsInfoUnit, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::MapCaptureParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::drop::DropPreLoadParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::enemy::ScurbBusinessShopItemParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::gamebalance::AttackParamElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::gfx::GPUMonitorTagGroupSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::gfx::LocationalLightRigSetting, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::navi::NaviHomePositionInfoPlayer, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::npc::NpcKokiri006ChildTrainingMenuParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ocarina::MelodyScore, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::perception::InterestReceiveParamElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::perception::WeatherRatioParamElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::player::GameOverEvent, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::reaction::HitReactionConditionParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::scene::ResidentActor, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::ActionGuideTutorialSet, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::AmiiboDropActorInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::AmiiboDropActorSettingSet, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::BottleParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::ChallengeMenuParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::CtrlGuideSet, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::EnemyMuseumEnemyParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::EnemyMuseumPouchActorParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::MapMenuParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::MessageColorParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::OptionSet, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::ui::PouchButtonParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<game::wm::ResEnvPaletteTimeTableParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp

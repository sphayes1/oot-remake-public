#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

class AIScheduleSpecialParam;
pp::VisitResult visitValues(AIScheduleSpecialParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::aischedule

namespace game::attention {

class CheckTypeAreaCylinderFan;
pp::VisitResult visitValues(CheckTypeAreaCylinderFan& owner, pp::ValueVisitor& visitor);

class CheckTypeAreaFan;
pp::VisitResult visitValues(CheckTypeAreaFan& owner, pp::ValueVisitor& visitor);

}  // namespace game::attention

namespace game::component {

class WorldInfoParam;
pp::VisitResult visitValues(WorldInfoParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::component

namespace game::drop {

class DropLotteryMasterData;
pp::VisitResult visitValues(DropLotteryMasterData& owner, pp::ValueVisitor& visitor);

}  // namespace game::drop

namespace game::effect {

class EffectCloudWeatherParam;
pp::VisitResult visitValues(EffectCloudWeatherParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::effect

namespace game::event {

class GameEventSoundSetting;
pp::VisitResult visitValues(GameEventSoundSetting& owner, pp::ValueVisitor& visitor);

}  // namespace game::event

namespace game::npc {

class Dampe002DampeRaceParam;
pp::VisitResult visitValues(Dampe002DampeRaceParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::npc

namespace game::object {

class EftLoc_BasicThunderParam;
pp::VisitResult visitValues(EftLoc_BasicThunderParam& owner, pp::ValueVisitor& visitor);

class FallingRockManagerGanon_01;
pp::VisitResult visitValues(FallingRockManagerGanon_01& owner, pp::ValueVisitor& visitor);

class SpiritPoe;
pp::VisitResult visitValues(SpiritPoe& owner, pp::ValueVisitor& visitor);

}  // namespace game::object

namespace game::pa {

class DetectorAimHitInfo;
pp::VisitResult visitValues(DetectorAimHitInfo& owner, pp::ValueVisitor& visitor);

}  // namespace game::pa

namespace game::physics {

class CctComponentPlayerClimbParam;
pp::VisitResult visitValues(CctComponentPlayerClimbParam& owner, pp::ValueVisitor& visitor);

class ImpactIntensityParam;
pp::VisitResult visitValues(ImpactIntensityParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::physics

namespace game::ui {

class ChallengeMenuTable;
pp::VisitResult visitValues(ChallengeMenuTable& owner, pp::ValueVisitor& visitor);

class MapCaptureLightParam;
pp::VisitResult visitValues(MapCaptureLightParam& owner, pp::ValueVisitor& visitor);

class PouchPlayerParam;
pp::VisitResult visitValues(PouchPlayerParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::ui

#pragma once

#include "pp/ppParamVisitor.h"

namespace game {

class MapCaptureParam;
pp::VisitResult visitValues(MapCaptureParam& owner, pp::ValueVisitor& visitor);

}  // namespace game

namespace game::animal {

class PreyGameParam;
pp::VisitResult visitValues(PreyGameParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::animal

namespace game::event {

class MayaLocationParam;
pp::VisitResult visitValues(MayaLocationParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::event

namespace game::gfx {

class GSysSystemTaskCreateParam;
pp::VisitResult visitValues(GSysSystemTaskCreateParam& owner, pp::ValueVisitor& visitor);

class HeightMapParam;
pp::VisitResult visitValues(HeightMapParam& owner, pp::ValueVisitor& visitor);

class WetAreaParam;
pp::VisitResult visitValues(WetAreaParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::gfx

namespace game::pa {

class DetectorForwardAroundCornerEachStateParam;
pp::VisitResult visitValues(DetectorForwardAroundCornerEachStateParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::pa

namespace game::scene {

class AutoPlacementMgrLeeverBigSquadModeParam;
pp::VisitResult visitValues(AutoPlacementMgrLeeverBigSquadModeParam& owner, pp::ValueVisitor& visitor);

class DungeonRoomEnvParam;
pp::VisitResult visitValues(DungeonRoomEnvParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::scene

namespace game::sound {

class BaseNoiseSettingParam;
pp::VisitResult visitValues(BaseNoiseSettingParam& owner, pp::ValueVisitor& visitor);

class GameDataToBgmPropertyParam;
pp::VisitResult visitValues(GameDataToBgmPropertyParam& owner, pp::ValueVisitor& visitor);

class MultiOneshotDelayParam;
pp::VisitResult visitValues(MultiOneshotDelayParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::sound

namespace game::ui {

class ImportantMenuActorParam;
pp::VisitResult visitValues(ImportantMenuActorParam& owner, pp::ValueVisitor& visitor);

class MenuActorParam;
pp::VisitResult visitValues(MenuActorParam& owner, pp::ValueVisitor& visitor);

class PictureBookParam;
pp::VisitResult visitValues(PictureBookParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::ui

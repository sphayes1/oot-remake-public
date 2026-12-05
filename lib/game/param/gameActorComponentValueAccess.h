#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class AttentionSenderParam;
pp::VisitResult visitValues(AttentionSenderParam& owner, pp::ValueVisitor& visitor);

class DuplicatedModelParam;
pp::VisitResult visitValues(DuplicatedModelParam& owner, pp::ValueVisitor& visitor);

class PerceptionEmitterParam;
pp::VisitResult visitValues(PerceptionEmitterParam& owner, pp::ValueVisitor& visitor);

class PerimeterAnalyserParam;
pp::VisitResult visitValues(PerimeterAnalyserParam& owner, pp::ValueVisitor& visitor);

class SheathParam;
pp::VisitResult visitValues(SheathParam& owner, pp::ValueVisitor& visitor);

class ShopParam;
pp::VisitResult visitValues(ShopParam& owner, pp::ValueVisitor& visitor);

class SoundFlapParam;
pp::VisitResult visitValues(SoundFlapParam& owner, pp::ValueVisitor& visitor);

class SoundFlapWingSetParam;
pp::VisitResult visitValues(SoundFlapWingSetParam& owner, pp::ValueVisitor& visitor);

class VolumeStatsUserParam;
pp::VisitResult visitValues(VolumeStatsUserParam& owner, pp::ValueVisitor& visitor);

class WeakPointParam;
pp::VisitResult visitValues(WeakPointParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::component

namespace game::object {

class BigPoeFenceParam;
pp::VisitResult visitValues(BigPoeFenceParam& owner, pp::ValueVisitor& visitor);

class EggHatchParam;
pp::VisitResult visitValues(EggHatchParam& owner, pp::ValueVisitor& visitor);

class FirePillarParam;
pp::VisitResult visitValues(FirePillarParam& owner, pp::ValueVisitor& visitor);

class GoronLargePotParameter;
pp::VisitResult visitValues(GoronLargePotParameter& owner, pp::ValueVisitor& visitor);

class ObjFanParam;
pp::VisitResult visitValues(ObjFanParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::object

namespace game::physics {

class GameClothParam;
pp::VisitResult visitValues(GameClothParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::physics

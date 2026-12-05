#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BgmLostWoodParam;
pp::VisitResult visitValues(BgmLostWoodParam& owner, pp::ValueVisitor& visitor);

class EnvSoundBirdSetting;
pp::VisitResult visitValues(EnvSoundBirdSetting& owner, pp::ValueVisitor& visitor);

class EnvSoundInsectInGrassEmitterParam;
pp::VisitResult visitValues(EnvSoundInsectInGrassEmitterParam& owner, pp::ValueVisitor& visitor);

class EnvSoundWaterSetting;
pp::VisitResult visitValues(EnvSoundWaterSetting& owner, pp::ValueVisitor& visitor);

class EnvSoundWindSetting;
pp::VisitResult visitValues(EnvSoundWindSetting& owner, pp::ValueVisitor& visitor);

class I3DL2ReverbParam;
pp::VisitResult visitValues(I3DL2ReverbParam& owner, pp::ValueVisitor& visitor);

class PreActorCollectionItem;
pp::VisitResult visitValues(PreActorCollectionItem& owner, pp::ValueVisitor& visitor);

}  // namespace game::sound

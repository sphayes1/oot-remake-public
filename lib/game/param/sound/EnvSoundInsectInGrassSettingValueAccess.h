#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class EnvSoundInsectInGrassSetting;
pp::VisitResult visitValues(EnvSoundInsectInGrassSetting& owner, pp::ValueVisitor& visitor);

}  // namespace game::sound

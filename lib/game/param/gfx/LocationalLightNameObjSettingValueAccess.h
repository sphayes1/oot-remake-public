#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightNameObjSetting;
pp::VisitResult visitValues(LocationalLightNameObjSetting& owner, pp::ValueVisitor& visitor);

}  // namespace game::gfx

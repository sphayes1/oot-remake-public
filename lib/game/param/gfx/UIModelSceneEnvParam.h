#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class UIModelSceneEnvParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getDynamicLightLdsAoRate();
};

}  // namespace game::gfx

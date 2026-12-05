#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class AmbientLightParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Color4f& getColor();
    float& getIntensity();
};

}  // namespace agl

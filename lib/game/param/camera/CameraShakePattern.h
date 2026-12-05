#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class CameraShakePattern {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getShakePower();
    pp::Curve& getCurveShakeY();
};

}  // namespace game::camera

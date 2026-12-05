#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class EnemyMimiclyParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getShadowAlphaTime();
    pp::Curve& getShadowAlphaCurve();
};

}  // namespace game::enemy

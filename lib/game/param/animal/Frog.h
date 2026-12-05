#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class Frog {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getIsSwellGDName();
    float& getDisappearAngle();
};

}  // namespace game::animal

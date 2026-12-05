#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class DirectivityWithBackLobeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getOuterSphereRadius();
    float& getInnterSphereRadius();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x74];
    float mInnterSphereRadius;
    float mOuterSphereRadius;
    unsigned char mOuterSphereRadiusOverride;
    unsigned char mInnterSphereRadiusOverride;
};

}  // namespace game::sound

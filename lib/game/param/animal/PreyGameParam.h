#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class PreyGameParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mEatActorFindRadius;
    float mEatActorFindRotDegree;
    bool mIsEnableGroupEscape;
    unsigned char mEatActorFindRadiusOverride;
    unsigned char mEatActorFindRotDegreeOverride;
    unsigned char mIsEnableGroupEscapeOverride;
};

}  // namespace game::animal

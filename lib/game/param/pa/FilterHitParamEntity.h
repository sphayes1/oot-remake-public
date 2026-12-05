#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class FilterHitParamEntity {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsUseDistanceLimit();
    float& getDistanceLimit();

    unsigned char mReserved00[0x88];
    bool mIsUseCustomFilterFunc;
    unsigned char mReserved89[0x2];
    unsigned char mIsUseCustomFilterFuncOverride;
    unsigned char mReserved8c[0x54];
    float mDistanceLimit;
    bool mIsUseDistanceLimit;
    unsigned char mReservede5[0x2];
    unsigned char mIsUseDistanceLimitOverride;
    unsigned char mDistanceLimitOverride;
};

}  // namespace game::pa

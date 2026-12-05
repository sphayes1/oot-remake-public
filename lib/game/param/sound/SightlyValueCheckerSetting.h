#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class SightlyValueCheckerSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAngleConsecutiveScoreMax;
    float mAngleConsecutiveScoreMul;
    int mAngleDivNum;
    float mCircleRadius;
    float mDownwardRaycastLength;
    float mEnforceCoef;
    float mFullValueElevation;
    float mMaxValueElevation;
    float mSkyRateCoef;
    float mSmoothingTimeConst;
    float mZeroValueElevation;
    unsigned char mAngleDivNumOverride;
    unsigned char mCircleRadiusOverride;
    unsigned char mDownwardRaycastLengthOverride;
    unsigned char mZeroValueElevationOverride;
    unsigned char mFullValueElevationOverride;
    unsigned char mMaxValueElevationOverride;
    unsigned char mSkyRateCoefOverride;
    unsigned char mEnforceCoefOverride;
    unsigned char mAngleConsecutiveScoreMulOverride;
    unsigned char mAngleConsecutiveScoreMaxOverride;
    unsigned char mSmoothingTimeConstOverride;
};

}  // namespace game::sound

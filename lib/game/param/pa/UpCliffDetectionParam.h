#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class UpCliffDetectionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getStartXMax();
    float& getLengthY();
    float& getMaxY();
    float& getSlopeAngle();
    float& getMaxYOverhang();
    float& getSlopeAngleOverhang();
    float& getInterceptOverhang();
    float& getFirstCastOffsetY();
    float& getCastStartPosOffsetRadiusScale();
    float& getCastEndPosOffsetRadiusScale();

    unsigned char mReserved00[0x38];
    float mCastEndPosOffsetRadiusScale;
    float mCastStartPosOffsetRadiusScale;
    float mFirstCastOffsetY;
    float mInterceptOverhang;
    float mLengthY;
    float mMaxY;
    float mMaxYOverhang;
    float mSlopeAngle;
    float mSlopeAngleOverhang;
    float mStartXMax;
    unsigned char mStartXMaxOverride;
    unsigned char mLengthYOverride;
    unsigned char mMaxYOverride;
    unsigned char mSlopeAngleOverride;
    unsigned char mMaxYOverhangOverride;
    unsigned char mSlopeAngleOverhangOverride;
    unsigned char mInterceptOverhangOverride;
    unsigned char mFirstCastOffsetYOverride;
    unsigned char mCastStartPosOffsetRadiusScaleOverride;
    unsigned char mCastEndPosOffsetRadiusScaleOverride;
};

}  // namespace game::pa

#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MotionMatchingAnmParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAnmName;
    unsigned char mReserved40[0x28];
    float mMaxPlayRate;
    float mMinPlayRate;
    bool mAllowTransToMirroring;
    bool mDisablePosPredictionAfter;
    bool mDisablePosPredictionBefore;
    bool mDisableRotPredictionAfter;
    bool mDisableRotPredictionBefore;
    bool mIsDisable;
    bool mIsEnablePlayRateAdjustment;
    bool mIsForbidJumpInAnm;
    bool mIsUseMirroring;
    unsigned char mReserved79[0x1];
    unsigned char mIsForbidJumpInAnmOverride;
    unsigned char mAnmNameOverride;
    unsigned char mIsUseMirroringOverride;
    unsigned char mAllowTransToMirroringOverride;
    unsigned char mIsEnablePlayRateAdjustmentOverride;
    unsigned char mMinPlayRateOverride;
    unsigned char mMaxPlayRateOverride;
    unsigned char mDisablePosPredictionBeforeOverride;
    unsigned char mDisableRotPredictionBeforeOverride;
    unsigned char mDisablePosPredictionAfterOverride;
    unsigned char mDisableRotPredictionAfterOverride;
    unsigned char mIsDisableOverride;
};

}  // namespace phive

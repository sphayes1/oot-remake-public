#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

enum class __attribute__((visibility("hidden"))) NaviAnimationMode : int;

class NaviAnimatorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xd8];
    float mEyeBlinkThreshold;
    NaviAnimationMode mNaviAnimationMode;
    float mTongueThreshold;
    bool mUseARFeature;
    unsigned char mEyeBlinkThresholdOverride;
    unsigned char mReservede6[0x2];
    unsigned char mTongueThresholdOverride;
    unsigned char mReservede9[0x2];
    unsigned char mNaviAnimationModeOverride;
    unsigned char mUseARFeatureOverride;
};

}  // namespace engine::component

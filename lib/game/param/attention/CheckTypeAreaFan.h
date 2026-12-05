#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckTypeAreaFan {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    float mAttentionFanAngle;
    float mAttentionFanBottom;
    float mAttentionFanRadius;
    float mAttentionFanTop;
    sead::Vector3f mAutoMarginBoot;
    sead::Vector3f mAutoMarginDefault;
    sead::Vector3f mAutoMarginLockOn;
    sead::Vector3f mAutoMarginPickup;
    float mMarginFanBottom;
    float mMarginFanRadius;
    float mMarginFanTop;
    float mModelFanBottom;
    float mModelFanRadius;
    float mModelFanTop;
    bool mCalcModelHeightFromCenter;
    bool mForceEditMargin;
    bool mForceEditModeArea;
    bool mIsAngleCheckIgnoreWhileLockOn;
    unsigned char mIsAngleCheckIgnoreWhileLockOnOverride;
    unsigned char mAttentionFanAngleOverride;
    unsigned char mAttentionFanRadiusOverride;
    unsigned char mAttentionFanTopOverride;
    unsigned char mAttentionFanBottomOverride;
    unsigned char mForceEditModeAreaOverride;
    unsigned char mModelFanRadiusOverride;
    unsigned char mModelFanTopOverride;
    unsigned char mModelFanBottomOverride;
    unsigned char mCalcModelHeightFromCenterOverride;
    unsigned char mForceEditMarginOverride;
    unsigned char mMarginFanRadiusOverride;
    unsigned char mMarginFanTopOverride;
    unsigned char mMarginFanBottomOverride;
    unsigned char mAutoMarginDefaultOverride;
    unsigned char mAutoMarginLockOnOverride;
    unsigned char mAutoMarginBootOverride;
    unsigned char mAutoMarginPickupOverride;
};

}  // namespace game::attention

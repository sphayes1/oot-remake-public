#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckTypeAreaCylinderFan {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    float mAttentionBottom;
    float mAttentionCylinderRadius;
    float mAttentionFanAngle;
    float mAttentionFanRadius;
    float mAttentionTop;
    sead::Vector3f mAutoMarginBoot;
    sead::Vector3f mAutoMarginDefault;
    sead::Vector3f mAutoMarginLockOn;
    sead::Vector3f mAutoMarginPickup;
    float mMarginBottom;
    float mMarginCylinderRadius;
    float mMarginFanRadius;
    float mMarginTop;
    float mModelBottom;
    float mModelRadius;
    float mModelTop;
    bool mCalcModelHeightFromCenter;
    bool mForceEditMargin;
    bool mForceEditModelArea;
    bool mIsAngleCheckIgnoreWhileLockOn;
    unsigned char mIsAngleCheckIgnoreWhileLockOnOverride;
    unsigned char mAttentionFanAngleOverride;
    unsigned char mAttentionCylinderRadiusOverride;
    unsigned char mAttentionFanRadiusOverride;
    unsigned char mAttentionTopOverride;
    unsigned char mAttentionBottomOverride;
    unsigned char mForceEditModelAreaOverride;
    unsigned char mModelRadiusOverride;
    unsigned char mModelTopOverride;
    unsigned char mModelBottomOverride;
    unsigned char mCalcModelHeightFromCenterOverride;
    unsigned char mForceEditMarginOverride;
    unsigned char mMarginCylinderRadiusOverride;
    unsigned char mMarginFanRadiusOverride;
    unsigned char mMarginTopOverride;
    unsigned char mMarginBottomOverride;
    unsigned char mAutoMarginDefaultOverride;
    unsigned char mAutoMarginLockOnOverride;
    unsigned char mAutoMarginBootOverride;
    unsigned char mAutoMarginPickupOverride;
};

}  // namespace game::attention

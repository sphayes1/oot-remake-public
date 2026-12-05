#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckTypeAreaFanSelectPlayer {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsAngleCheckIgnoreWhileLockOn();
    float& getAttentionFanAngleChild();
    float& getAttentionFanRadiusChild();
    float& getAttentionFanTopChild();
    float& getAttentionFanBottomChild();
    float& getAttentionFanAngleAdult();
    float& getAttentionFanRadiusAdult();
    float& getAttentionFanTopAdult();
    float& getAttentionFanBottomAdult();
    float& getInWaterRadiusRate();
    bool& getForceEditModeArea();
    float& getModelFanRadius();
    float& getModelFanTop();
    float& getModelFanBottom();
    bool& getCalcModelHeightFromCenter();
    bool& getForceEditMargin();
    float& getMarginFanRadius();
    float& getMarginFanTop();
    float& getMarginFanBottom();
    sead::Vector3f& getAutoMarginDefault();
    sead::Vector3f& getAutoMarginLockOn();
    sead::Vector3f& getAutoMarginBoot();
    sead::Vector3f& getAutoMarginPickup();

    unsigned char mReserved00[0x88];
    float mAttentionFanAngleAdult;
    float mAttentionFanAngleChild;
    float mAttentionFanBottomAdult;
    float mAttentionFanBottomChild;
    float mAttentionFanRadiusAdult;
    float mAttentionFanRadiusChild;
    float mAttentionFanTopAdult;
    float mAttentionFanTopChild;
    sead::Vector3f mAutoMarginBoot;
    sead::Vector3f mAutoMarginDefault;
    sead::Vector3f mAutoMarginLockOn;
    sead::Vector3f mAutoMarginPickup;
    float mInWaterRadiusRate;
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
    unsigned char mAttentionFanAngleChildOverride;
    unsigned char mAttentionFanRadiusChildOverride;
    unsigned char mAttentionFanTopChildOverride;
    unsigned char mAttentionFanBottomChildOverride;
    unsigned char mAttentionFanAngleAdultOverride;
    unsigned char mAttentionFanRadiusAdultOverride;
    unsigned char mAttentionFanTopAdultOverride;
    unsigned char mAttentionFanBottomAdultOverride;
    unsigned char mInWaterRadiusRateOverride;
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

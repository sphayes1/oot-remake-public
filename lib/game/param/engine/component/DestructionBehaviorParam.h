#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

enum class __attribute__((visibility("hidden"))) DestructionBehaviorParamCullingTypeValue : int;

class DestructionBehaviorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mPhysicsBehaviorSetting;
    float mCreateUnitFractureRatio;
    DestructionBehaviorParamCullingTypeValue mCullingType;
    float mDescendDistance;
    float mDirectionalSpeed;
    float mDisplayTime;
    float mDisplayTimeAfterStable;
    int mDurability;
    float mFadeTime;
    float mFractureVelocityTransferFactor;
    float mMaxAngularSpeed;
    float mRadialSpeed;
    sead::Vector3f mRigidbodySpawnScale;
    float mShadowFadeTime;
    sead::Vector3f mTargetDirection;
    float mTargetDirectionVelocity;
    bool mIsAlphaFade;
    bool mIsDescend;
    bool mIsDisableDrawShadowDuringFade;
    bool mIsEnableDisconnectPartially;
    bool mIsEnableDrawDepthShadow;
    bool mIsEnableExperimentalFeature;
    bool mIsInfiniteLifetime;
    bool mIsInternalDamage;
    bool mIsModelXluFromTheBeginning;
    bool mIsSetAnchorBottom;
    bool mIsStartFadeWhenStable;
    bool mIsTargetDirectionWorld;
    unsigned char mIsInfiniteLifetimeOverride;
    unsigned char mDisplayTimeOverride;
    unsigned char mIsStartFadeWhenStableOverride;
    unsigned char mDisplayTimeAfterStableOverride;
    unsigned char mRadialSpeedOverride;
    unsigned char mDirectionalSpeedOverride;
    unsigned char mIsInternalDamageOverride;
    unsigned char mTargetDirectionOverride;
    unsigned char mTargetDirectionVelocityOverride;
    unsigned char mIsTargetDirectionWorldOverride;
    unsigned char mMaxAngularSpeedOverride;
    unsigned char mFractureVelocityTransferFactorOverride;
    unsigned char mCreateUnitFractureRatioOverride;
    unsigned char mIsSetAnchorBottomOverride;
    unsigned char mIsEnableExperimentalFeatureOverride;
    unsigned char mIsEnableDisconnectPartiallyOverride;
    unsigned char mIsEnableDrawDepthShadowOverride;
    unsigned char mFadeTimeOverride;
    unsigned char mIsAlphaFadeOverride;
    unsigned char mIsDescendOverride;
    unsigned char mDescendDistanceOverride;
    unsigned char mIsDisableDrawShadowDuringFadeOverride;
    unsigned char mShadowFadeTimeOverride;
    unsigned char mPhysicsBehaviorSettingOverride;
    unsigned char mCullingTypeOverride;
    unsigned char mRigidbodySpawnScaleOverride;
    unsigned char mDurabilityOverride;
    unsigned char mIsModelXluFromTheBeginningOverride;
};

}  // namespace engine::component

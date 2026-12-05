#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) CharacterUpdateGroundEdgeUnstuckerParamUnstuckerTypeValue : int;

class CharacterUpdateGroundEdgeUnstuckerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::CharacterUpdateGroundEdgeUnstuckerParamUnstuckerTypeValue& getUnstuckerType();
    float& getApplySpeedY();
    float& getApplySpeedXZ();
    float& getDelayFrame();
    float& getApplySideVelDegThreshold();
    sead::SafeString& getGroundLayerHitMask();
    float& getNormalDegThreshold();
    float& getSupportPointDistanceThrshldMin();
    sead::SafeString& getNoSlipUserShapeTagMask();
    bool& getDisableNearGroundRayCast();
    float& getUnstuckAngleDeg();
    bool& getDisableNearGroundShapeCast();
    bool& getAllowIdleFlatSurfaceUnstuck();
    float& getShapeCastLength();
    float& getOptionalRate();
    float& getForwardSpeedThreshold();
    float& getSupportedInFrontCosThreshold();
    bool& getUnstuckParallelMovingFarGround();
    float& getSlopeEdgeMoveDirDegThreshold();
    bool& getDisableInSmallGap();
    float& getSupportPointDistanceThrshldMax();
    float& getNegateSupportDegThreshold();
    float& getNegateSupportShapeRadius();

    unsigned char mReserved00[0x38];
    sead::SafeString mGroundLayerHitMask;
    sead::SafeString mNoSlipUserShapeTagMask;
    float mApplySideVelDegThreshold;
    float mApplySpeedXZ;
    float mApplySpeedY;
    float mDelayFrame;
    float mForwardSpeedThreshold;
    float mNegateSupportDegThreshold;
    float mNegateSupportShapeRadius;
    float mNormalDegThreshold;
    float mOptionalRate;
    float mShapeCastLength;
    float mSlopeEdgeMoveDirDegThreshold;
    float mSupportedInFrontCosThreshold;
    float mSupportPointDistanceThrshldMax;
    float mSupportPointDistanceThrshldMin;
    float mUnstuckAngleDeg;
    CharacterUpdateGroundEdgeUnstuckerParamUnstuckerTypeValue mUnstuckerType;
    bool mAllowIdleFlatSurfaceUnstuck;
    bool mDisableInSmallGap;
    bool mDisableNearGroundRayCast;
    bool mDisableNearGroundShapeCast;
    bool mUnstuckParallelMovingFarGround;
    unsigned char mUnstuckerTypeOverride;
    unsigned char mApplySpeedYOverride;
    unsigned char mApplySpeedXZOverride;
    unsigned char mDelayFrameOverride;
    unsigned char mApplySideVelDegThresholdOverride;
    unsigned char mGroundLayerHitMaskOverride;
    unsigned char mNormalDegThresholdOverride;
    unsigned char mSupportPointDistanceThrshldMinOverride;
    unsigned char mNoSlipUserShapeTagMaskOverride;
    unsigned char mDisableNearGroundRayCastOverride;
    unsigned char mUnstuckAngleDegOverride;
    unsigned char mDisableNearGroundShapeCastOverride;
    unsigned char mAllowIdleFlatSurfaceUnstuckOverride;
    unsigned char mShapeCastLengthOverride;
    unsigned char mOptionalRateOverride;
    unsigned char mForwardSpeedThresholdOverride;
    unsigned char mSupportedInFrontCosThresholdOverride;
    unsigned char mUnstuckParallelMovingFarGroundOverride;
    unsigned char mSlopeEdgeMoveDirDegThresholdOverride;
    unsigned char mDisableInSmallGapOverride;
    unsigned char mSupportPointDistanceThrshldMaxOverride;
    unsigned char mNegateSupportDegThresholdOverride;
    unsigned char mNegateSupportShapeRadiusOverride;
};

}  // namespace phive

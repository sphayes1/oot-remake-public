#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class EyeKinematicsControllerCommonParamCalcBaseBoneForwardAxisValue : int;

class EyeKinematicsControllerCommonParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getMaxEyeAngleUp();
    float& getMaxEyeAngleDown();
    float& getMaxEyeAngleLeft();
    float& getMaxEyeAngleRight();
    float& getTargetChangeRate();
    float& getTargetFollowRate();
    float& getTargetAdaptLerpFactor();
    float& getTargetFollowSpeedMax();
    float& getTargetFollowSpeedMin();
    sead::SafeString& getCalcBaseBoneName();
    phive::EyeKinematicsControllerCommonParamCalcBaseBoneForwardAxisValue& getCalcBaseBoneForwardAxis();
    phive::EyeKinematicsControllerCommonParamCalcBaseBoneForwardAxisValue& getCalcBaseBoneUpAxis();
    sead::Vector3f& getCalcBaseBonePositionOffset();
    sead::Vector3f& getCalcBaseBoneRotationOffset();
    bool& getEnableCrossEyeSuppression();
    float& getCrossEyeSupperssionDist();
    float& getCrossEyeBlendMarginRatio();
    float& getCrossEyeMaxBlendRate();
    sead::Vector3f& getCrossEyePositionOffset();
    float& getCrossEyeAngleUp();
    float& getCrossEyeAngleDown();
    float& getCrossEyeAngleLeft();
    float& getCrossEyeAngleRight();
    sead::SafeString& getMaterialKeyMirrorPair();

    unsigned char mReserved00[0x38];
    sead::SafeString mCalcBaseBoneName;
    sead::SafeString mMaterialKeyMirrorPair;
    EyeKinematicsControllerCommonParamCalcBaseBoneForwardAxisValue mCalcBaseBoneForwardAxis;
    sead::Vector3f mCalcBaseBonePositionOffset;
    sead::Vector3f mCalcBaseBoneRotationOffset;
    EyeKinematicsControllerCommonParamCalcBaseBoneForwardAxisValue mCalcBaseBoneUpAxis;
    float mCrossEyeAngleDown;
    float mCrossEyeAngleLeft;
    float mCrossEyeAngleRight;
    float mCrossEyeAngleUp;
    float mCrossEyeBlendMarginRatio;
    float mCrossEyeMaxBlendRate;
    sead::Vector3f mCrossEyePositionOffset;
    float mCrossEyeSupperssionDist;
    float mMaxEyeAngleDown;
    float mMaxEyeAngleLeft;
    float mMaxEyeAngleRight;
    float mMaxEyeAngleUp;
    float mTargetAdaptLerpFactor;
    float mTargetChangeRate;
    float mTargetFollowRate;
    float mTargetFollowSpeedMax;
    float mTargetFollowSpeedMin;
    bool mEnableCrossEyeSuppression;
    unsigned char mMaxEyeAngleUpOverride;
    unsigned char mMaxEyeAngleDownOverride;
    unsigned char mMaxEyeAngleLeftOverride;
    unsigned char mMaxEyeAngleRightOverride;
    unsigned char mTargetChangeRateOverride;
    unsigned char mTargetFollowRateOverride;
    unsigned char mTargetAdaptLerpFactorOverride;
    unsigned char mTargetFollowSpeedMaxOverride;
    unsigned char mTargetFollowSpeedMinOverride;
    unsigned char mCalcBaseBoneNameOverride;
    unsigned char mCalcBaseBoneForwardAxisOverride;
    unsigned char mCalcBaseBoneUpAxisOverride;
    unsigned char mCalcBaseBonePositionOffsetOverride;
    unsigned char mCalcBaseBoneRotationOffsetOverride;
    unsigned char mEnableCrossEyeSuppressionOverride;
    unsigned char mCrossEyeSupperssionDistOverride;
    unsigned char mCrossEyeBlendMarginRatioOverride;
    unsigned char mCrossEyeMaxBlendRateOverride;
    unsigned char mCrossEyePositionOffsetOverride;
    unsigned char mCrossEyeAngleUpOverride;
    unsigned char mCrossEyeAngleDownOverride;
    unsigned char mCrossEyeAngleLeftOverride;
    unsigned char mCrossEyeAngleRightOverride;
    unsigned char mMaterialKeyMirrorPairOverride;
};

}  // namespace phive

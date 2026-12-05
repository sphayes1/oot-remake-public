#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class LookIKResourceVariationUnitParamSightRotateRootForwardAxisValue : int;

class LookIKResourceVariationUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getBlendRate();
    float& getMoveMulRateStartFocus();
    float& getMoveMulRateOutOfFocus();
    bool& getApplyLookOffsetAfterMoveLimit();
    sead::SafeString& getSightTransRootBoneName();
    sead::Vector3f& getSightTransOffset();
    sead::SafeString& getSightRotateRootBoneName();
    LookIKResourceVariationUnitParamSightRotateRootForwardAxisValue& getSightRotateRootForwardAxis();
    LookIKResourceVariationUnitParamSightRotateRootForwardAxisValue& getSightRotateRootUpAxis();
    sead::Vector3f& getSightRotateOffset();
    bool& getIsEnableBindPoseOverwrite();
    bool& getIsEnableRestRange();
    float& getInRestRangeMotionRate();
    float& getRestRangeAngleRight();
    float& getRestRangeAngleLeft();
    float& getRestRangeAngleUp();
    float& getRestRangeAngleDown();
    int& getRestRangeSwitchingMargin();
    bool& getIsEnableLimitMoveRange();
    float& getMoveLimitAngleRight();
    float& getMoveLimitAngleLeft();
    float& getMoveLimitAngleUp();
    float& getMoveLimitAngleDown();
    float& getOverLimitMoveRate();
    float& getOverLimitSwitchingMargin();
    bool& getIsEnableFocusAdjustment();
    bool& getIsEnablePolarSystemMotion();
    bool& getIsEnablePolarAdjustment();
    float& getPolarAdjustTransitionStartAngle();
    float& getPolarAdjustTransitionEndAngle();
    bool& getIsEnableHorizonRollAdjustment();
    float& getHorizonRollAdjustStartAngleR();
    float& getHorizonRollAdjustMaxAngleR();
    float& getHorizonRollAdjustStartAngleL();
    float& getHorizonRollAdjustMaxAngleL();
    bool& getReverseHorizonRollAdjustment();
    bool& getIsEnableMoveRangeAngleClip();
    float& getMoveRangeAngleClipStartAngle();
    float& getMoveRangeAngleClipEndAngle();
    bool& getOverwriteTargetAreaExpansion();
    bool& getEnableTargetAreaExpansion();
    sead::SafeString& getLookingTargetAreaParamName();

    unsigned char mReserved00[0x38];
    sead::SafeString mLookingTargetAreaParamName;
    unsigned char mReserved40[0x38];
    sead::SafeString mSightRotateRootBoneName;
    sead::SafeString mSightTransRootBoneName;
    float mBlendRate;
    float mHorizonRollAdjustMaxAngleL;
    float mHorizonRollAdjustMaxAngleR;
    float mHorizonRollAdjustStartAngleL;
    float mHorizonRollAdjustStartAngleR;
    float mInRestRangeMotionRate;
    float mMoveLimitAngleDown;
    float mMoveLimitAngleLeft;
    float mMoveLimitAngleRight;
    float mMoveLimitAngleUp;
    float mMoveMulRateOutOfFocus;
    float mMoveMulRateStartFocus;
    float mMoveRangeAngleClipEndAngle;
    float mMoveRangeAngleClipStartAngle;
    float mOverLimitMoveRate;
    float mOverLimitSwitchingMargin;
    float mPolarAdjustTransitionEndAngle;
    float mPolarAdjustTransitionStartAngle;
    float mRestRangeAngleDown;
    float mRestRangeAngleLeft;
    float mRestRangeAngleRight;
    float mRestRangeAngleUp;
    int mRestRangeSwitchingMargin;
    sead::Vector3f mSightRotateOffset;
    LookIKResourceVariationUnitParamSightRotateRootForwardAxisValue mSightRotateRootForwardAxis;
    LookIKResourceVariationUnitParamSightRotateRootForwardAxisValue mSightRotateRootUpAxis;
    sead::Vector3f mSightTransOffset;
    bool mApplyLookOffsetAfterMoveLimit;
    bool mEnableTargetAreaExpansion;
    bool mIsEnableBindPoseOverwrite;
    bool mIsEnableFocusAdjustment;
    bool mIsEnableHorizonRollAdjustment;
    bool mIsEnableLimitMoveRange;
    bool mIsEnableMoveRangeAngleClip;
    bool mIsEnablePolarAdjustment;
    bool mIsEnablePolarSystemMotion;
    bool mIsEnableRestRange;
    bool mOverwriteTargetAreaExpansion;
    bool mReverseHorizonRollAdjustment;
    unsigned char mBlendRateOverride;
    unsigned char mMoveMulRateStartFocusOverride;
    unsigned char mMoveMulRateOutOfFocusOverride;
    unsigned char mReserved113[0x1];
    unsigned char mApplyLookOffsetAfterMoveLimitOverride;
    unsigned char mSightTransRootBoneNameOverride;
    unsigned char mSightTransOffsetOverride;
    unsigned char mSightRotateRootBoneNameOverride;
    unsigned char mSightRotateRootForwardAxisOverride;
    unsigned char mSightRotateRootUpAxisOverride;
    unsigned char mSightRotateOffsetOverride;
    unsigned char mIsEnableBindPoseOverwriteOverride;
    unsigned char mIsEnableRestRangeOverride;
    unsigned char mInRestRangeMotionRateOverride;
    unsigned char mRestRangeAngleRightOverride;
    unsigned char mRestRangeAngleLeftOverride;
    unsigned char mRestRangeAngleUpOverride;
    unsigned char mRestRangeAngleDownOverride;
    unsigned char mRestRangeSwitchingMarginOverride;
    unsigned char mIsEnableLimitMoveRangeOverride;
    unsigned char mMoveLimitAngleRightOverride;
    unsigned char mMoveLimitAngleLeftOverride;
    unsigned char mMoveLimitAngleUpOverride;
    unsigned char mMoveLimitAngleDownOverride;
    unsigned char mOverLimitMoveRateOverride;
    unsigned char mOverLimitSwitchingMarginOverride;
    unsigned char mIsEnableFocusAdjustmentOverride;
    unsigned char mIsEnablePolarSystemMotionOverride;
    unsigned char mIsEnablePolarAdjustmentOverride;
    unsigned char mPolarAdjustTransitionStartAngleOverride;
    unsigned char mPolarAdjustTransitionEndAngleOverride;
    unsigned char mIsEnableHorizonRollAdjustmentOverride;
    unsigned char mHorizonRollAdjustStartAngleROverride;
    unsigned char mHorizonRollAdjustMaxAngleROverride;
    unsigned char mHorizonRollAdjustStartAngleLOverride;
    unsigned char mHorizonRollAdjustMaxAngleLOverride;
    unsigned char mReverseHorizonRollAdjustmentOverride;
    unsigned char mIsEnableMoveRangeAngleClipOverride;
    unsigned char mMoveRangeAngleClipStartAngleOverride;
    unsigned char mMoveRangeAngleClipEndAngleOverride;
    unsigned char mOverwriteTargetAreaExpansionOverride;
    unsigned char mEnableTargetAreaExpansionOverride;
    unsigned char mLookingTargetAreaParamNameOverride;
};

}  // namespace phive

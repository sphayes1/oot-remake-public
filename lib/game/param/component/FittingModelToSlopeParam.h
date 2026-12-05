#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) FittingModelToSlopeParamFittingMethodValue : int;

class FittingModelToSlopeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsDefaultEnable();
    bool& getIsDisableInEvent();
    bool& getApplyToPitch();
    bool& getIsCalcPitch();
    bool& getApplyToRoll();
    bool& getIsCalcRoll();
    float& getMaxPitchDegree();
    float& getMaxRollDegree();
    float& getLerpRatioUntilFit();
    game::component::FittingModelToSlopeParamFittingMethodValue& getFittingMethod();
    float& getRayCastLength();
    float& getRayCastStartPosYOffset();
    sead::SafeString& getFrontRightBoneName();
    sead::SafeString& getFrontLeftBoneName();
    sead::SafeString& getBackRightBoneName();
    sead::SafeString& getBackLeftBoneName();
    sead::SafeString& getRayCastBoneName();
    bool& getIsAllowStranding();

    unsigned char mReserved00[0x38];
    sead::SafeString mBackLeftBoneName;
    sead::SafeString mBackRightBoneName;
    sead::SafeString mFrontLeftBoneName;
    sead::SafeString mFrontRightBoneName;
    sead::SafeString mRayCastBoneName;
    FittingModelToSlopeParamFittingMethodValue mFittingMethod;
    float mLerpRatioUntilFit;
    float mMaxPitchDegree;
    float mMaxRollDegree;
    float mRayCastLength;
    float mRayCastStartPosYOffset;
    bool mApplyToPitch;
    bool mApplyToRoll;
    bool mIsAllowStranding;
    bool mIsCalcPitch;
    bool mIsCalcRoll;
    bool mIsDefaultEnable;
    bool mIsDisableInEvent;
    unsigned char mIsDefaultEnableOverride;
    unsigned char mIsDisableInEventOverride;
    unsigned char mApplyToPitchOverride;
    unsigned char mIsCalcPitchOverride;
    unsigned char mApplyToRollOverride;
    unsigned char mIsCalcRollOverride;
    unsigned char mMaxPitchDegreeOverride;
    unsigned char mMaxRollDegreeOverride;
    unsigned char mLerpRatioUntilFitOverride;
    unsigned char mFittingMethodOverride;
    unsigned char mRayCastLengthOverride;
    unsigned char mRayCastStartPosYOffsetOverride;
    unsigned char mFrontRightBoneNameOverride;
    unsigned char mFrontLeftBoneNameOverride;
    unsigned char mBackRightBoneNameOverride;
    unsigned char mBackLeftBoneNameOverride;
    unsigned char mRayCastBoneNameOverride;
    unsigned char mIsAllowStrandingOverride;
};

}  // namespace game::component

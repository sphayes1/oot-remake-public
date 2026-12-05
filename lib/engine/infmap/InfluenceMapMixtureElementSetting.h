#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::infmap {

enum class __attribute__((visibility("hidden"))) InfluenceMapMixtureElementSettingCalcMethodValue : int;
enum class __attribute__((visibility("hidden"))) InfluenceMapMixtureElementSettingMask_FalseCompParcelOptionValue : int;
enum class __attribute__((visibility("hidden"))) InfluenceMapMixtureElementSettingMask_OperatorValue : int;

class InfluenceMapMixtureElementSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mActivationFunctionKey;
    sead::SafeString mCurveKey;
    sead::SafeString mMixtureElementMapCategory;
    unsigned int mActivationFunctionKeyHash;
    InfluenceMapMixtureElementSettingCalcMethodValue mCalcMethod;
    float mCoef;
    float mMask_CompareValue;
    float mMask_CompareValue2;
    InfluenceMapMixtureElementSettingMask_FalseCompParcelOptionValue mMask_FalseCompParcelOption;
    InfluenceMapMixtureElementSettingMask_OperatorValue mMask_Operator;
    InfluenceMapMixtureElementSettingMask_OperatorValue mMask_Operator2;
    bool mIsMask;
    bool mMask_IsUseRawValue;
    unsigned char mMixtureElementMapCategoryOverride;
    unsigned char mIsMaskOverride;
    unsigned char mMask_IsUseRawValueOverride;
    unsigned char mMask_OperatorOverride;
    unsigned char mMask_CompareValueOverride;
    unsigned char mMask_Operator2Override;
    unsigned char mMask_CompareValue2Override;
    unsigned char mMask_FalseCompParcelOptionOverride;
    unsigned char mCalcMethodOverride;
    unsigned char mCoefOverride;
    unsigned char mCurveKeyOverride;
    unsigned char mActivationFunctionKeyOverride;
    unsigned char mActivationFunctionKeyHashOverride;
};

}  // namespace engine::infmap

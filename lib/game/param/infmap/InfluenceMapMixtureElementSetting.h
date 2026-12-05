#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::infmap {

class __attribute__((visibility("hidden"))) InfluenceMapMixtureElementSettingMask_OperatorValue;
class __attribute__((visibility("hidden"))) InfluenceMapMixtureElementSettingMask_FalseCompParcelOptionValue;
class __attribute__((visibility("hidden"))) InfluenceMapMixtureElementSettingCalcMethodValue;

class InfluenceMapMixtureElementSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getMixtureElementMapCategory();
    bool& getIsMask();
    bool& getMask_IsUseRawValue();
    engine::infmap::InfluenceMapMixtureElementSettingMask_OperatorValue& getMask_Operator();
    float& getMask_CompareValue();
    engine::infmap::InfluenceMapMixtureElementSettingMask_OperatorValue& getMask_Operator2();
    float& getMask_CompareValue2();
    engine::infmap::InfluenceMapMixtureElementSettingMask_FalseCompParcelOptionValue& getMask_FalseCompParcelOption();
    engine::infmap::InfluenceMapMixtureElementSettingCalcMethodValue& getCalcMethod();
    float& getCoef();
    sead::SafeString& getCurveKey();
    sead::SafeString& getActivationFunctionKey();
    unsigned int& getActivationFunctionKeyHash();
};

}  // namespace engine::infmap

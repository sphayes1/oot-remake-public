#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

enum class __attribute__((visibility("hidden"))) ExternalDamageExceptionDefineRuleValue : int;

class ExternalDamageExceptionDefine {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mFeatureExplaination;
    ExternalDamageExceptionDefineRuleValue mRule;
    int mRule_AddDamageAmount;
    float mRule_DamageRate;
    unsigned char mFeatureExplainationOverride;
    unsigned char mRuleOverride;
    unsigned char mRule_DamageRateOverride;
    unsigned char mRule_AddDamageAmountOverride;
};

}  // namespace game::life

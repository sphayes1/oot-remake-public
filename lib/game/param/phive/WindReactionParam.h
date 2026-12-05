#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) WindReactionParamSubWindActivationConditionValue : int;
enum class __attribute__((visibility("hidden"))) WindReactionParamSubWindCalcSpaceValue : int;

class WindReactionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x88];
    float mHeadWindFactor;
    WindReactionParamSubWindActivationConditionValue mSubWindActivationCondition;
    WindReactionParamSubWindCalcSpaceValue mSubWindCalcSpace;
    bool mEnableHeadWind;
    bool mSubWindCustomParams;
    unsigned char mReserved96[0x2];
    unsigned char mSubWindCustomParamsOverride;
    unsigned char mSubWindActivationConditionOverride;
    unsigned char mSubWindCalcSpaceOverride;
    unsigned char mEnableHeadWindOverride;
    unsigned char mHeadWindFactorOverride;
};

}  // namespace phive

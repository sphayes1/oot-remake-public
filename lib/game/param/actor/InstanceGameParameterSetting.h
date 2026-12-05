#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

class InstanceGameParameterSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getDefaultValue();
    bool& getIsResetOnEveryHourProbability();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    bool mDefaultValue;
    bool mIsResetOnEveryHourProbability;
    unsigned char mDefaultValueOverride;
    unsigned char mIsResetOnEveryHourProbabilityOverride;
};

}  // namespace game::actor

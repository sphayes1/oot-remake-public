#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionContainer {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getConditionRPN();
    sead::SafeString& getLeaveConditionRPN();

    unsigned char mReserved00[0x60];
    sead::SafeString mConditionRPN;
    unsigned char mReserved68[0x50];
    sead::SafeString mLeaveConditionRPN;
    unsigned char mReservedc0[0x2b];
    unsigned char mConditionRPNOverride;
    unsigned char mReservedec[0x1];
    unsigned char mLeaveConditionRPNOverride;
};

}  // namespace game::bsa

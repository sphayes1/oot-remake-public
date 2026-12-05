#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LocomotionBehaviorSequenceNodeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBehaviorType();

    unsigned char mReserved00[0x38];
    sead::SafeString mBehaviorType;
    unsigned char mReserved40[0x29];
    unsigned char mBehaviorTypeOverride;
};

}  // namespace phive

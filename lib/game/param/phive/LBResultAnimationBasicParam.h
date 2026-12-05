#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBResultAnimationBasicParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mPartial;
    sead::SafeString mSuccessAtFinishCommand;
    sead::SafeString mSuccessAtTriggerEventID;
    bool mSuccessAtFinish;
    bool mSuccessAtTriggerEvent;
    unsigned char mPartialOverride;
    unsigned char mSuccessAtFinishOverride;
    unsigned char mSuccessAtFinishCommandOverride;
    unsigned char mSuccessAtTriggerEventOverride;
    unsigned char mSuccessAtTriggerEventIDOverride;
};

}  // namespace phive

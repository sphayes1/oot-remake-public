#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

class OnStepStart {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsStarter();

    unsigned char mReserved00[0x38];
    sead::SafeString mEventName;
    unsigned char mEventNameOverride;
    bool mIsStarter;
    unsigned char mIsStarterOverride;
};

}  // namespace game::aischedule

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

class EventEntryBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getEventName();

    unsigned char mReserved00[0x38];
    sead::SafeString mEventName;
    unsigned char mEventNameOverride;
};

}  // namespace game::aischedule

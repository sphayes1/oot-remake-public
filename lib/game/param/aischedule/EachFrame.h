#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

class EachFrame {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mEventName;
    unsigned char mEventNameOverride;
};

}  // namespace game::aischedule

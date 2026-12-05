#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

class OnPlayerTalk {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsCheckAttention();

    unsigned char mReserved00[0x38];
    sead::SafeString mEventName;
    unsigned char mEventNameOverride;
    bool mIsCheckAttention;
    unsigned char mIsCheckAttentionOverride;
};

}  // namespace game::aischedule

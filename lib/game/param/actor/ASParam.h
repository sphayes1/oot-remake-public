#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

class ASParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mHandover;
    float mTalkFadeDuration;
    unsigned char mTalkFadeDurationOverride;
    unsigned char mHandoverOverride;
};

}  // namespace game::actor

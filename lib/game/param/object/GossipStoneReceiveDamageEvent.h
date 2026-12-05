#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class GossipStoneReceiveDamageEvent {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mSword;
    unsigned char mSwordOverride;
};

}  // namespace game::object

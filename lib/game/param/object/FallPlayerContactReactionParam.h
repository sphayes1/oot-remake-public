#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class FallPlayerContactReactionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    float mReactionFallHeigh;
    unsigned char mReactionFallHeighOverride;
};

}  // namespace game::object

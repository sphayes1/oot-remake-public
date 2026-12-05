#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

class GameClothParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    int mIterationIfEquippedByPlayer;
    int mIterationIfEventMember;
    int mIterationIfPouchActor;
    int mIterationIfRequested;
    unsigned char mIterationIfPouchActorOverride;
    unsigned char mIterationIfEventMemberOverride;
    unsigned char mIterationIfEquippedByPlayerOverride;
    unsigned char mIterationIfRequestedOverride;
};

}  // namespace game::physics

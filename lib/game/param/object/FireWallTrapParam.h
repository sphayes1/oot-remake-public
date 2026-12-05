#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class FireWallTrapParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAddRBPlayerLength;
    float mBurnDistance;
    float mBurnSignDistance;
    float mRemoveRBAntiChatteringLength;
    unsigned char mBurnSignDistanceOverride;
    unsigned char mBurnDistanceOverride;
    unsigned char mAddRBPlayerLengthOverride;
    unsigned char mRemoveRBAntiChatteringLengthOverride;
};

}  // namespace game::object

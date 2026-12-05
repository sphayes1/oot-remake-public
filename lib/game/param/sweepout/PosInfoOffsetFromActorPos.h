#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sweepout {

class PosInfoOffsetFromActorPos {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mPosOffset;
    sead::Vector3f mRotOffset;
    bool mIsCalcByWorld;
    unsigned char mIsCalcByWorldOverride;
    unsigned char mPosOffsetOverride;
    unsigned char mRotOffsetOverride;
};

}  // namespace game::sweepout

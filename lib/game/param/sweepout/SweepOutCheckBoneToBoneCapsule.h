#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sweepout {

class SweepOutCheckBoneToBoneCapsule {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName0;
    sead::SafeString mBoneName1;
    float mCapsuleRadius;
    sead::Vector3f mLocalOfs0;
    sead::Vector3f mLocalOfs1;
    unsigned char mBoneName0Override;
    unsigned char mLocalOfs0Override;
    unsigned char mBoneName1Override;
    unsigned char mLocalOfs1Override;
    unsigned char mCapsuleRadiusOverride;
};

}  // namespace game::sweepout

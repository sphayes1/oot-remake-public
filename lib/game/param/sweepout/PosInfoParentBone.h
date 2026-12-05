#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sweepout {

class PosInfoParentBone {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getBoneName();

    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName;
    unsigned char mBoneNameOverride;
};

}  // namespace game::sweepout

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sweepout {

class SweepOutCheckBoneToBoneRay {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getBoneName0();
    sead::SafeString& getBoneName1();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName0;
    sead::SafeString mBoneName1;
    unsigned char mBoneName0Override;
    unsigned char mBoneName1Override;
};

}  // namespace game::sweepout

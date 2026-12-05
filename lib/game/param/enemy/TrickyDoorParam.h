#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class TrickyDoorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getMimicTrickWaitTimeMin();
    float& getMimicTrickWaitTimeRandum();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mMimicTrickWaitTimeMin;
    float mMimicTrickWaitTimeRandum;
    unsigned char mMimicTrickWaitTimeMinOverride;
    unsigned char mMimicTrickWaitTimeRandumOverride;
};

}  // namespace game::enemy

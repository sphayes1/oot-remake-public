#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionTargetAngleSubsTargetSlotValue : int;

class ConditionTargetAngleSubs {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    float mAngleDeg;
    ConditionTargetAngleSubsTargetSlotValue mTargetSlot;
    bool mIsWithin;
    unsigned char mTargetSlotOverride;
    unsigned char mAngleDegOverride;
    unsigned char mIsWithinOverride;
};

}  // namespace game::bsa

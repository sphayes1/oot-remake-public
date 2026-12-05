#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionTargetVelocityTargetSlotValue : int;

class ConditionTargetVelocity {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    float mMax;
    float mMin;
    ConditionTargetVelocityTargetSlotValue mTargetSlot;
    unsigned char mTargetSlotOverride;
    unsigned char mMinOverride;
    unsigned char mMaxOverride;
};

}  // namespace game::bsa

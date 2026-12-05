#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionDiffRotationTargetSlotValue : int;

class ConditionDiffRotation {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    float mDiffDeg;
    ConditionDiffRotationTargetSlotValue mTargetSlot;
    bool mIsTurnToTargetRotation;
    bool mIsUseAtherActorLookPos;
    unsigned char mTargetSlotOverride;
    unsigned char mDiffDegOverride;
    unsigned char mIsTurnToTargetRotationOverride;
    unsigned char mIsUseAtherActorLookPosOverride;
};

}  // namespace game::bsa

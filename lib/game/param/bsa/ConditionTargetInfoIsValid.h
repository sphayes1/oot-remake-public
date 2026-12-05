#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionTargetInfoIsValidTargetSlotValue : int;

class ConditionTargetInfoIsValid {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    ConditionTargetInfoIsValidTargetSlotValue mTargetSlot;
    bool mCheckIsForbidAttackPermission;
    bool mCheckIsValid;
    unsigned char mTargetSlotOverride;
    unsigned char mCheckIsValidOverride;
    unsigned char mCheckIsForbidAttackPermissionOverride;
};

}  // namespace game::bsa

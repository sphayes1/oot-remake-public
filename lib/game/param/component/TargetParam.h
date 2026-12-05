#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class TargetParamCharactorSizeTypeValue : int;

class TargetParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xb8];
    TargetParamCharactorSizeTypeValue mCharactorSizeType;
    bool mIsASEventSkipOnlyAttack;
    bool mIsASEventSkipPosUpdate;
    bool mUseTargetSlots;
    unsigned char mUseTargetSlotsOverride;
    unsigned char mReservedc0[0x3];
    unsigned char mCharactorSizeTypeOverride;
    unsigned char mReservedc4[0x1];
    unsigned char mIsASEventSkipPosUpdateOverride;
    unsigned char mIsASEventSkipOnlyAttackOverride;
};

}  // namespace game::component

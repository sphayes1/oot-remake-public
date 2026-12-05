#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

enum class CheckActionVerbAllSlotTargetActionVerb_MainValue : int;

class CheckActionVerbAllSlot {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    CheckActionVerbAllSlotTargetActionVerb_MainValue mTargetActionVerb_Main;
    CheckActionVerbAllSlotTargetActionVerb_MainValue mTargetActionVerb_Sp;
    CheckActionVerbAllSlotTargetActionVerb_MainValue mTargetActionVerb_Sub;
    bool mIsReverse;
    unsigned char mTargetActionVerb_MainOverride;
    unsigned char mTargetActionVerb_SubOverride;
    unsigned char mTargetActionVerb_SpOverride;
    unsigned char mIsReverseOverride;
};

}  // namespace game::attention

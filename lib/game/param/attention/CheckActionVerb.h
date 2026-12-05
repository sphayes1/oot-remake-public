#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

enum class __attribute__((visibility("hidden"))) CheckActionVerbTargetActionSlotValue : int;
enum class __attribute__((visibility("hidden"))) CheckActionVerbTargetActionVerbValue : int;

class CheckActionVerb {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::attention::CheckActionVerbTargetActionVerbValue& getTargetActionVerb();
    game::attention::CheckActionVerbTargetActionSlotValue& getTargetActionSlot();
    bool& getIsReverse();

    unsigned char mReserved00[0x38];
    CheckActionVerbTargetActionSlotValue mTargetActionSlot;
    CheckActionVerbTargetActionVerbValue mTargetActionVerb;
    bool mIsReverse;
    unsigned char mTargetActionVerbOverride;
    unsigned char mTargetActionSlotOverride;
    unsigned char mIsReverseOverride;
};

}  // namespace game::attention

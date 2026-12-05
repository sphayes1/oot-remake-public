#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionTargetIsDefinedTagOnTargetSlotValue : int;
enum class __attribute__((visibility("hidden"))) ConditionTargetIsDefinedTagOnTagKeyValue : int;

class ConditionTargetIsDefinedTagOn {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionTargetIsDefinedTagOnTargetSlotValue& getTargetSlot();
    game::bsa::ConditionTargetIsDefinedTagOnTagKeyValue& getTagKey();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    game::bsa::ConditionTargetIsDefinedTagOnTagKeyValue mTagKey;
    game::bsa::ConditionTargetIsDefinedTagOnTargetSlotValue mTargetSlot;
    unsigned char mTargetSlotOverride;
    unsigned char mTagKeyOverride;
};

}  // namespace game::bsa

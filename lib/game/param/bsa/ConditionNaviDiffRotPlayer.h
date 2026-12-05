#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

enum class ConditionNaviDiffRotPlayerTargetSlotValue : int;

class ConditionNaviDiffRotPlayer {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::ConditionNaviDiffRotPlayerTargetSlotValue& getTargetSlot();
    float& getDiffDeg();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[72];
    float mDiffDeg;
    game::bsa::ConditionNaviDiffRotPlayerTargetSlotValue mTargetSlot;
    unsigned char mTargetSlotOverride;
    unsigned char mDiffDegOverride;
};

}  // namespace game::bsa

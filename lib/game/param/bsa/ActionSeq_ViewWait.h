#pragma once

#include "game/player/combatParameterTypes.h"
#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_ViewWait {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::bsa::TargetSlot& getTargetSlot();
    float& getRotStartAngle();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    unsigned char mReserved0[204];
    float mRotStartAngle;
    game::bsa::TargetSlot mTargetSlot;
    unsigned char mTargetSlotOverride;
    unsigned char mRotStartAngleOverride;
};

}  // namespace game::bsa

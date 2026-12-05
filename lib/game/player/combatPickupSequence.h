#pragma once

#include "game/player/combatSequenceParameters.h"

namespace game::bsa {

class ActionSeq_PickUp : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mPickupLowerRange;
    float mPickUpRange;
    float mPickupUpperRange;
    TargetSlot mTargetSlot;
    float mTimeoutFrames;
    float mWalkRange;
    bool mIsSetAngryTarget;
    bool mIsSetAngryTargetFromBattleTaget;
    unsigned char mPickUpRangeOverride;
    unsigned char mPickupUpperRangeOverride;
    unsigned char mPickupLowerRangeOverride;
    unsigned char mWalkRangeOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mTimeoutFramesOverride;
    unsigned char mIsSetAngryTargetOverride;
    unsigned char mIsSetAngryTargetFromBattleTagetOverride;
};

}  // namespace game::bsa

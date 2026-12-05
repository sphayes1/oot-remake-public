#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

class DungeonRoomStepParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getStepHintEvent();
    float& getHintTimer();

    unsigned char mReserved00[0x38];
    sead::SafeString mStepHintEvent;
    float mHintTimer;
    unsigned char mStepHintEventOverride;
    unsigned char mHintTimerOverride;
};

}  // namespace game::scene

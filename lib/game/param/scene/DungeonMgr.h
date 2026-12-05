#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

class DungeonMgr {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsNoTimer();

    unsigned char mReserved00[0x60];
    bool mIsNoTimer;
    unsigned char mReserved61[0x1];
    unsigned char mIsNoTimerOverride;
};

}  // namespace game::scene

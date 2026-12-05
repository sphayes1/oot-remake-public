#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class FairyEventWait {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    int mDelayFollowRotateFrame;
    sead::Vector3f mLeftOffset;
    sead::Vector3f mRightOffset;
    unsigned char mLeftOffsetOverride;
    unsigned char mRightOffsetOverride;
    unsigned char mDelayFollowRotateFrameOverride;
};

}  // namespace game::npc

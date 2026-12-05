#pragma once

#include "pp/ppParamVisitor.h"

namespace game::player {

class DinFireParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mFirstExpandFrame;
    float mFirstFireScale;
    float mSecondAddScale;
    float mSecondExpnadFrame;
    float mStopFrame;
    unsigned char mFirstFireScaleOverride;
    unsigned char mFirstExpandFrameOverride;
    unsigned char mStopFrameOverride;
    unsigned char mSecondAddScaleOverride;
    unsigned char mSecondExpnadFrameOverride;
};

}  // namespace game::player

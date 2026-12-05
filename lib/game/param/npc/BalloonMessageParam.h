#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class BalloonMessageParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mMstxt;
    int mShowBalloonTime;
    float mShowRange;
    int mWaitForRequestShowBalloonTime;
    bool mIsLoopPlay;
    bool mIsRandomSelectLabel;
    bool mUseCheckIsCover;
    unsigned char mMstxtOverride;
    unsigned char mReserved78[0x1];
    unsigned char mShowBalloonTimeOverride;
    unsigned char mWaitForRequestShowBalloonTimeOverride;
    unsigned char mIsRandomSelectLabelOverride;
    unsigned char mShowRangeOverride;
    unsigned char mUseCheckIsCoverOverride;
    unsigned char mIsLoopPlayOverride;
};

}  // namespace game::npc

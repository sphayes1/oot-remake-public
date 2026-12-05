#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class DampeRaceBalloonParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mLabel;
    sead::SafeString mMstxt;
    float mDistance;
    int mShowBalloonTime;
    int mWaitForRequestShowBalloonTime;
    unsigned char mDistanceOverride;
    unsigned char mMstxtOverride;
    unsigned char mLabelOverride;
    unsigned char mShowBalloonTimeOverride;
    unsigned char mWaitForRequestShowBalloonTimeOverride;
};

}  // namespace game::npc

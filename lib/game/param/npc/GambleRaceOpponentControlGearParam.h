#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class GambleRaceOpponentControlGearParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mConditionGameDataPath;
    float mAccelCooldownTime;
    float mEndAccelDistance;
    float mForbidAccelTimeFromStart;
    float mMaxKeepAccelTime;
    float mMaxRandomEndAccelDistance;
    float mMinKeepAccelTime;
    float mStartAccelDistance;
    unsigned char mConditionGameDataPathOverride;
    unsigned char mStartAccelDistanceOverride;
    unsigned char mEndAccelDistanceOverride;
    unsigned char mMaxRandomEndAccelDistanceOverride;
    unsigned char mMinKeepAccelTimeOverride;
    unsigned char mMaxKeepAccelTimeOverride;
    unsigned char mAccelCooldownTimeOverride;
    unsigned char mForbidAccelTimeFromStartOverride;
};

}  // namespace game::npc

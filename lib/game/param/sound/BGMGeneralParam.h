#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BGMGeneralParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x120];
    float mBattleStatusPreventRestSec;
    float mBattleStatusTotalMoveDistNormal;
    float mFishingFilterEndFadeTime;
    float mFishingFilterStartDelayTime;
    float mFishingFilterStartFadeTime;
    float mFishingFilterVolume;
    float mIndoorFilterFadeTime;
    float mIndoorFilterVolume;
    float mRestingFilterStartFadeTime;
    float mRestingFilterStopFadeTime;
    float mRestingFilterVolume;
    unsigned char mReserved14c[0x4];
    unsigned char mBattleStatusTotalMoveDistNormalOverride;
    unsigned char mBattleStatusPreventRestSecOverride;
    unsigned char mIndoorFilterVolumeOverride;
    unsigned char mIndoorFilterFadeTimeOverride;
    unsigned char mRestingFilterVolumeOverride;
    unsigned char mRestingFilterStartFadeTimeOverride;
    unsigned char mRestingFilterStopFadeTimeOverride;
    unsigned char mFishingFilterVolumeOverride;
    unsigned char mFishingFilterStartDelayTimeOverride;
    unsigned char mFishingFilterStartFadeTimeOverride;
    unsigned char mFishingFilterEndFadeTimeOverride;
};

}  // namespace game::sound

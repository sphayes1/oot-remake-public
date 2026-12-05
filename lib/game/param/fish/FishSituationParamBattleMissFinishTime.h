#pragma once

#include "pp/ppParamVisitor.h"

namespace game::fish {

class FishSituationParamBattleMissFinishTime {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mMissFinishTimeApproachRatio;
    float mMissFinishTimeNegativeDirSitck;
    float mMissFinishTimeNormal;
    float mMissFinishTimeNotMoving;
    float mMissFinishTimeOnlyMovingReel;
    float mMissFinishTimeSuccessDirStick;
    unsigned char mMissFinishTimeApproachRatioOverride;
    unsigned char mMissFinishTimeNormalOverride;
    unsigned char mMissFinishTimeSuccessDirStickOverride;
    unsigned char mMissFinishTimeNegativeDirSitckOverride;
    unsigned char mMissFinishTimeOnlyMovingReelOverride;
    unsigned char mMissFinishTimeNotMovingOverride;
};

}  // namespace game::fish

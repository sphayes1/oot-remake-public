#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class KotakeKoumeBattleManagerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mChangeAttackStateAngleDiff;
    float mIntervalFrame;
    float mMaxRange;
    float mMinDirRotAngle;
    float mMinRange;
    bool mIsKotakeFirstRotateLeft;
    unsigned char mIntervalFrameOverride;
    unsigned char mMinDirRotAngleOverride;
    unsigned char mMinRangeOverride;
    unsigned char mMaxRangeOverride;
    unsigned char mChangeAttackStateAngleDiffOverride;
    unsigned char mIsKotakeFirstRotateLeftOverride;
};

}  // namespace game::enemy

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

class CctComponentPlayerClimbParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mBodyFixedOffsetZ;
    float mCharacterHeight;
    float mCharacterHeightStep;
    float mCharacterRadius;
    float mCliffClimbUpLastDetectBaseYOfs;
    float mCliffHoldHandHeightOfs;
    float mClimbDownCastRadius;
    float mClimbDownMoveVecAssistMax;
    float mClimbDownMoveVecAssistMin;
    float mClimbShapeCastEndHeightOfs;
    float mClimbShapeCastRadius;
    float mClimbShapeCastStartHeight;
    float mClimbUpCastEndOffsetYCliffHold;
    float mClimbUpCastEndOffsetYLadder;
    float mClimbUpEndOffsetY;
    float mEndLiftShapeCastRadiusScale;
    float mLadderStepHeight;
    int mLadderUseStepNum;
    float mReviseBuriedApproachDeltaMaxMps;
    float mReviseBuriedApproachDeltaMinMps;
    float mReviseBuriedApproachRatio;
    float mReviseMoveScaleXZClimbDown;
    float mUpStartApproachDeltaMaxMps;
    float mUpStartApproachDeltaMinMps;
    float mUpStartApproachRatio;
    float mWallShakeOffMoveSpeedMps;
    unsigned char mCharacterHeightOverride;
    unsigned char mCharacterRadiusOverride;
    unsigned char mCharacterHeightStepOverride;
    unsigned char mClimbShapeCastRadiusOverride;
    unsigned char mClimbShapeCastStartHeightOverride;
    unsigned char mClimbShapeCastEndHeightOfsOverride;
    unsigned char mBodyFixedOffsetZOverride;
    unsigned char mClimbUpEndOffsetYOverride;
    unsigned char mReviseBuriedApproachRatioOverride;
    unsigned char mReviseBuriedApproachDeltaMaxMpsOverride;
    unsigned char mReviseBuriedApproachDeltaMinMpsOverride;
    unsigned char mEndLiftShapeCastRadiusScaleOverride;
    unsigned char mCliffClimbUpLastDetectBaseYOfsOverride;
    unsigned char mReviseMoveScaleXZClimbDownOverride;
    unsigned char mClimbDownMoveVecAssistMinOverride;
    unsigned char mClimbDownMoveVecAssistMaxOverride;
    unsigned char mWallShakeOffMoveSpeedMpsOverride;
    unsigned char mClimbUpCastEndOffsetYCliffHoldOverride;
    unsigned char mCliffHoldHandHeightOfsOverride;
    unsigned char mClimbDownCastRadiusOverride;
    unsigned char mClimbUpCastEndOffsetYLadderOverride;
    unsigned char mLadderStepHeightOverride;
    unsigned char mLadderUseStepNumOverride;
    unsigned char mUpStartApproachRatioOverride;
    unsigned char mUpStartApproachDeltaMaxMpsOverride;
    unsigned char mUpStartApproachDeltaMinMpsOverride;
};

}  // namespace game::physics

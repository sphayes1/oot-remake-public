#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class BongoBongoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    float mBombLength;
    float mChargeAttackLength;
    float mCounterAddWeigh;
    float mCounterCrushWeight;
    int mCounterMaxCheapCount;
    float mCounterPreWaitTime;
    float mCounterPunchWeight;
    float mCounterWaitTime;
    float mDamageFadeAppearFrame;
    float mDamageFadeOutFrame;
    float mDamageStageMoveSpeed;
    float mDamageStageRadius;
    float mEasyRushimeOutWaitTime;
    float mEasyRushInCameraMaxSpeed;
    float mEasyRushInCameraTimeOut;
    float mEasyRushInCameraWaitTime;
    float mHideMoveEndWait;
    float mHideMoveMaxHight;
    float mHideMoveMinHight;
    float mHideMoveSpeed;
    float mHideMoveSpeedY;
    float mRushAttackDownSpeed;
    float mRushAttackPreWaitTime;
    float mRushAttackReturnApprochRate;
    float mRushAttackReturnSpeed;
    float mRushAttackSpeed;
    float mRushAttackSpeedApprochRate;
    float mRushEndWaitTime;
    float mRushimeOutWaitTime;
    float mRushInCameraMaxSpeed;
    float mRushInCameraTimeOut;
    float mRushInCameraWaitTime;
    float mRushOffsetY;
    float mWaitMoveAngle;
    float mWaitMoveApprochRate;
    float mWaitMoveLength;
    float mWaitMoveRadius;
    float mWaitMoveSpeed;
    float mWaitWaitTime;
    unsigned char mWaitMoveSpeedOverride;
    unsigned char mWaitMoveApprochRateOverride;
    unsigned char mWaitMoveAngleOverride;
    unsigned char mWaitMoveLengthOverride;
    unsigned char mWaitMoveRadiusOverride;
    unsigned char mWaitWaitTimeOverride;
    unsigned char mHideMoveMinHightOverride;
    unsigned char mHideMoveMaxHightOverride;
    unsigned char mHideMoveEndWaitOverride;
    unsigned char mHideMoveSpeedOverride;
    unsigned char mHideMoveSpeedYOverride;
    unsigned char mRushAttackDownSpeedOverride;
    unsigned char mRushAttackSpeedOverride;
    unsigned char mRushAttackSpeedApprochRateOverride;
    unsigned char mRushAttackReturnSpeedOverride;
    unsigned char mRushAttackReturnApprochRateOverride;
    unsigned char mRushAttackPreWaitTimeOverride;
    unsigned char mRushEndWaitTimeOverride;
    unsigned char mRushOffsetYOverride;
    unsigned char mCounterWaitTimeOverride;
    unsigned char mCounterPreWaitTimeOverride;
    unsigned char mDamageStageRadiusOverride;
    unsigned char mDamageStageMoveSpeedOverride;
    unsigned char mRushInCameraWaitTimeOverride;
    unsigned char mRushInCameraTimeOutOverride;
    unsigned char mRushimeOutWaitTimeOverride;
    unsigned char mRushInCameraMaxSpeedOverride;
    unsigned char mCounterPunchWeightOverride;
    unsigned char mCounterCrushWeightOverride;
    unsigned char mCounterAddWeighOverride;
    unsigned char mCounterMaxCheapCountOverride;
    unsigned char mDamageFadeOutFrameOverride;
    unsigned char mDamageFadeAppearFrameOverride;
    unsigned char mReserved11d[0x1];
    unsigned char mEasyRushInCameraWaitTimeOverride;
    unsigned char mEasyRushInCameraTimeOutOverride;
    unsigned char mEasyRushimeOutWaitTimeOverride;
    unsigned char mEasyRushInCameraMaxSpeedOverride;
    unsigned char mBombLengthOverride;
    unsigned char mChargeAttackLengthOverride;
};

}  // namespace game::enemy

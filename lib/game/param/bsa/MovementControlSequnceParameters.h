#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class MovementControlSequnceParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getMoveControlSeqAinPath();
    bool& getUseTargetPosForNowFunctionNoLOS();
    float& getUseTargetPosForNowArriveDist();
    bool& getIsWaitUseTargetPosForNowArrive();
    bool& getInvalidOverwriteTurn();
    float& getRotateStartAngle();
    int& getRotateStartFrames();
    bool& getIsUseRotateEndAngle();
    float& getRotateEndAngle();
    float& getAfterRotateEndIntervalFrames();
    bool& getIsLOSBeforeFinishOverwriteTurn();
    float& getCheckDist();
    float& getWalkStartSpeed();
    float& getWallHitLimitTime();
    bool& getAddCharaCheckOnStackEndCheck();
    bool& getEnableDecelerationStackCheck();
    float& getGoalDiffOutSearchRadiusTgtMain();
    float& getSearchRadiusToReturnHomePos();
    bool& getForceWaitWhenGoalReached();
    bool& getContinueOverwriteWaitWhenStuck();
    bool& getForceTurnByCliffAndNoDecele();
    bool& getIsUseGoalDifferenceLevel();
    bool& getIsUseEquipWeaponTypeBySlot();

    unsigned char mReserved00[0xa0];
    sead::SafeString mMoveControlSeqAinPath;
    unsigned char mReserveda8[0x38];
    float mAfterRotateEndIntervalFrames;
    float mCheckDist;
    float mGoalDiffOutSearchRadiusTgtMain;
    float mRotateEndAngle;
    float mRotateStartAngle;
    int mRotateStartFrames;
    float mSearchRadiusToReturnHomePos;
    float mUseTargetPosForNowArriveDist;
    float mWalkStartSpeed;
    float mWallHitLimitTime;
    bool mAddCharaCheckOnStackEndCheck;
    bool mContinueOverwriteWaitWhenStuck;
    bool mEnableDecelerationStackCheck;
    bool mForceTurnByCliffAndNoDecele;
    bool mForceWaitWhenGoalReached;
    bool mInvalidOverwriteTurn;
    bool mIsLOSBeforeFinishOverwriteTurn;
    bool mIsUseEquipWeaponTypeBySlot;
    bool mIsUseGoalDifferenceLevel;
    bool mIsUseRotateEndAngle;
    bool mIsWaitUseTargetPosForNowArrive;
    bool mUseTargetPosForNowFunctionNoLOS;
    unsigned char mMoveControlSeqAinPathOverride;
    unsigned char mUseTargetPosForNowFunctionNoLOSOverride;
    unsigned char mUseTargetPosForNowArriveDistOverride;
    unsigned char mIsWaitUseTargetPosForNowArriveOverride;
    unsigned char mInvalidOverwriteTurnOverride;
    unsigned char mRotateStartAngleOverride;
    unsigned char mRotateStartFramesOverride;
    unsigned char mIsUseRotateEndAngleOverride;
    unsigned char mRotateEndAngleOverride;
    unsigned char mAfterRotateEndIntervalFramesOverride;
    unsigned char mIsLOSBeforeFinishOverwriteTurnOverride;
    unsigned char mCheckDistOverride;
    unsigned char mWalkStartSpeedOverride;
    unsigned char mWallHitLimitTimeOverride;
    unsigned char mAddCharaCheckOnStackEndCheckOverride;
    unsigned char mEnableDecelerationStackCheckOverride;
    unsigned char mGoalDiffOutSearchRadiusTgtMainOverride;
    unsigned char mSearchRadiusToReturnHomePosOverride;
    unsigned char mForceWaitWhenGoalReachedOverride;
    unsigned char mContinueOverwriteWaitWhenStuckOverride;
    unsigned char mForceTurnByCliffAndNoDeceleOverride;
    unsigned char mIsUseGoalDifferenceLevelOverride;
    unsigned char mIsUseEquipWeaponTypeBySlotOverride;
};

}  // namespace game::bsa

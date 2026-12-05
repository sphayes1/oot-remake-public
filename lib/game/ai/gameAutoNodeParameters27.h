#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class ExecuteBeamDevice : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsOn;
    ParamPtr<float> mBeamPowerRate;
    ParamPtr<bool> mHitPlayer;
};

class ExecuteBigOctoDamageShabomShoot : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFrontNum;
    ParamPtr<int32_t> mBackNum;
    ParamPtr<float> mCreateDig;
    ParamPtr<float> mOffsetY;
    ParamPtr<float> mOffsetZ;
};

class ExecuteBigOctoSpinShabomShoot : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<float> mOffsetZ;
    ParamPtr<float> mOffsetY;
    ParamPtr<float> mRandomOffsetY;
};

class ExecuteBigOctoWeakPointAttention : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsValid;
    ParamPtr<sead::Vector3f> mNaviOffset;
};

class ExecuteBombFlowerFruitForDeathMtTrailBrokenRockExplodeProcess : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    StringParameter mTargetActorName;
    StringParameter mTargetActorInstanceName;
    ParamPtr<sead::Vector3f> mTargetPosOffset;
    ParamPtr<float> mLimitRestFrame;
};

class ExecuteBombchuMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    StringParameter mASKeyMove;
    StringParameter mASKeyStopInWater;
    ParamPtr<bool> mIsMoveStopInWater;
};

class ExecuteBongBongoSmashMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mSpeed;
    ParamPtr<bool> mIsNear;
};

class ExecuteBongoBongoAlphaFade : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mFrame;
    ParamPtr<bool> mIsVanish;
    ParamPtr<bool> mIsAppear;
};

class ExecuteBongoBongoAnimeDrivenMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mLinear;
    ParamPtr<bool> mAngular;
    ParamPtr<bool> mIsLeftHand;
};

class ExecuteBongoBongoRidepointMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> misRide;
    ParamPtr<float> mAppRate;
    ParamPtr<float> mMoveSpeed;
    ParamPtr<bool> mIsFixed;
};

class ExecuteBongoBongoWaitASValueSet : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<sead::Vector3f> mVelocity;
    ParamPtr<float> mMoveSpeedMax;
    ParamPtr<float> mApprochRate;
    ParamPtr<float> mDalay;
    ParamPtr<float> mDalayMin;
};

class ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mNotReachDistance;
    ParamPtr<bool> mIsXZDistance;
    ParamPtr<bool> mIgnoreYVelocity;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mTime;
};

class ExecuteChainControllerSetWorldBoxRange : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mBoxMin;
    ParamPtr<sead::Vector3f> mBoxMax;
};

class ExecuteChangeVoiceType : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsRevertParamWhenLeave;
    ParamPtr<int32_t> mVoiceType;
};

class ExecuteChmWindSwirling : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<float> mInnerRadius;
    ParamPtr<float> mOuterRadius;
    ParamPtr<float> mHeight;
    ParamPtr<float> mSpeed;
    ParamPtr<bool> mClockwise_;
    ParamPtr<bool> mDrawDebug;
    ParamPtr<float> mTime;
};

class ExecuteClothOverrideGravity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLeaveReset;
    ParamPtr<sead::Vector3f> mgravity;
};

class ExecuteClothSetEnableCollidable : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsUndoWhenLeave;
    StringParameter mCollidableName;
    ParamPtr<bool> mEnable;
};

class ExecuteControlGanonShockSquirtSignSE : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<float> mSquirtSignMaxLength;
    ParamPtr<float> mSquirtSignMaxLengthRate;
    ParamPtr<float> mSquirtSignProgressRate;
};

class ExecuteControlHammerSlipPillarLandSE : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<float> mLandDistanceThreshold;
    ParamPtr<float> mLandSEIntervalFrame;
};

class ExecuteControlSliderSpringObject : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSliderConstraintName;
    ParamPtr<float> mSpringStiffness;
    ParamPtr<float> mSpringDamping;
};

class ExecuteControlSwitchStepSE : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    ParamPtr<float> mReleaseStartThreshold;
    ParamPtr<float> mOriginalSliderConstraintLimitMin;
};

class ExecuteConvertTerrainTextureNameToIndex : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mTextureName;
    ParamPtr<int32_t> mS32;
};

class ExecuteDarkLinkASPlayAllBodyAndArm : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mASCommand;
    ParamPtr<bool> mBusyUntilFinished;
};

class ExecuteDarkLinkCalcStick : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStickInput;
    ParamPtr<bool> mIsConsiderSelfForwardDir;
};

class ExecuteDarkLinkFallOnSword : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mLookPos;
    ParamPtr<float> mDesiredTimeUntilFall;
};

class ExecuteDarkLinkJumpOnSword : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mASName;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mTargetActorPos;
    ParamPtr<sead::Vector3f> mLookPos;
    ParamPtr<float> mDesiredTotalTime;
    ParamPtr<float> mDesiredJumpHeight;
};

class ExecuteDarkLinkSetASDefaultBBParameter : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsEnabledTarget;
    ParamPtr<sead::Vector3f> mLockOnTargetPos;
};

class ExecuteDeadHandHandSetHandIKApplyRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mEnableRateSpeed;
    ParamPtr<float> mDisableRateSpeed;
    ParamPtr<float> mDisableRateSpeedFail;
};

class ExecuteDebugDrawBox : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mHelfExtents;
    ParamPtr<int32_t> mColor;
    ParamPtr<float> mAlpha;
    ParamPtr<float> mDrawFrames;
};

class ExecuteDebugDrawSphere : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mRadius;
    ParamPtr<int32_t> mColor;
    ParamPtr<float> mAlpha;
    ParamPtr<float> mDrawFrames;
};

class ExecuteDebugEntryCone : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mBottomCircleCenterPos;
    ParamPtr<sead::Vector3f> mTopPos;
    ParamPtr<float> mRadius;
    ParamPtr<int32_t> mRGB;
    ParamPtr<float> mAlpha;
    ParamPtr<int32_t> mDrawFrames;
};

class ExecuteDebugEntryCylinder : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mBottomCircleCenterPos;
    ParamPtr<sead::Vector3f> mTopCircleCenterPos;
    ParamPtr<float> mRadius;
    ParamPtr<int32_t> mRGB;
    ParamPtr<float> mAlpha;
    ParamPtr<int32_t> mDrawFrames;
};

class ExecuteDebugEntryPhysicsEntityShape : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mColor;
    ParamPtr<float> mAlpha;
};

class ExecuteDebugEntrySensorHit : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSensorControllerName;
    StringParameter mSensorBodyName;
    ParamPtr<int32_t> mColor;
    ParamPtr<float> mAlpha;
};

class ExecuteDebugEntrySphere : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mSphereCenterPos;
    ParamPtr<float> mRadius;
    ParamPtr<int32_t> mRGB;
    ParamPtr<float> mAlpha;
    ParamPtr<int32_t> mDrawFrames;
    ParamPtr<bool> mIsWireShere;
};

class ExecuteDebugExecuteEntryArrowVector : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mColorType;
    ParamPtr<sead::Vector3f> mFromVector;
    ParamPtr<sead::Vector3f> mToVector;
    ParamPtr<float> mWidth;
};

class ExecuteDebugExecutePrintInputf32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPrintWhenEnter;
    ParamPtr<bool> mIsPrintWhenUpdate;
    ParamPtr<bool> mIsPrintWhenLeave;
    ParamPtr<float> mF32;
};

class ExecuteDebugExecutePrintPropertyString : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDebugPrintString;
    ParamPtr<bool> mIsPrintWhenEnter;
    ParamPtr<bool> mIsPrintWhenUpdate;
    ParamPtr<bool> mIsPrintWhenLeave;
};

class ExecuteDictionaryActorConstraintToEnemyBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x28];
    StringParameter mConstraintName;
    ParamPtr<bool> mIsRestoration;
};

class ExecuteDictionaryActorControlRotate : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<float> mSpeed;
    ParamPtr<float> mRestorationSpeed;
    ParamPtr<bool> mIsRestoration;
};

}  // namespace game::ai

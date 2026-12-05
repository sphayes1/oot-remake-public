#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class OneshotEditLocationalLightAmplifier : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mLightHash;
    ParamPtr<float> mCoef;
    ParamPtr<bool> mIsFrameTransition;
    ParamPtr<int32_t> mFrameTransitionCount;
};

class OneshotTrySetF32ToASBlackboard : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBlackboardKey;
    ParamPtr<float> mF32;
};

class ExecuteShopItemMove : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<float> mSpeed;
};

class OneShotAIScheduleSendSpreadTerror : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x128];
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<float> mLevel;
    ParamPtr<int32_t> mTerrorEmitType;
    ParamPtr<int32_t> mAffiliationType;
};

class QueryGetClosestNavMeshPoint : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPos;
    ParamPtr<float> mradius;
    ParamPtr<sead::Vector3f> mOutPos;
    ParamPtr<bool> misFound;
};

class AutoParamNode_806b49c0 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mIsConsiderCurrentRerverseVelocity;
    ParamPtr<float> mLinearVel;
    ParamPtr<float> mReduceRotVelRate;
    ParamPtr<float> mReduceLinearVelRateOnGround;
    ParamPtr<float> mReduceLinearVelRateInAir;
    ParamPtr<bool> mIsKnockBackAgain;
    ParamPtr<bool> mIsKnockBackVelXZ;
    ParamPtr<float> mKnockBackFrame;
    ParamPtr<sead::Vector3f> mAdditionalVel;
    ParamPtr<bool> mIsCheckCliff;
    ParamPtr<float> mCheckCliffDistance;
    ParamPtr<float> mCancelCheckCliffDistance;
    ParamPtr<float> mCheckCliffExtraReduceRate;
};

class ExecuteAnimeDrivenMoveNpcCalcVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<sead::Vector3f> mDesiredDir;
    ParamPtr<float> mDesiredAngleRad;
    ParamPtr<bool> mIsClifDecel;
};

class OneShotSetWaterResistanceScale : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mResistanceScale;
    ParamPtr<float> mFlowScale;
};

class QueryApproachSpeedMinMax : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mInitSpeed;
    ParamPtr<float> mDesiredSpeed;
    ParamPtr<float> mApproachRate;
    ParamPtr<float> mSpeed;
    ParamPtr<float> mMaxRate;
    ParamPtr<float> mMinRate;
};

class OneShotPhysicsCctSetContactMassScalePushedActor : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mContactMassScalePushedActorType;
    ParamPtr<float> mContactMassScale;
};

class OneshotOverwriteSceneShadingParams : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsOverwriteInnerRatio;
    ParamPtr<float> mInnerRatio;
    ParamPtr<bool> mIsOverwriteShadowRatio;
    ParamPtr<float> mShadowRatio;
    ParamPtr<bool> mIsOverwriteBakeLightLuminanceRatio;
    ParamPtr<float> mBakeLightLuminanceRatio;
};

class QueryMathRandomF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mMin;
    ParamPtr<float> mMax;
    ParamPtr<float> mOutput;
};

class QueryMathF32Max2 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> ma;
    ParamPtr<float> mb;
    ParamPtr<float> mF32;
};

class QueryNpcCheckNextPointWithinRange : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCheckDeg;
    ParamPtr<bool> mIsWithinRange;
    ParamPtr<bool> mIsValidPath;
    ParamPtr<float> mDiffDeg;
};

class ExecuteEnemyCommonAppearFade : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<float> mVisibleTime;
    ParamPtr<float> mFadeTime;
};

class ExecuteCameraSetCoCDof : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFocalDistance;
    ParamPtr<float> mFocalRange;
    ParamPtr<float> mFNumber;
    ParamPtr<float> mAperture;
    ParamPtr<float> mMaxCoCSize;
    ParamPtr<int32_t> mRequesterType;
};

class QueryMathAbsF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInput;
    ParamPtr<float> mResult;
};

class QueryMathSpeedMps2SpeedMpf : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mmps;
    ParamPtr<float> mmpf;
};

class ExecuteSetASRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mIsUndoOnLeave;
    ParamPtr<float> mASRate;
    ParamPtr<int32_t> mASSlot;
};

class OneShotRequestTerrorBalloonMessage : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x78];
    StringParameter mLabel;
    ParamPtr<int32_t> mTerrorType;
    ParamPtr<float> mTerrorLevel;
};

class QueryMathAtan2F32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInputA;
    ParamPtr<float> mInputB;
    ParamPtr<float> mResult;
};

class QueryMathEqualF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mS32Base;
    ParamPtr<bool> mBool;
};

class ExecutePerceptionEmitTerror : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTerrorEmitType;
    ParamPtr<float> mTerrorLevel;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mEmitPosOffset;
};

class OneShotSetStopEffect : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRatio;
    ParamPtr<float> mColorScale;
};

class QueryMathRandomInRangeF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mValueA;
    ParamPtr<float> mValueB;
    ParamPtr<float> mOutput;
};

class QueryMathAddF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInputA;
    ParamPtr<float> mInputB;
    ParamPtr<float> mResult;
};

class QueryF32InRange : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mA;
    ParamPtr<float> mB;
    ParamPtr<float> mInput;
    ParamPtr<bool> mBool;
};

class QueryMathMakeVector3fFromXYZ : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mX;
    ParamPtr<float> mY;
    ParamPtr<float> mZ;
    ParamPtr<sead::Vector3f> mVector3f;
};

class OneShotSoundPauseActorSound : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mPauseFlag;
    ParamPtr<float> mFadeTime;
};

class QueryMathLerpF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mFromF32;
    ParamPtr<float> mToF32;
    ParamPtr<float> mRate;
    ParamPtr<float> mF32;
};

class QueryMathLessF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mF32Base;
    ParamPtr<bool> mBool;
};

class QueryMathLessOrEqualF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
    ParamPtr<float> mF32Base;
    ParamPtr<bool> mBool;
};

class QueryMathDivF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInputA;
    ParamPtr<float> mInputB;
    ParamPtr<float> mResult;
};

class QueryMathMulF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInputA;
    ParamPtr<float> mInputB;
    ParamPtr<float> mResult;
};

class ExecutePathfindingSetDesiredSpeedPerSec : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mPreferredSpeed;
    ParamPtr<float> mMaxSpeed;
};

class OneShotSetCharaReflectionCaustics : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mIntensity;
    ParamPtr<float> mDampStartHeightRaito;
    ParamPtr<float> mDampEndHeightRatio;
};

class OneShotPhysicsCctSetSpeedRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mForwardSpeed;
    ParamPtr<float> mSideSpeed;
};

class ExecuteSetGameOverFilter : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mStartRadius;
    ParamPtr<float> mEndRadius;
    ParamPtr<float> mAlpha;
};

class ExecutePhysicsCctReduceVelocityByPlug : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mLinearVelocityReduceRatio;
    ParamPtr<float> mAngularVelocityReduceRatio;
};

class QueryMathSubF32 : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<float> mInputA;
    ParamPtr<float> mInputB;
    ParamPtr<float> mResult;
};

}  // namespace game::ai

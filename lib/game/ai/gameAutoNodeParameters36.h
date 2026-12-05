#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

class QueryBigOctoCalcCircle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<bool> mIsReverseMoveDir;
    ParamPtr<sead::Vector3f> mDir;
};

class QueryBigOctoShabomSummonParam : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsValid;
    ParamPtr<float> mTime;
};

class QueryBlackboardGetBoolFromParentShared : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBlackboardKey;
    ParamPtr<bool> mBool;
};

class QueryBlackboardGetPhantomGanonCustomType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mAppearPos;
    ParamPtr<sead::Vector3f> mMoveTargetPos;
    ParamPtr<sead::Vector3f> mAfterDamageTargetPos;
};

class QueryBlackboardGetVec3fFromParentShared : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBlackboardKey;
    ParamPtr<sead::Vector3f> mVector;
};

class QueryBombFlowerFruitLogicGetGrassBool : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    StringParameter mPlugName;
    ParamPtr<bool> mBool;
};

class QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mHasTimeRatio;
    ParamPtr<bool> mHasTimeUntilTheExplosion;
};

class QueryBombFruitCanPlayerPickNoGetGoronGauntlet : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mNoPickAngle;
    ParamPtr<bool> mBool;
};

class QueryBongoBongoCatchPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mStageCenter;
    ParamPtr<float> mOffsetAngle;
    ParamPtr<sead::Vector3f> mForward;
};

class QueryBongoBongoClapAtChoice : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLeftHand;
    ParamPtr<bool> mIsGrap;
};

class QueryBongoBongoGetPrentBB : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
    ParamPtr<bool> mValue;
};

class QueryBongoBongoHandGetInterruptInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mOffset;
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<bool> mIsDamage;
    ParamPtr<bool> mIsFloat;
};

class QueryBubbleCalcRailMoveAvoidVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRate;
    ParamPtr<float> mBaseHeight;
    ParamPtr<sead::Vector3f> mVelocity;
};

class QueryCalcClampMapping : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mMin;
    ParamPtr<float> mMax;
    ParamPtr<float> mInput;
    ParamPtr<float> mRatio;
};

class QueryCalcJumpTargetPosForMiddleBossGerudoThief : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mJumpTargetPos;
};

class QueryCalcMoveSpeedCurveParamSpeed : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsCompleted;
    ParamPtr<float> mMoveSpeedXZ;
    ParamPtr<float> mMoveSpeedY;
};

class QueryCalcReflectVector : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mCalcOnXZPlane;
    ParamPtr<sead::Vector3f> mIncidenceVec;
    ParamPtr<sead::Vector3f> mNormal;
    ParamPtr<float> mLimitReflectAngle;
    ParamPtr<sead::Vector3f> mReflectVec;
};

class QueryCalcRollingRockVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mAdjustPos;
    ParamPtr<float> mSpeed;
    ParamPtr<float> mMinLimitSpeed;
    ParamPtr<sead::Vector3f> mLinearVelocity;
    ParamPtr<sead::Vector3f> mAngularVelocity;
};

class QueryCalcSafeDropPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mDesiredPos;
    ParamPtr<sead::Vector3f> mOffsetPos;
    ParamPtr<sead::Vector3f> mCalcedDropPos;
};

class QueryCalcVecVerticalAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mFromVector;
    ParamPtr<float> mVerticalAngle;
};

class QueryCameraGetCameraWorldPosition : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPosition;
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<bool> mIsValid;
};

class QueryCctCalcDirAndSpeedAvoidPerceptionBase : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mIsAvoidFire;
    ParamPtr<bool> mIsAvoidAimTerror;
};

class QueryCctCalcLinearVelocityToMoveTo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPosition;
    ParamPtr<sead::Vector3f> mLinearVelocity;
};

class QueryChaseSpeedVFR : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mChangeOutSpeedToMps;
    ParamPtr<float> mCurSpeedMpf;
    ParamPtr<float> mTargetSpeedMpf;
    ParamPtr<float> mStepSpeedMpf;
    ParamPtr<float> mSpeed;
    ParamPtr<bool> mIsReached;
};

class QueryCheckCurrentBancWorkPath : public TypedParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBancWorkPath;
    ParamPtr<bool> mBool;
};

class QueryCheckDamageAttrFromExternalDamageCalculator : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDamageAttr;
    ParamPtr<bool> mIsOnAttr;
};

class QueryChemicalGetContactWindVelocity : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
    ParamPtr<sead::Vector3f> mGustVelocity;
};

class QueryCoupleReplaceVoiceType : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSpeakerType;
    ParamPtr<int32_t> mVoiceType;
};

class QueryCuccoDebugInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisableAngry;
    ParamPtr<bool> mIsDispAngryTimer;
    ParamPtr<bool> mIsDispLandingPos;
    ParamPtr<bool> mIsDispWarpPos;
};

class QueryDarkLinkCalcStickMoveToTarget : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mStickInput;
};

class QueryDarkLinkCalcStickMoveToTargetBasedSelfForward : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mStickInput;
};

class QueryDarkLinkGetPlayerInfo : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCurrentActionVerb;
    ParamPtr<int32_t> mAttackCombo;
    ParamPtr<int32_t> mAttackComboType;
    ParamPtr<int32_t> mChargeLevel;
};

class QueryDeadHandGetNextAppearPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x18];
    ParamPtr<bool> mIsDebugDraw;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryDeadHandGetPushOutDistance : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFast;
    ParamPtr<float> mPushOutRate;
    ParamPtr<float> mDistance;
};

class QueryDeadHandHandGetTargetAttackPos : public TypedParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mIsEnableAttackPos;
    ParamPtr<sead::Vector3f> mAttackPos;
};

class QueryDeathGetDeathStartParamFromDeathReason : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDeathReason;
    ParamPtr<sead::SafeString> mKeyName;
    ParamPtr<int32_t> mEmitType;
};

class QueryDungeonBossDodongoGetCornerPosFromNumber : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCornerNumber;
    ParamPtr<sead::Vector3f> mCornerPos;
};

class QueryDungeonBossDodongoSelectNextCornerNumber : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCornerNumber;
    ParamPtr<int32_t> mSecondCornerNumber;
    ParamPtr<int32_t> mThirdCornerNumber;
    ParamPtr<int32_t> mForthCornerNumber;
};

class QueryDungeonBossGanonCalcFinalDownDirectionAngle : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<float> mRadius;
    ParamPtr<sead::Vector3f> mPosition;
};

class QueryDungeonBossGanonCalcShockSquirtMaxLengthRate : public TypedParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mCenterPos;
    ParamPtr<float> mRadius;
    ParamPtr<float> mBulletRange;
    ParamPtr<sead::Vector3f> mShootDir;
    ParamPtr<float> mRate;
};

}  // namespace game::ai

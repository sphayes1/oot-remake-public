#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryIsExistGameClearSave : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsExist;
};

class QueryIsFinishedCreateAllEquipment : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFinished;
};

class QueryIsInEnemyLookoutArea : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsInArea;
};

class QueryIsInvincibleAny : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsLifeValid : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsNoPopUp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsPouchPlayerRotateMode : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRotateMode;
};

class QueryIsRecieveEnemyDictionaryMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<bool> mBool;
};

class QueryIsSheikahStoneOpen : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryIsTrickyDoorPlayerHitCheck : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsHit;
};

class QueryIsVibrate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsVibrate;
};

class QueryKakashiDebugInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChangeAnimationToAsbb;
};

class QueryKeeseTargetEquippedSkullMask : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEquipped;
};

class QueryKokiriComeCloserRecieveMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x38];
    ParamPtr<bool> mBool;
};

class QueryKotakeKoumeGetAtHitShieldMorrorShieldState : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<int32_t> mMirrorShieldState;
};

class QueryKotakeKoumeGetBattleTargetMirrorShieldState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMirrorShieldState;
};

class QueryKotakeKoumeGetBeamPowerRate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class QueryKotakeKoumeGetStartReflectBeamPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mReflectPos;
};

class QueryLODGetAreaView : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAreaView;
};

class QueryLODGetCalcSkipTime : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mCalcSkipTime;
};

class QueryLeverSwitchStick : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class QueryLifeCheckIsNormalDie : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLiftableCheckAttentionActorsHasGrade : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> misPossible;
};

class QueryLiftableIsOnGround : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLiftableIsPut : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLiftableIsPutting : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryLiftableStateIsSetup : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSetup;
};

class QueryLifterIsStateNothing : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mResult;
};

class QueryLifterIsStateOnlyLifting : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mResult;
};

class QueryLifterTryGetCurrentHandTypeFromCurrentKey : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mHandType;
};

class QueryLookIKGetCurrentParamVariationName : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::SafeString> mString;
};

class QueryMathGetPi : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class QueryMiniGameDiggingHoleIsExistPoint : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsExistPoint;
};

class QueryMiniGameGetPlayerPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryMirrorShieldCalcChemicalForwardMat : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mMat34F;
};

class QueryMirrorShieldCheckEmitAvailableEffect : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryMirrorShieldCheckNoLightRadiate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryMirrorShieldGetCurrentState : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mState;
};

class QueryMirrorShieldGetReflectBeamElement : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mReflectBeamElement;
};

class QueryMirrorShieldHasToReflectBeam : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

}  // namespace game::ai

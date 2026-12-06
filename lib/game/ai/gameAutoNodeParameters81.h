#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryNaviGetWaitPositionCenterLeftRight : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mPosType;
};

class QueryNaviIsLockOnCursorFromBottom : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryNaviIsWaitPlayerStateDrawnFishingRod : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDrawnFishingRod;
};

class QueryNavmeshGetCharacterRadius : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRadius;
};

class QueryOcarinaMgrPlayingAutoNow : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPlayingAuto;
};

class QueryOwnedHorseHasOwnedHorse : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryOwnedHorseIsOwnedHorseInCurrentScene : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryOwnedHorseIsOwnedHorseValid : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPlayerGetCurrentGrabObjTypeForAS : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mGrabObjTypeForAS;
};

class QueryPlayerGetRideTargetPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mTargetPos;
};

class QueryPlayerGetSelectedBoots : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mBoots;
};

class QueryPlayerGetSelectedItem : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mItem;
};

class QueryPlayerHavePlayedPushPullFailEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPlayerIsAbleWarp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPlayerIsCameraResetInterpolating : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsResetInterpolating;
};

class QueryPlayerIsEnoughMPFaroreWindWarp : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnoughMP;
};

class QueryPlayerIsEquipMiniGameItem : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEquip;
};

class QueryPlayerIsEquipSinkLure : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEquipSinkLure;
};

class QueryPlayerIsKeepLiftableDoorMove : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPlayerIsMainActionReaction : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryRagdollReactionIsStable : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsStable;
};

class QueryWeather : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mWeather;
};

class QueryZeldaNotesSendRupeeResult : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqExecutePorterConnectToNetwork : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x50];
    ParamPtr<bool> mBool;
};

class SeqExecutePorterShowAppGuide : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSuccess;
};

class SeqGetPlayerPos : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mPos;
};

class SeqQueryCheckEnableUseAmiibo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnableUseAmiibo;
};

class SeqQueryGameDataGetManualSaveIndex : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mIndex;
};

class SeqQueryGetButtonInputDirection : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mDirection;
};

class SeqQueryGetCurrentActionGuideType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mType;
};

class SeqQueryGetGameFrameStepRate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mGameFrameStepRate;
};

class SeqQueryGetIsPlayerRiding : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class SeqQueryGetIsPlayerRidingTargetGearLimited : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLimited;
};

class SeqQueryGetLatestSaveIndex : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSaveFileIndex;
};

class SeqQueryGetPlayerRidingTargetCurrentGear : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mCurrentGear;
};

class SeqQueryGetSelectedOptionType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mOptionType;
};

class SeqQueryGetShortCutBGRestFrame : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRestFrame;
};

class SeqQueryIsClosableLoadListScreen : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsClosable;
};

class SeqQueryIsCpuBoostModeFastLoad : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsFastLoad;
};

class SeqQueryIsDisplayHeartGaugeOnDemo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisplay;
};

}  // namespace game::ai

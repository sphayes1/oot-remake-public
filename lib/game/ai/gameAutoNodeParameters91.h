#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class OneShotPhysicsCctSetEasyToBePushed : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mEnable;
};

class OneShotPhysicsChangeBlockableSubLayerHitMaskEntity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSubLayerHitMaskEntity;
};

class OneShotPhysicsChangeRidableAll : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotPhysicsMatterRigidBodySetContactMassScale : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mContactMassScale;
};

class OneShotPhysicsRigidBodyChangeMotionProperties : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mMotionProperties;
};

class OneShotPhysicsSetBoneModifierPause : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsPause;
};

class OneShotPlayedNaviEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotPlayerRequestEquipmentSheathedOnly : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mWeaponType;
};

class OneShotPlayerResetRequestASInfo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mActionSlot;
};

class OneShotPoeBigRequestSetIsRespawnFlag : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mFenceId;
};

class OneShotPoeBigSelectCurveParamKey : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRailIndex;
};

class OneShotQuadrupedChangeCanRodeo : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class OneShotReserveNoActorVoiceType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mVoiceType;
};

class OneShotResetAttentionSenderClientPriorityDistanceOffset : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mClientName;
};

class OneShotRidableResetSaddleOffsetTranslation : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mSaddleIndex;
};

class OneShotScrubForestStageElderChoiceItemDekuNutBag : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDekuNut;
};

class OneShotScrubForestStageElderChoiceItemDekuStickBag : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mDekuStick;
};

class OneShotSendEnemyCoopAttackRequestMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mTargetSlot;
};

class OneShotSensorHitAtSensorOff : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mAtSensorType;
};

class OneShotSensorHitRequestChangeAtLayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mLayerSensor;
};

class OneShotSensorHitSetIgnoreAttackIdFromBlackboard : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
};

class OneShotSetBgmWindmillRotateSpeed : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mRotateSpeedRate;
};

class OneShotSetContactAreaCanCallPierre : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mname;
};

class OneShotSetGameModelAlpha : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mAlpha;
};

class OneShotSetIsEnableActionTriggerVoice : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDisable;
};

class OneShotSetIsPlayingMainEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSetIsSheikahStoneOpen : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotSetNaviExtensionMessageId : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mId;
};

class OneShotSetTargetSensorControllerIdxForAltoShape : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mindex;
};

class OneShotSoundBgmIgnoreDucking : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mBgmName;
};

class OneShotSoundSetEnableEquipmentNoise : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnabled;
};

class OneShotSoundStartDungeonBGM : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEnable;
};

class OneShotSweepOutRequestStartNoHitWithSweepOut : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSweepOutKeyName;
};

class OneShotSweepOutTryRequestSweepOutAndEndIfNoHit : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mSweepOutKeyName;
};

class OneShotTestSample : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class OneShotUseSmallKey : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mKey;
};

class OneShotWmThunderMgrSetIsUpdate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsUpdate;
};

class OneShotWmThunderOneShot : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPatternKey;
};

class OneShotWorldMgrThunderMgrChangePatternKey : public ListParameterNode {
public:
    void bindParameters();

private:
    StringParameter mPatternKey;
};

class OneshotAutoPlacementMgrSetTakeOverLife : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mRemainLife;
};

}  // namespace game::ai

#pragma once

#include "game/ai/gameListParameterNode.h"

namespace game::ai {

class QueryPlacementMotionIsResourceBriedPlacement : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPlayerIsChild : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsChild;
};

class QueryPoeCanteraIsOwnerSmashDie : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPoeCanteraIsOwnerSmashDieEnd : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPoeMegIsForceDisappear : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPoeMegIsNeedDodgeModule : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x10];
    ParamPtr<bool> mBool;
};

class QueryPoeSafeCheckAtDie : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPotContactRollingPlayer : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryPouchContentIsRequestingGetEvent : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsRequestingGetEvent;
};

class QueryQuadrupedHasToBeCalmedDown : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mHasToBeCalmedDown;
};

class QueryRRCCalcDirectionAngle : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class QueryReceiveJumpedAcrossObjectMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0xf8];
    ParamPtr<bool> mHasReceived;
};

class QueryReflectBeamGetGuardBeamPowerRate : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mF32;
};

class QueryRidableIsDemoInput : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDemoInput;
};

class QueryRidableIsEventStartInterval : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEventStartInterval;
};

class QueryRidableIsEventStartIntervalTrig : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsEventStartIntervalTrig;
};

class QueryRiderGetIsRideFrame : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryRiderIsPrevCheckEventStartInterval : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryRiderIsRidableDeath : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsDeath;
};

class QueryRiderIsRideCapstan : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryScrubForestStageManagerSelectEventType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mEventType;
};

class QuerySensorHitGetAttackerChemicalType : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mChemicalType;
};

class QuerySensorHitIsContactForbidAutoPlacementArea : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QuerySheathParentIsShooterPrepared : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QuerySheathParentIsWeaponStateDrawn : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryShieldEquipedByPlayerChild : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryShootableGetInitVelocity : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mInitVelocity;
};

class QueryShootableGetIsValidCreatorLink : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryShootableTargetIsActiveLastAtSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QuerySkullKidIsAvoidFromGeneralSensor : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x8];
    ParamPtr<bool> mBool;
};

class QueryTargetGetTargetEquipedMirrorShieldAbsorbElement : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<int32_t> mExternalDamageElement;
};

class QueryTektiteIsLand : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsLand;
};

class QueryTestSample : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryTombStoneExistsSpiritActor : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryTombstoneReceiveMoveEndMessage : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x20];
    ParamPtr<bool> mIsReceive;
};

class QueryTrickyDoorDestructionOverwrite : public ListParameterNode {
public:
    void bindParameters();

private:
    [[maybe_unused]] uint8_t mPad_020[0x30];
    ParamPtr<void*> mMat34F;
};

class QueryTwinrovaBulletIsShootChemicalArea : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mBool;
};

class QueryUserPerceptionGetDirX : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryUserPerceptionGetDirZ : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<sead::Vector3f> mVector;
};

class QueryVolumeStatsUserIsPlayerInFirstRoom : public ListParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<bool> mIsSameRoom;
};

}  // namespace game::ai

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navi {

enum class BalloonMessageConditionPlayerActionValue : int;
enum class BalloonMessageConditionPlayerConditionValue : int;
enum class __attribute__((visibility("hidden"))) BalloonMessageConditionConditionTypeValue : int;
enum class __attribute__((visibility("hidden"))) BalloonMessageConditionEnvTypeValue : int;
enum class __attribute__((visibility("hidden"))) BalloonMessageConditionSuppressTypeValue : int;

class BalloonMessageCondition {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::navi::BalloonMessageConditionConditionTypeValue& getConditionType();
    sead::SafeString& getGameDataPathBool();
    bool& getGameDataParamBool();
    sead::SafeString& getGameDataPathInt();
    int& getGameDataParamInt();
    game::navi::BalloonMessageConditionEnvTypeValue& getEnvType();
    sead::SafeString& getEquipmentArmorActor();
    bool& getIsEquipmentArmor();
    bool& getIsEquipmentArmorTrig();
    bool& getMaxRupeeSucessParam();
    game::navi::BalloonMessageConditionPlayerActionValue& getPlayerAction();
    game::navi::BalloonMessageConditionPlayerConditionValue& getPlayerCondition();
    sead::SafeString& getPossessionActor();
    bool& getPossessionFlag();
    sead::SafeString& getMoveState();
    sead::SafeString& getAreaCheckBanc();
    sead::Vector3f& getAreaCheckCenterPos();
    sead::Vector3f& getAreaCheckSize();
    bool& getIsCheckMap();
    bool& getIsGetMap();
    bool& getIsCheckCompass();
    bool& getIsGetCompass();
    game::navi::BalloonMessageConditionSuppressTypeValue& getSuppressType();
    bool& getBattleInfoIsBattleUnderway();
    bool& getIsPlayerCautionLife();
    sead::SafeString& getGameDataPathEnum();
    sead::SafeString& getGameDataParamEnum();

    unsigned char mReserved00[0x38];
    sead::SafeString mAreaCheckBanc;
    sead::SafeString mEquipmentArmorActor;
    sead::SafeString mGameDataParamEnum;
    sead::SafeString mGameDataPathBool;
    sead::SafeString mGameDataPathEnum;
    sead::SafeString mGameDataPathInt;
    sead::SafeString mMoveState;
    sead::SafeString mPossessionActor;
    sead::Vector3f mAreaCheckCenterPos;
    sead::Vector3f mAreaCheckSize;
    BalloonMessageConditionConditionTypeValue mConditionType;
    BalloonMessageConditionEnvTypeValue mEnvType;
    int mGameDataParamInt;
    BalloonMessageConditionPlayerActionValue mPlayerAction;
    BalloonMessageConditionPlayerConditionValue mPlayerCondition;
    BalloonMessageConditionSuppressTypeValue mSuppressType;
    bool mBattleInfoIsBattleUnderway;
    bool mGameDataParamBool;
    bool mIsCheckCompass;
    bool mIsCheckMap;
    bool mIsEquipmentArmor;
    bool mIsEquipmentArmorTrig;
    bool mIsGetCompass;
    bool mIsGetMap;
    bool mIsPlayerCautionLife;
    bool mMaxRupeeSucessParam;
    bool mPossessionFlag;
    unsigned char mConditionTypeOverride;
    unsigned char mGameDataPathBoolOverride;
    unsigned char mGameDataParamBoolOverride;
    unsigned char mGameDataPathIntOverride;
    unsigned char mGameDataParamIntOverride;
    unsigned char mEnvTypeOverride;
    unsigned char mEquipmentArmorActorOverride;
    unsigned char mIsEquipmentArmorOverride;
    unsigned char mIsEquipmentArmorTrigOverride;
    unsigned char mMaxRupeeSucessParamOverride;
    unsigned char mPlayerActionOverride;
    unsigned char mPlayerConditionOverride;
    unsigned char mPossessionActorOverride;
    unsigned char mPossessionFlagOverride;
    unsigned char mMoveStateOverride;
    unsigned char mAreaCheckBancOverride;
    unsigned char mAreaCheckCenterPosOverride;
    unsigned char mAreaCheckSizeOverride;
    unsigned char mIsCheckMapOverride;
    unsigned char mIsGetMapOverride;
    unsigned char mIsCheckCompassOverride;
    unsigned char mIsGetCompassOverride;
    unsigned char mSuppressTypeOverride;
    unsigned char mBattleInfoIsBattleUnderwayOverride;
    unsigned char mIsPlayerCautionLifeOverride;
    unsigned char mGameDataPathEnumOverride;
    unsigned char mGameDataParamEnumOverride;
};

}  // namespace game::navi

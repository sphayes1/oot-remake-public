#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class GameBalanceClientParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getAttackIntervalRef();
    float& getDisplayCheckRadius();
    bool& getAlwaysDoDisplayCheck();
    bool& getDoDisplayCheckForMeleeBattle();
    float& getInsideDisplayTimeForMeleeBattle();
    float& getAttackAngleDegrees();
    float& getAttackAngleRadians();
    bool& getIsEnableSwiftAttack();
    float& getGlobalPlayerNoAttackTime();
    float& getGlobalPlayerNoAttackTimePlay();
    bool& getIsAlwaysNoReplaceLowPrio();
    bool& getIsNoReplaceLowPrioIfAttacking();
    int& getDangerLevel();
    bool& getIsForceZeroTerritoryActor();

    unsigned char mReserved00[0x38];
    sead::SafeString mAttackIntervalRef;
    unsigned char mReserved40[0x70];
    pp::Angle mAttackAngle;
    int mDangerLevel;
    float mDisplayCheckRadius;
    float mGlobalPlayerNoAttackTime;
    float mGlobalPlayerNoAttackTimePlay;
    float mInsideDisplayTimeForMeleeBattle;
    bool mAlwaysDoDisplayCheck;
    bool mDoDisplayCheckForMeleeBattle;
    bool mIsAlwaysNoReplaceLowPrio;
    bool mIsEnableSwiftAttack;
    bool mIsForceZeroTerritoryActor;
    bool mIsNoReplaceLowPrioIfAttacking;
    unsigned char mAttackIntervalRefOverride;
    unsigned char mReservedd3[0x1];
    unsigned char mDisplayCheckRadiusOverride;
    unsigned char mAlwaysDoDisplayCheckOverride;
    unsigned char mDoDisplayCheckForMeleeBattleOverride;
    unsigned char mInsideDisplayTimeForMeleeBattleOverride;
    unsigned char mAttackAngleOverride;
    unsigned char mReservedd9[0x1];
    unsigned char mIsEnableSwiftAttackOverride;
    unsigned char mGlobalPlayerNoAttackTimeOverride;
    unsigned char mGlobalPlayerNoAttackTimePlayOverride;
    unsigned char mIsAlwaysNoReplaceLowPrioOverride;
    unsigned char mIsNoReplaceLowPrioIfAttackingOverride;
    unsigned char mDangerLevelOverride;
    unsigned char mIsForceZeroTerritoryActorOverride;
};

}  // namespace game::component

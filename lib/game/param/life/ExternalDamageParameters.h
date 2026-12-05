#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

enum class ExternalDamageParametersDeadlyDamageHitStopTypeValue : int;
enum class __attribute__((visibility("hidden"))) ExternalDamageParametersBrittlenessValue : int;

class ExternalDamageParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getCalcChemicalContactActorDamage();
    bool& getCalcWeakPointActorDamage();
    bool& getCalcEntityMaterialDamage();
    game::life::ExternalDamageParametersBrittlenessValue& getBrittleness();
    bool& getIsHeadshotOnlyDamage();
    bool& getIsForbidInstaKill();
    bool& getROD_IsEnable();
    bool& getROD_OutsideView();
    bool& getROD_CameraDist();
    bool& getIsNotHaveBSAWhenCalcGuard();
    bool& getOnlyAffectedByGuardBreakStrong();
    float& getGuardableAngleMaxDegDegrees();
    float& getGuardableAngleMaxDegRadians();
    bool& getIsUseGuardableAngleForToggle();
    float& getGuardableAngleMaxDegForToggleDegrees();
    float& getGuardableAngleMaxDegForToggleRadians();
    bool& getIsGuardFailureAttackerBackward();
    float& getBackwardAttackAngleMinDegDegrees();
    float& getBackwardAttackAngleMinDegRadians();
    bool& getIsUseBackwardAtkAngleForToggle();
    float& getBackwardAtkAngleMinDegForToggleDegrees();
    float& getBackwardAtkAngleMinDegForToggleRadians();
    bool& getIsAcceptGuardAttrDropWeapon();
    bool& getIsAcceptGuardAttrDropShield();
    bool& getIsEnableFenceDamageCheck();
    bool& getIsMergeSameFrameHitInfo();
    game::life::ExternalDamageParametersDeadlyDamageHitStopTypeValue& getDeadlyDamageHitStopType();
    bool& getIsEnableHammerStop();

    unsigned char mReserved00[0x170];
    pp::Angle mBackwardAtkAngleMinDegForToggle;
    pp::Angle mBackwardAttackAngleMinDeg;
    ExternalDamageParametersBrittlenessValue mBrittleness;
    ExternalDamageParametersDeadlyDamageHitStopTypeValue mDeadlyDamageHitStopType;
    pp::Angle mGuardableAngleMaxDeg;
    pp::Angle mGuardableAngleMaxDegForToggle;
    bool mCalcChemicalContactActorDamage;
    bool mCalcEntityMaterialDamage;
    bool mCalcWeakPointActorDamage;
    bool mIsAcceptGuardAttrDropShield;
    bool mIsAcceptGuardAttrDropWeapon;
    bool mIsEnableFenceDamageCheck;
    bool mIsEnableHammerStop;
    bool mIsForbidInstaKill;
    bool mIsGuardFailureAttackerBackward;
    bool mIsHeadshotOnlyDamage;
    bool mIsMergeSameFrameHitInfo;
    bool mIsNotHaveBSAWhenCalcGuard;
    bool mIsUseBackwardAtkAngleForToggle;
    bool mIsUseGuardableAngleForToggle;
    bool mOnlyAffectedByGuardBreakStrong;
    bool mROD_CameraDist;
    bool mROD_IsEnable;
    bool mROD_OutsideView;
    unsigned char mReserved1aa[0x1];
    unsigned char mCalcChemicalContactActorDamageOverride;
    unsigned char mCalcWeakPointActorDamageOverride;
    unsigned char mCalcEntityMaterialDamageOverride;
    unsigned char mReserved1ae[0x1];
    unsigned char mBrittlenessOverride;
    unsigned char mReserved1b0[0x2];
    unsigned char mIsHeadshotOnlyDamageOverride;
    unsigned char mIsForbidInstaKillOverride;
    unsigned char mROD_IsEnableOverride;
    unsigned char mROD_OutsideViewOverride;
    unsigned char mROD_CameraDistOverride;
    unsigned char mIsNotHaveBSAWhenCalcGuardOverride;
    unsigned char mOnlyAffectedByGuardBreakStrongOverride;
    unsigned char mGuardableAngleMaxDegOverride;
    unsigned char mIsUseGuardableAngleForToggleOverride;
    unsigned char mGuardableAngleMaxDegForToggleOverride;
    unsigned char mIsGuardFailureAttackerBackwardOverride;
    unsigned char mBackwardAttackAngleMinDegOverride;
    unsigned char mIsUseBackwardAtkAngleForToggleOverride;
    unsigned char mBackwardAtkAngleMinDegForToggleOverride;
    unsigned char mIsAcceptGuardAttrDropWeaponOverride;
    unsigned char mIsAcceptGuardAttrDropShieldOverride;
    unsigned char mIsEnableFenceDamageCheckOverride;
    unsigned char mIsMergeSameFrameHitInfoOverride;
    unsigned char mReserved1c4[0x2];
    unsigned char mDeadlyDamageHitStopTypeOverride;
    unsigned char mIsEnableHammerStopOverride;
};

}  // namespace game::life

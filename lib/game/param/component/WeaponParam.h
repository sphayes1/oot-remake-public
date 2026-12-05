#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class WeaponParamWeaponTypeValue : int;
enum class __attribute__((visibility("hidden"))) WeaponParamEquipedSheathedBindControlValue : int;

class WeaponParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::component::WeaponParamWeaponTypeValue& getWeaponType();
    int& getBaseAttack();
    float& getImpulse();
    float& getImpulseLarge();
    float& getRange();
    sead::Vector3f& getTopPosOffset();
    int& getGuardBreakPower();
    sead::SafeString& getSheathName();
    sead::SafeString& getReplaceSheathName();
    sead::SafeString& getReplaceSheathNameBindZ();
    sead::Vector3f& getTransOffsetAffectToShield();
    sead::Vector3f& getRotateOffsetAffectToShield();
    sead::Vector3f& getLiftingAffectTransOffsetShield();
    sead::Vector3f& getLiftingAffectRotOffsetShield();
    sead::Vector3f& getTransOffsetAffectToBow();
    sead::Vector3f& getRotateOffsetAffectToBow();
    sead::Vector3f& getRideTransOffset();
    sead::Vector3f& getRideRotateOffset();
    game::component::WeaponParamEquipedSheathedBindControlValue& getEquipedSheathedBindControl();
    sead::SafeString& getBreakChangeActorName();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xe0];
    sead::SafeString mBreakChangeActorName;
    sead::SafeString mReplaceSheathName;
    sead::SafeString mReplaceSheathNameBindZ;
    sead::SafeString mSheathName;
    unsigned char mReserved100[0x28];
    int mBaseAttack;
    WeaponParamEquipedSheathedBindControlValue mEquipedSheathedBindControl;
    int mGuardBreakPower;
    float mImpulse;
    float mImpulseLarge;
    sead::Vector3f mLiftingAffectRotOffsetShield;
    sead::Vector3f mLiftingAffectTransOffsetShield;
    float mRange;
    sead::Vector3f mRideRotateOffset;
    sead::Vector3f mRideTransOffset;
    sead::Vector3f mRotateOffsetAffectToBow;
    sead::Vector3f mRotateOffsetAffectToShield;
    sead::Vector3f mTopPosOffset;
    sead::Vector3f mTransOffsetAffectToBow;
    sead::Vector3f mTransOffsetAffectToShield;
    WeaponParamWeaponTypeValue mWeaponType;
    unsigned char mWeaponTypeOverride;
    unsigned char mBaseAttackOverride;
    unsigned char mImpulseOverride;
    unsigned char mImpulseLargeOverride;
    unsigned char mRangeOverride;
    unsigned char mTopPosOffsetOverride;
    unsigned char mGuardBreakPowerOverride;
    unsigned char mSheathNameOverride;
    unsigned char mReplaceSheathNameOverride;
    unsigned char mReplaceSheathNameBindZOverride;
    unsigned char mReserved1ba[0x1];
    unsigned char mTransOffsetAffectToShieldOverride;
    unsigned char mRotateOffsetAffectToShieldOverride;
    unsigned char mLiftingAffectTransOffsetShieldOverride;
    unsigned char mLiftingAffectRotOffsetShieldOverride;
    unsigned char mTransOffsetAffectToBowOverride;
    unsigned char mRotateOffsetAffectToBowOverride;
    unsigned char mRideTransOffsetOverride;
    unsigned char mRideRotateOffsetOverride;
    unsigned char mEquipedSheathedBindControlOverride;
    unsigned char mBreakChangeActorNameOverride;
};

}  // namespace game::component

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gamebalance {

enum class AttackParamElementAttackTypeValue : int;
enum class AttackParamElementDamageIntensityValue : int;
enum class AttackParamElementDamageTypeValue : int;
enum class AttackParamElementForceOverwriteAffiliationValue : int;
enum class AttackParamElementHitStopTypeValue : int;
enum class AttackParamElementKnockbackIntensityValue : int;
enum class AttackParamElementWeaponDynamicEquipmentSlotValue : int;

class AttackParamElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::gamebalance::AttackParamElementAttackTypeValue& getAttackType();
    game::gamebalance::AttackParamElementWeaponDynamicEquipmentSlotValue& getWeaponDynamicEquipmentSlot();
    float& getDamageMultiplier();
    game::gamebalance::AttackParamElementDamageIntensityValue& getDamageIntensity();
    game::gamebalance::AttackParamElementDamageTypeValue& getDamageType();
    game::gamebalance::AttackParamElementKnockbackIntensityValue& getKnockbackIntensity();
    float& getImpulse();
    bool& getIsIncrementAttackFilterID();
    sead::SafeString& getAttackIdentifier();
    unsigned int& getAttackIdentifierHash();
    game::gamebalance::AttackParamElementForceOverwriteAffiliationValue& getForceOverwriteAffiliation();
    bool& getIsConsiderWeapon();
    game::gamebalance::AttackParamElementHitStopTypeValue& getHitStopType();
    bool& getIsOwHitStopAffiliationType();
    game::gamebalance::AttackParamElementForceOverwriteAffiliationValue& getOwHitStopTargetAffiliationType();

    unsigned char mReserved00[0x60];
    sead::SafeString mAttackIdentifier;
    unsigned char mReserved68[0x78];
    unsigned int mAttackIdentifierHash;
    AttackParamElementAttackTypeValue mAttackType;
    AttackParamElementDamageIntensityValue mDamageIntensity;
    float mDamageMultiplier;
    AttackParamElementDamageTypeValue mDamageType;
    AttackParamElementForceOverwriteAffiliationValue mForceOverwriteAffiliation;
    AttackParamElementHitStopTypeValue mHitStopType;
    float mImpulse;
    AttackParamElementKnockbackIntensityValue mKnockbackIntensity;
    AttackParamElementForceOverwriteAffiliationValue mOwHitStopTargetAffiliationType;
    AttackParamElementWeaponDynamicEquipmentSlotValue mWeaponDynamicEquipmentSlot;
    bool mIsConsiderWeapon;
    bool mIsIncrementAttackFilterID;
    bool mIsOwHitStopAffiliationType;
    unsigned char mAttackTypeOverride;
    unsigned char mReserved110[0x1];
    unsigned char mWeaponDynamicEquipmentSlotOverride;
    unsigned char mDamageMultiplierOverride;
    unsigned char mDamageIntensityOverride;
    unsigned char mDamageTypeOverride;
    unsigned char mReserved115[0x2];
    unsigned char mKnockbackIntensityOverride;
    unsigned char mImpulseOverride;
    unsigned char mIsIncrementAttackFilterIDOverride;
    unsigned char mAttackIdentifierOverride;
    unsigned char mAttackIdentifierHashOverride;
    unsigned char mReserved11c[0x1];
    unsigned char mForceOverwriteAffiliationOverride;
    unsigned char mIsConsiderWeaponOverride;
    unsigned char mHitStopTypeOverride;
    unsigned char mIsOwHitStopAffiliationTypeOverride;
    unsigned char mOwHitStopTargetAffiliationTypeOverride;
};

}  // namespace game::gamebalance

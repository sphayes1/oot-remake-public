#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class BowParamSoundMaterialValue : int;

class BowParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getBaseAttack();
    float& getRange();
    float& getCriticalHitDamageRate();
    sead::SafeString& getQuiverName();
    float& getArrowInitialSpeed();
    float& getReloadTime();
    bool& getIsDisappearByRangeOver();
    game::component::BowParamSoundMaterialValue& getSoundMaterial();
    sead::SafeString& getShootableActor();
    sead::SafeString& getBowEquippedBoneName();
    sead::Vector3f& getShotStartPosOfsFromEquippedBone();
    float& getShootLineCheckRadius();
    bool& getIsStartAnimWhenUnequipped();
    bool& getIsStartAnimWhenSheathed();
    bool& getIsChaseBone();
    sead::SafeString& getOwnerBoneName();
    sead::SafeString& getSelfBoneName();
    float& getBindChaseFrame();
    float& getBindStartDistance();

    unsigned char mReserved00[0xe0];
    sead::SafeString mBowEquippedBoneName;
    sead::SafeString mOwnerBoneName;
    sead::SafeString mQuiverName;
    sead::SafeString mSelfBoneName;
    sead::SafeString mShootableActor;
    unsigned char mReserved108[0x28];
    float mArrowInitialSpeed;
    int mBaseAttack;
    float mBindChaseFrame;
    float mBindStartDistance;
    float mCriticalHitDamageRate;
    float mRange;
    float mReloadTime;
    float mShootLineCheckRadius;
    sead::Vector3f mShotStartPosOfsFromEquippedBone;
    BowParamSoundMaterialValue mSoundMaterial;
    bool mIsChaseBone;
    bool mIsDisappearByRangeOver;
    bool mIsStartAnimWhenSheathed;
    bool mIsStartAnimWhenUnequipped;
    unsigned char mBaseAttackOverride;
    unsigned char mRangeOverride;
    unsigned char mCriticalHitDamageRateOverride;
    unsigned char mQuiverNameOverride;
    unsigned char mArrowInitialSpeedOverride;
    unsigned char mReloadTimeOverride;
    unsigned char mIsDisappearByRangeOverOverride;
    unsigned char mReserved16b[0x1];
    unsigned char mSoundMaterialOverride;
    unsigned char mShootableActorOverride;
    unsigned char mBowEquippedBoneNameOverride;
    unsigned char mShotStartPosOfsFromEquippedBoneOverride;
    unsigned char mShootLineCheckRadiusOverride;
    unsigned char mIsStartAnimWhenUnequippedOverride;
    unsigned char mIsStartAnimWhenSheathedOverride;
    unsigned char mIsChaseBoneOverride;
    unsigned char mOwnerBoneNameOverride;
    unsigned char mSelfBoneNameOverride;
    unsigned char mBindChaseFrameOverride;
    unsigned char mBindStartDistanceOverride;
};

}  // namespace game::component

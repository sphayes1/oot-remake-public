#pragma once

#include "pp/ppParamVisitor.h"

namespace game::chm {

enum class __attribute__((visibility("hidden"))) ObjectParamWindAffectTypeValue : int;

class ObjectParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getChemicalMaterial();
    bool& getIsRigidDefault();
    bool& getIsExternalTgt();
    bool& getIsExternalNotFollow();
    sead::SafeString& getSpecifiedRigidSet();
    sead::SafeString& getSpecifiedRigid();
    bool& getIsUseAliasSensor();
    sead::SafeString& getAliasSensor();
    bool& getIsUseRigidVolume();
    bool& getIsUseMainRigidVolume();
    float& getDirectVolume();
    bool& getIsUseMainRigidMass();
    bool& getIsUseMainRigidMassByVolume();
    float& getDirectMass();
    bool& getInitialBurn();
    bool& getInitialDetonate();
    bool& getInitialWetting();
    bool& getInitialLightSource();
    bool& getRequestDeathIfBurned();
    bool& getRequestDeathIfExploded();
    float& getFixedBurningDuration();
    bool& getIsElapseExtinguish();
    bool& getIsOffensiveFired();
    bool& getIsInnerAffect();
    bool& getIsSeparateObj();
    bool& getIsSingleBurnEffect();
    bool& getIsLightRadiate();
    sead::Vector3f& getLightRadiatePos();
    sead::Vector3f& getLightRadiateDir();
    float& getLightRadiateLength();
    float& getLightRadiateRadius();
    bool& getIgnorePhysPause_ForLightRadiate();
    bool& getIsSpecialSetting();
    bool& getIsIndoorCheckActorPos();
    game::chm::ObjectParamWindAffectTypeValue& getWindAffectType();
    bool& getIsIgnoreFarEnvWind();
    bool& getIsWindCharaForceBack();
    float& getFireProofDistance();
    bool& getIsEnableFirstFrame();
    bool& getCannotWetNaturally();
    bool& getIsNotContactLifter();
    bool& getIsRequestSmokePrepare();

    unsigned char mReserved00[0x38];
    sead::SafeString mAliasSensor;
    sead::SafeString mChemicalMaterial;
    sead::SafeString mName;
    sead::SafeString mSpecifiedRigid;
    sead::SafeString mSpecifiedRigidSet;
    float mDirectMass;
    float mDirectVolume;
    float mFireProofDistance;
    float mFixedBurningDuration;
    sead::Vector3f mLightRadiateDir;
    float mLightRadiateLength;
    sead::Vector3f mLightRadiatePos;
    float mLightRadiateRadius;
    ObjectParamWindAffectTypeValue mWindAffectType;
    bool mCannotWetNaturally;
    bool mIgnorePhysPause_ForLightRadiate;
    bool mInitialBurn;
    bool mInitialDetonate;
    bool mInitialLightSource;
    bool mInitialWetting;
    bool mIsElapseExtinguish;
    bool mIsEnableFirstFrame;
    bool mIsExternalNotFollow;
    bool mIsExternalTgt;
    bool mIsIgnoreFarEnvWind;
    bool mIsIndoorCheckActorPos;
    bool mIsInnerAffect;
    bool mIsLightRadiate;
    bool mIsNotContactLifter;
    bool mIsOffensiveFired;
    bool mIsRequestSmokePrepare;
    bool mIsRigidDefault;
    bool mIsSeparateObj;
    bool mIsSingleBurnEffect;
    bool mIsSpecialSetting;
    bool mIsUseAliasSensor;
    bool mIsUseMainRigidMass;
    bool mIsUseMainRigidMassByVolume;
    bool mIsUseMainRigidVolume;
    bool mIsUseRigidVolume;
    bool mIsWindCharaForceBack;
    bool mRequestDeathIfBurned;
    bool mRequestDeathIfExploded;
    unsigned char mNameOverride;
    unsigned char mChemicalMaterialOverride;
    unsigned char mIsRigidDefaultOverride;
    unsigned char mIsExternalTgtOverride;
    unsigned char mIsExternalNotFollowOverride;
    unsigned char mSpecifiedRigidSetOverride;
    unsigned char mSpecifiedRigidOverride;
    unsigned char mIsUseAliasSensorOverride;
    unsigned char mAliasSensorOverride;
    unsigned char mIsUseRigidVolumeOverride;
    unsigned char mIsUseMainRigidVolumeOverride;
    unsigned char mDirectVolumeOverride;
    unsigned char mIsUseMainRigidMassOverride;
    unsigned char mIsUseMainRigidMassByVolumeOverride;
    unsigned char mDirectMassOverride;
    unsigned char mInitialBurnOverride;
    unsigned char mInitialDetonateOverride;
    unsigned char mInitialWettingOverride;
    unsigned char mInitialLightSourceOverride;
    unsigned char mRequestDeathIfBurnedOverride;
    unsigned char mRequestDeathIfExplodedOverride;
    unsigned char mFixedBurningDurationOverride;
    unsigned char mIsElapseExtinguishOverride;
    unsigned char mIsOffensiveFiredOverride;
    unsigned char mIsInnerAffectOverride;
    unsigned char mIsSeparateObjOverride;
    unsigned char mIsSingleBurnEffectOverride;
    unsigned char mIsLightRadiateOverride;
    unsigned char mLightRadiatePosOverride;
    unsigned char mLightRadiateDirOverride;
    unsigned char mLightRadiateLengthOverride;
    unsigned char mLightRadiateRadiusOverride;
    unsigned char mIgnorePhysPause_ForLightRadiateOverride;
    unsigned char mIsSpecialSettingOverride;
    unsigned char mIsIndoorCheckActorPosOverride;
    unsigned char mWindAffectTypeOverride;
    unsigned char mIsIgnoreFarEnvWindOverride;
    unsigned char mIsWindCharaForceBackOverride;
    unsigned char mFireProofDistanceOverride;
    unsigned char mIsEnableFirstFrameOverride;
    unsigned char mCannotWetNaturallyOverride;
    unsigned char mIsNotContactLifterOverride;
    unsigned char mIsRequestSmokePrepareOverride;
};

}  // namespace game::chm

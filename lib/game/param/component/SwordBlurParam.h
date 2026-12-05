#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class SwordBlurParamSwingStrengthValue : int;

class SwordBlurParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    SwordBlurParamSwingStrengthValue& getSwingStrength();
    sead::SafeString& getSwingBaseBone();
    bool& getUseAllASSlot();
    bool& getIsEnableSound();
    bool& getIsWeaponCombined();
    sead::SafeString& getWeaponBoneName();
    sead::SafeString& getSubWeaponBoneName();
    sead::SafeString& getThirdWeaponBoneName();
    float& getBlurLength();
    float& getFluidImpactMultiplier();
    bool& getIsUseRayCast();

    unsigned char mReserved00[0x38];
    sead::SafeString mSubWeaponBoneName;
    sead::SafeString mSwingBaseBone;
    sead::SafeString mThirdWeaponBoneName;
    sead::SafeString mWeaponBoneName;
    float mBlurLength;
    float mFluidImpactMultiplier;
    SwordBlurParamSwingStrengthValue mSwingStrength;
    bool mIsEnableSound;
    bool mIsUseRayCast;
    bool mIsWeaponCombined;
    bool mUseAllASSlot;
    unsigned char mSwingStrengthOverride;
    unsigned char mSwingBaseBoneOverride;
    unsigned char mUseAllASSlotOverride;
    unsigned char mIsEnableSoundOverride;
    unsigned char mIsWeaponCombinedOverride;
    unsigned char mWeaponBoneNameOverride;
    unsigned char mSubWeaponBoneNameOverride;
    unsigned char mThirdWeaponBoneNameOverride;
    unsigned char mBlurLengthOverride;
    unsigned char mFluidImpactMultiplierOverride;
    unsigned char mIsUseRayCastOverride;
};

}  // namespace game::component

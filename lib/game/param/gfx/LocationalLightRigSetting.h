#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

enum class LocationalLightRigSettingInstanceIDValue : int;
enum class LocationalLightRigSettingLightTypeValue : int;
enum class __attribute__((visibility("hidden"))) LocationalLightRigSettingRefineTypeValue : int;

class LocationalLightRigSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::gfx::LocationalLightRigSettingLightTypeValue& getLightType();
    sead::SafeString& getPointLightRigSetting();
    unsigned int& getPointLightRigHash();
    sead::SafeString& getSpotLightRigSetting();
    unsigned int& getSpotLightRigHash();
    sead::SafeString& getAmplifierLightRigSetting();
    unsigned int& getAmplifierLightRigHash();
    sead::SafeString& getBonePrefix();
    bool& getIsExactMatchBoneName();
    bool& getIsEnableExclusiveBind();
    game::gfx::LocationalLightRigSettingRefineTypeValue& getRefineType();
    sead::SafeString& getFmdb();
    sead::SafeString& getActor();
    game::gfx::LocationalLightRigSettingInstanceIDValue& getInstanceID();

    unsigned char mReserved00[0x38];
    sead::SafeString mActor;
    sead::SafeString mAmplifierLightRigSetting;
    sead::SafeString mBonePrefix;
    sead::SafeString mFmdb;
    LocationalLightRigSettingInstanceIDValue mInstanceID;
    sead::SafeString mPointLightRigSetting;
    sead::SafeString mSpotLightRigSetting;
    unsigned int mAmplifierLightRigHash;
    LocationalLightRigSettingLightTypeValue mLightType;
    unsigned int mPointLightRigHash;
    LocationalLightRigSettingRefineTypeValue mRefineType;
    unsigned int mSpotLightRigHash;
    bool mIsEnableExclusiveBind;
    bool mIsExactMatchBoneName;
    unsigned char mLightTypeOverride;
    unsigned char mPointLightRigSettingOverride;
    unsigned char mPointLightRigHashOverride;
    unsigned char mSpotLightRigSettingOverride;
    unsigned char mSpotLightRigHashOverride;
    unsigned char mAmplifierLightRigSettingOverride;
    unsigned char mAmplifierLightRigHashOverride;
    unsigned char mBonePrefixOverride;
    unsigned char mIsExactMatchBoneNameOverride;
    unsigned char mIsEnableExclusiveBindOverride;
    unsigned char mRefineTypeOverride;
    unsigned char mFmdbOverride;
    unsigned char mActorOverride;
    unsigned char mInstanceIDOverride;
};

}  // namespace game::gfx

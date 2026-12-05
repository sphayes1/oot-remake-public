#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

enum class __attribute__((visibility("hidden"))) LocationalLightPlacementSettingBakeTypeValue : int;
enum class __attribute__((visibility("hidden"))) LocationalLightPlacementSettingLightTypeValue : int;

class LocationalLightPlacementSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::gfx::LocationalLightPlacementSettingLightTypeValue& getLightType();
    sead::SafeString& getPointLightSetting();
    sead::SafeString& getSpotLightSetting();
    sead::SafeString& getAmplifierLightSetting();
    bool& getIsSetPositionDirect();
    sead::Vector3f& getPosition();
    float& getLongitude();
    float& getLatitude();
    unsigned int& getRandomHash();
    game::gfx::LocationalLightPlacementSettingBakeTypeValue& getBakeType();
    sead::SafeString& getSearchHash();
    bool& getIsValidVolumeFog();

    unsigned char mReserved00[0x38];
    sead::SafeString mAmplifierLightSetting;
    sead::SafeString mPointLightSetting;
    sead::SafeString mSearchHash;
    sead::SafeString mSpotLightSetting;
    LocationalLightPlacementSettingBakeTypeValue mBakeType;
    float mLatitude;
    LocationalLightPlacementSettingLightTypeValue mLightType;
    float mLongitude;
    sead::Vector3f mPosition;
    unsigned int mRandomHash;
    bool mIsSetPositionDirect;
    bool mIsValidVolumeFog;
    unsigned char mLightTypeOverride;
    unsigned char mPointLightSettingOverride;
    unsigned char mSpotLightSettingOverride;
    unsigned char mAmplifierLightSettingOverride;
    unsigned char mIsSetPositionDirectOverride;
    unsigned char mPositionOverride;
    unsigned char mLongitudeOverride;
    unsigned char mLatitudeOverride;
    unsigned char mRandomHashOverride;
    unsigned char mBakeTypeOverride;
    unsigned char mSearchHashOverride;
    unsigned char mIsValidVolumeFogOverride;
};

}  // namespace game::gfx

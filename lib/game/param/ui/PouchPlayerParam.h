#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class PouchPlayerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBGActor;
    sead::Vector3f mAgonyCameraAt;
    sead::Vector3f mAgonyCameraPos;
    float mAgonyRotate;
    sead::Vector3f mArmorCameraAt;
    sead::Vector3f mArmorCameraPos;
    float mArmorRotate;
    sead::Vector3f mBootCameraAt;
    sead::Vector3f mBootCameraPos;
    float mBootRotate;
    sead::Vector3f mHeadArmorCameraAt;
    sead::Vector3f mHeadArmorCameraPos;
    float mHeadArmorRotate;
    float mRotationAxisOffset;
    sead::Vector3f mShieldCameraAt;
    sead::Vector3f mShieldCameraPos;
    float mShieldRotate;
    sead::Vector3f mWeaponCameraAt;
    sead::Vector3f mWeaponCameraPos;
    float mWeaponRotate;
    unsigned char mWeaponCameraPosOverride;
    unsigned char mWeaponCameraAtOverride;
    unsigned char mWeaponRotateOverride;
    unsigned char mShieldCameraPosOverride;
    unsigned char mShieldCameraAtOverride;
    unsigned char mShieldRotateOverride;
    unsigned char mArmorCameraPosOverride;
    unsigned char mArmorCameraAtOverride;
    unsigned char mArmorRotateOverride;
    unsigned char mHeadArmorCameraPosOverride;
    unsigned char mHeadArmorCameraAtOverride;
    unsigned char mHeadArmorRotateOverride;
    unsigned char mBootCameraPosOverride;
    unsigned char mBootCameraAtOverride;
    unsigned char mBootRotateOverride;
    unsigned char mAgonyCameraPosOverride;
    unsigned char mAgonyCameraAtOverride;
    unsigned char mAgonyRotateOverride;
    unsigned char mRotationAxisOffsetOverride;
    unsigned char mBGActorOverride;
};

}  // namespace game::ui

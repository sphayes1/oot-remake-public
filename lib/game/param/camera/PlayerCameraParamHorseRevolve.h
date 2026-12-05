#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamHorseRevolve {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3c];
    float mAtHCus;
    float mAtHCusSword;
    float mAtVCus;
    float mFovy;
    float mFovyCus;
    float mLatCus;
    float mLatTarget;
    float mLngCus;
    float mLngTarget;
    sead::Vector3f mPlayerBaseOffset;
    float mRadiusCus;
    float mRadiusMax;
    float mRadiusMin;
    float mSideOffset;
    float mSideOffsetCus;
    float mStartCus;
    sead::Vector3f mWorldBaseOffset;
    bool mIsKeepLat;
    bool mIsKeepLng;
    unsigned char mLatTargetOverride;
    unsigned char mLatCusOverride;
    unsigned char mIsKeepLatOverride;
    unsigned char mLngTargetOverride;
    unsigned char mLngCusOverride;
    unsigned char mIsKeepLngOverride;
    unsigned char mRadiusMinOverride;
    unsigned char mRadiusMaxOverride;
    unsigned char mRadiusCusOverride;
    unsigned char mSideOffsetOverride;
    unsigned char mSideOffsetCusOverride;
    unsigned char mWorldBaseOffsetOverride;
    unsigned char mPlayerBaseOffsetOverride;
    unsigned char mAtHCusOverride;
    unsigned char mAtHCusSwordOverride;
    unsigned char mAtVCusOverride;
    unsigned char mFovyOverride;
    unsigned char mFovyCusOverride;
    unsigned char mStartCusOverride;
};

}  // namespace game::camera

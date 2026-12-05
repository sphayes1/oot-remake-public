#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamAiming {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsInvalidResetManualModeOnLeave();
    float& getLatStickScale();
    float& getLngStickScale();
    int& getGyro();
    float& getLatGyroScale();
    float& getLngGyroScale();
    int& getConnectType();
    float& getConnect();
    float& getLatMin();
    float& getLatMax();
    float& getSetupLatOffset();
    float& getSetupLatOffsetForAuto();
    bool& getIsEnableSetupLatForAutoDirect();
    float& getSetupLatForAuto();
    bool& getIsReturnToLastLatIfNotMoved();
    float& getRadiusMin();
    float& getRadiusMax();
    float& getRadiusMinLat();
    float& getRadiusMaxLat();
    float& getLatRatioPowExponent();
    float& getRadiusCus();
    float& getSideOffset();
    float& getSideOffsetExMinLat();
    float& getOffsetZ();
    float& getOffsetZMin();
    float& getOffsetZMax();
    float& getAtCus();
    float& getFovy();
    float& getFovyOffsetExMinLat();
    float& getNear();
    bool& getIsControllShieldAimDir();

    unsigned char mReserved00[0x3c];
    float mAtCus;
    float mConnect;
    int mConnectType;
    float mFovy;
    float mFovyOffsetExMinLat;
    int mGyro;
    float mLatGyroScale;
    float mLatMax;
    float mLatMin;
    float mLatRatioPowExponent;
    float mLatStickScale;
    float mLngGyroScale;
    float mLngStickScale;
    float mNear;
    float mOffsetZ;
    float mOffsetZMax;
    float mOffsetZMin;
    float mRadiusCus;
    float mRadiusMax;
    float mRadiusMaxLat;
    float mRadiusMin;
    float mRadiusMinLat;
    float mSetupLatForAuto;
    float mSetupLatOffset;
    float mSetupLatOffsetForAuto;
    float mSideOffset;
    float mSideOffsetExMinLat;
    bool mIsControllShieldAimDir;
    bool mIsEnableSetupLatForAutoDirect;
    bool mIsInvalidResetManualModeOnLeave;
    bool mIsReturnToLastLatIfNotMoved;
    unsigned char mIsInvalidResetManualModeOnLeaveOverride;
    unsigned char mLatStickScaleOverride;
    unsigned char mLngStickScaleOverride;
    unsigned char mGyroOverride;
    unsigned char mLatGyroScaleOverride;
    unsigned char mLngGyroScaleOverride;
    unsigned char mConnectTypeOverride;
    unsigned char mConnectOverride;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mSetupLatOffsetOverride;
    unsigned char mSetupLatOffsetForAutoOverride;
    unsigned char mIsEnableSetupLatForAutoDirectOverride;
    unsigned char mSetupLatForAutoOverride;
    unsigned char mIsReturnToLastLatIfNotMovedOverride;
    unsigned char mRadiusMinOverride;
    unsigned char mRadiusMaxOverride;
    unsigned char mRadiusMinLatOverride;
    unsigned char mRadiusMaxLatOverride;
    unsigned char mLatRatioPowExponentOverride;
    unsigned char mRadiusCusOverride;
    unsigned char mSideOffsetOverride;
    unsigned char mSideOffsetExMinLatOverride;
    unsigned char mOffsetZOverride;
    unsigned char mOffsetZMinOverride;
    unsigned char mOffsetZMaxOverride;
    unsigned char mAtCusOverride;
    unsigned char mFovyOverride;
    unsigned char mFovyOffsetExMinLatOverride;
    unsigned char mNearOverride;
    unsigned char mIsControllShieldAimDirOverride;
};

}  // namespace game::camera

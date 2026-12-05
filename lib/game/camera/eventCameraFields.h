#pragma once

#include "game/camera/playerCameraParameterBase.h"

namespace game::camera {

class PlayerCameraParamEventSingle;
class PlayerCameraParamEventTalkManual;
class PlayerCameraParamEventTalkManualBase;
class PlayerCameraParamEventTalkManualRet;

enum class TalkCameraBaseEventTalkCameraTypeValue : int;

class TalkCameraBaseFields : public PlayerCameraParamCommon {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x3c];
    int mNotifyDemoCamera2Sound;
    unsigned char mNotifyDemoCamera2SoundOverride;
    unsigned char mReserved41[0x3];
    TalkCameraBaseEventTalkCameraTypeValue mEventTalkCameraType;
    float mHeightOffset;
    float mLngOfsFromImaginaryLine;
    unsigned char mEventTalkCameraTypeOverride;
    unsigned char mHeightOffsetOverride;
    unsigned char mLngOfsFromImaginaryLineOverride;
};

class TalkCameraFields : public PlayerCameraParamEventTalkManualBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x54];
    float mConnect;
    float mDistanceMax;
    float mDistanceMin;
    float mFovyFar;
    float mFovyNear;
    float mLatMax;
    float mLatMin;
    float mLatStickScale;
    float mLngStickScale;
    float mRadiusFar;
    float mRadiusNear;
    bool mNoConnect;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mLatStickScaleOverride;
    unsigned char mLngStickScaleOverride;
    unsigned char mDistanceMinOverride;
    unsigned char mDistanceMaxOverride;
    unsigned char mRadiusNearOverride;
    unsigned char mRadiusFarOverride;
    unsigned char mFovyNearOverride;
    unsigned char mFovyFarOverride;
    unsigned char mConnectOverride;
    unsigned char mNoConnectOverride;
};

class TalkReturnCameraFields : public PlayerCameraParamEventTalkManualBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x54];
    float mConnect;
    float mCount;
    float mDistanceMax;
    float mDistanceMin;
    float mFovyFar;
    float mFovyNear;
    float mLatMax;
    float mLatMin;
    float mLatStickScale;
    float mLngStickScale;
    float mRadiusFar;
    float mRadiusNear;
    int mSavePoint;
    bool mNoConnect;
    bool mReturn;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mLatStickScaleOverride;
    unsigned char mLngStickScaleOverride;
    unsigned char mDistanceMinOverride;
    unsigned char mDistanceMaxOverride;
    unsigned char mRadiusNearOverride;
    unsigned char mRadiusFarOverride;
    unsigned char mFovyNearOverride;
    unsigned char mFovyFarOverride;
    unsigned char mConnectOverride;
    unsigned char mNoConnectOverride;
    unsigned char mSavePointOverride;
    unsigned char mCountOverride;
    unsigned char mReturnOverride;
};

enum class __attribute__((visibility("hidden"))) SingleEventCameraRotCenterOfsRelateRadiusValue : int;

class SingleEventCameraFields : public PlayerCameraParamCommon {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x3c];
    int mNotifyDemoCamera2Sound;
    unsigned char mNotifyDemoCamera2SoundOverride;
    unsigned char mReserved41[0x3];
    float mAtOfsY;
    float mConnect;
    float mFovy;
    float mLatMax;
    float mLatMin;
    float mRadius;
    SingleEventCameraRotCenterOfsRelateRadiusValue mRotCenterOfsRelateRadius;
    unsigned char mReserved60[0x8];
    float mStartWraparoundNoCtrlFrame;
    float mWraparoundAngleStepMaxDpf;
    float mWraparoundApproachRatio;
    float mWraparoundTargetLat;
    float mWraparoundTargetLngOfs;
    bool mIsEnableLngResetToActorFront;
    bool mIsEnableNoCtrlWraparound;
    unsigned char mConnectOverride;
    unsigned char mIsEnableLngResetToActorFrontOverride;
    unsigned char mRotCenterOfsRelateRadiusOverride;
    unsigned char mAtOfsYOverride;
    unsigned char mLatMinOverride;
    unsigned char mLatMaxOverride;
    unsigned char mRadiusOverride;
    unsigned char mFovyOverride;
    unsigned char mIsEnableNoCtrlWraparoundOverride;
    unsigned char mStartWraparoundNoCtrlFrameOverride;
    unsigned char mWraparoundTargetLatOverride;
    unsigned char mWraparoundTargetLngOfsOverride;
    unsigned char mWraparoundApproachRatioOverride;
    unsigned char mWraparoundAngleStepMaxDpfOverride;
};

}  // namespace game::camera

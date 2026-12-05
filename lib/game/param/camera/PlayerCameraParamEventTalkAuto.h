#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

enum class __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkAutoEventTalkCameraTypeValue : int;

class PlayerCameraParamEventTalkAuto {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::camera::PlayerCameraParamEventTalkAutoEventTalkCameraTypeValue& getEventTalkCameraType();
    float& getDistanceMin();
    float& getDistanceMax();
    float& getRadiusNear();
    float& getRadiusFar();
    float& getLngNear();
    float& getLngFar();
    float& getLngRandom();
    float& getLatNear();
    float& getLatFar();
    float& getHeightOffset();
    float& getFovyNear();
    float& getFovyFar();
    float& getElevationAngleEffect();
    bool& getSpeakerSwitching();
    bool& getHideCheck();
    bool& getIsMoveToFrontSide();
    bool& getNoConnect();

    unsigned char mReserved00[0x3c];
    int mNotifyDemoCamera2Sound;
    unsigned char mNotifyDemoCamera2SoundOverride;
    unsigned char mReserved41[0x3];
    float mDistanceMax;
    float mDistanceMin;
    float mElevationAngleEffect;
    PlayerCameraParamEventTalkAutoEventTalkCameraTypeValue mEventTalkCameraType;
    float mFovyFar;
    float mFovyNear;
    float mHeightOffset;
    float mLatFar;
    float mLatNear;
    float mLngFar;
    float mLngNear;
    float mLngRandom;
    float mRadiusFar;
    float mRadiusNear;
    bool mHideCheck;
    bool mIsMoveToFrontSide;
    bool mNoConnect;
    bool mSpeakerSwitching;
    unsigned char mEventTalkCameraTypeOverride;
    unsigned char mDistanceMinOverride;
    unsigned char mDistanceMaxOverride;
    unsigned char mRadiusNearOverride;
    unsigned char mRadiusFarOverride;
    unsigned char mLngNearOverride;
    unsigned char mLngFarOverride;
    unsigned char mLngRandomOverride;
    unsigned char mLatNearOverride;
    unsigned char mLatFarOverride;
    unsigned char mHeightOffsetOverride;
    unsigned char mFovyNearOverride;
    unsigned char mFovyFarOverride;
    unsigned char mElevationAngleEffectOverride;
    unsigned char mSpeakerSwitchingOverride;
    unsigned char mHideCheckOverride;
    unsigned char mIsMoveToFrontSideOverride;
    unsigned char mNoConnectOverride;
};

}  // namespace game::camera

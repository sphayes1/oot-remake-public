#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class EnemyDictionaryParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getASName();
    bool& getIsSetFrame();
    float& getFrameValue();
    bool& getIsAIASPlayDisable();
    sead::SafeString& getRematchEvent();
    sead::SafeString& getEventCameraAnimeName();
    bool& getIsSyncPartial();
    float& getCharacterBoundingRadius();
    sead::Vector3f& getCharacterBoundingSphereOfs();
    float& getCameraResetFrontLngOfs();
    float& getCameraResetLatOfs();
    float& getOptOverrideCameraLatMin();
    float& getOptOverrideCameraLatMax();
    sead::SafeString& getMotionRecorderDefaultAnim();
    float& getMotionRecorderDefaultTime();
    int& getMotionRecorderFrameTrimFront();
    int& getMotionRecorderFrameTrimBack();
    float& getMotionRecorderDefaultMorphFrame();
    bool& getIsEventTriggerByOtherActor();

    unsigned char mReserved00[0x38];
    sead::SafeString mASName;
    sead::SafeString mEventCameraAnimeName;
    sead::SafeString mMotionRecorderDefaultAnim;
    sead::SafeString mRematchEvent;
    unsigned char mReserved58[0x28];
    float mCameraResetFrontLngOfs;
    float mCameraResetLatOfs;
    float mCharacterBoundingRadius;
    sead::Vector3f mCharacterBoundingSphereOfs;
    float mFrameValue;
    float mMotionRecorderDefaultMorphFrame;
    float mMotionRecorderDefaultTime;
    int mMotionRecorderFrameTrimBack;
    int mMotionRecorderFrameTrimFront;
    float mOptOverrideCameraLatMax;
    float mOptOverrideCameraLatMin;
    bool mIsAIASPlayDisable;
    bool mIsEventTriggerByOtherActor;
    bool mIsSetFrame;
    bool mIsSyncPartial;
    unsigned char mASNameOverride;
    unsigned char mIsSetFrameOverride;
    unsigned char mFrameValueOverride;
    unsigned char mIsAIASPlayDisableOverride;
    unsigned char mRematchEventOverride;
    unsigned char mEventCameraAnimeNameOverride;
    unsigned char mIsSyncPartialOverride;
    unsigned char mReservedbf[0x1];
    unsigned char mCharacterBoundingRadiusOverride;
    unsigned char mCharacterBoundingSphereOfsOverride;
    unsigned char mCameraResetFrontLngOfsOverride;
    unsigned char mCameraResetLatOfsOverride;
    unsigned char mOptOverrideCameraLatMinOverride;
    unsigned char mOptOverrideCameraLatMaxOverride;
    unsigned char mMotionRecorderDefaultAnimOverride;
    unsigned char mMotionRecorderDefaultTimeOverride;
    unsigned char mMotionRecorderFrameTrimFrontOverride;
    unsigned char mMotionRecorderFrameTrimBackOverride;
    unsigned char mMotionRecorderDefaultMorphFrameOverride;
    unsigned char mIsEventTriggerByOtherActorOverride;
};

}  // namespace game::enemy

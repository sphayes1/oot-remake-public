#pragma once

#include "pp/ppParamVisitor.h"

namespace game::patrol {

enum class __attribute__((visibility("hidden"))) EventCaptureSettingResolutionValue : int;

class EventCaptureSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getTargetEventSettingParam();
    sead::SafeString& getEventSettingParamFileName();
    sead::SafeString& getScriptPath();
    game::patrol::EventCaptureSettingResolutionValue& getResolution();
    bool& getIsSetCaptureCutNumber();
    int& getCaptureStartCutNum();
    int& getCaptureEndCutNum();
    bool& getIsManyCapture();
    unsigned int& getCaptureCount();
    sead::SafeString& getLabel();
    bool& getIsPreRenderEvent();
    bool& getIsUseExr();
    bool& getEnableAviUpload();
    bool& getIsVisibleDebugDraw();
    bool& getIsVisibleUI();
    bool& getIsPostMovie();
    bool& getIsUnEquipe();
    bool& getIsChangeNight();

    unsigned char mReserved00[0x38];
    sead::SafeString mEventSettingParamFileName;
    sead::SafeString mLabel;
    sead::SafeString mScriptPath;
    sead::SafeString mTargetEventSettingParam;
    unsigned int mCaptureCount;
    int mCaptureEndCutNum;
    int mCaptureStartCutNum;
    EventCaptureSettingResolutionValue mResolution;
    bool mEnableAviUpload;
    bool mIsChangeNight;
    bool mIsManyCapture;
    bool mIsPostMovie;
    bool mIsPreRenderEvent;
    bool mIsSetCaptureCutNumber;
    bool mIsUnEquipe;
    bool mIsUseExr;
    bool mIsVisibleDebugDraw;
    bool mIsVisibleUI;
    unsigned char mTargetEventSettingParamOverride;
    unsigned char mEventSettingParamFileNameOverride;
    unsigned char mScriptPathOverride;
    unsigned char mResolutionOverride;
    unsigned char mIsSetCaptureCutNumberOverride;
    unsigned char mCaptureStartCutNumOverride;
    unsigned char mCaptureEndCutNumOverride;
    unsigned char mIsManyCaptureOverride;
    unsigned char mCaptureCountOverride;
    unsigned char mLabelOverride;
    unsigned char mIsPreRenderEventOverride;
    unsigned char mIsUseExrOverride;
    unsigned char mEnableAviUploadOverride;
    unsigned char mIsVisibleDebugDrawOverride;
    unsigned char mIsVisibleUIOverride;
    unsigned char mIsPostMovieOverride;
    unsigned char mIsUnEquipeOverride;
    unsigned char mIsChangeNightOverride;
};

}  // namespace game::patrol

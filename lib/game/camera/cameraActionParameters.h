#pragma once

#include "game/player/actionParameterBinding.h"

namespace game::ai {

class ExecuteCameraSetDof : public ActionParameterNode {
public:
    void bindParameters();

private:
    ParamPtr<float> mDistance;
    ParamPtr<bool> mIsAutoFocalDist;
    ParamPtr<float> mAutoFocasDistMin;
    ParamPtr<float> mFNumber;
    ParamPtr<float> mBluarLevel;
    ParamPtr<int32_t> mRequesterType;
    ParamPtr<bool> mIsEnableNear;
    ParamPtr<bool> mIsEnableNearDepthBlur;
    ParamPtr<float> mNearDepthBlurAdd;
    ParamPtr<bool> mIsPrimaryApply;
    ParamPtr<bool> mIsEnableFinalBlur;
    ParamPtr<bool> mIsEnableOverwriteVignetting;
    ParamPtr<bool> mIsEnableVignettingColor;
    ParamPtr<float> mVignettingRange;
    ParamPtr<float> mVignettingGradationRange;
    ParamPtr<sead::Vector3f> mVignettingColorRGB;
    ParamPtr<float> mVignettingColorA;
    ParamPtr<int32_t> mVignettingShapeType;
    ParamPtr<float> mVignettingShapeScaleX;
    ParamPtr<float> mVignettingShapeScaleY;
    ParamPtr<bool> mIsEnableDofFarCancel;
    ParamPtr<bool> mIsImmediate;
};

}  // namespace game::ai

#include "game/camera/cameraActionParameters.h"

namespace game::ai {

namespace keys {
extern const char AutoFocasDistMin[];
extern const char BluarLevel[];
extern const char Distance[];
extern const char FNumber[];
extern const char IsAutoFocalDist[];
extern const char IsEnableDofFarCancel[];
extern const char IsEnableFinalBlur[];
extern const char IsEnableNear[];
extern const char IsEnableNearDepthBlur[];
extern const char IsEnableOverwriteVignetting[];
extern const char IsEnableVignettingColor[];
extern const char IsImmediate[];
extern const char IsPrimaryApply[];
extern const char NearDepthBlurAdd[];
extern const char RequesterType[];
extern const char VignettingColorA[];
extern const char VignettingColorRGB[];
extern const char VignettingGradationRange[];
extern const char VignettingRange[];
extern const char VignettingShapeScaleX[];
extern const char VignettingShapeScaleY[];
extern const char VignettingShapeType[];
}  // namespace keys

void ExecuteCameraSetDof::bindParameters() {
    bindFloatInput(keys::Distance, mDistance);
    bindBoolInput(keys::IsAutoFocalDist, mIsAutoFocalDist);
    bindFloatInput(keys::AutoFocasDistMin, mAutoFocasDistMin);
    bindFloatInput(keys::FNumber, mFNumber);
    bindFloatInput(keys::BluarLevel, mBluarLevel);
    bindIntInput(keys::RequesterType, mRequesterType);
    bindBoolInput(keys::IsEnableNear, mIsEnableNear);
    bindBoolInput(keys::IsEnableNearDepthBlur, mIsEnableNearDepthBlur);
    bindFloatInput(keys::NearDepthBlurAdd, mNearDepthBlurAdd);
    bindBoolInput(keys::IsPrimaryApply, mIsPrimaryApply);
    bindBoolInput(keys::IsEnableFinalBlur, mIsEnableFinalBlur);
    bindBoolInput(keys::IsEnableOverwriteVignetting, mIsEnableOverwriteVignetting);
    bindBoolInput(keys::IsEnableVignettingColor, mIsEnableVignettingColor);
    bindFloatInput(keys::VignettingRange, mVignettingRange);
    bindFloatInput(keys::VignettingGradationRange, mVignettingGradationRange);
    bindVectorInput(keys::VignettingColorRGB, mVignettingColorRGB);
    bindFloatInput(keys::VignettingColorA, mVignettingColorA);
    bindIntInput(keys::VignettingShapeType, mVignettingShapeType);
    bindFloatInput(keys::VignettingShapeScaleX, mVignettingShapeScaleX);
    bindFloatInput(keys::VignettingShapeScaleY, mVignettingShapeScaleY);
    bindBoolInput(keys::IsEnableDofFarCancel, mIsEnableDofFarCancel);
    bindBoolInput(keys::IsImmediate, mIsImmediate);
}

}  // namespace game::ai

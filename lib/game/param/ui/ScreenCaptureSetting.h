#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

enum class __attribute__((visibility("hidden"))) ScreenCaptureSettingFormatValue : int;
enum class __attribute__((visibility("hidden"))) ScreenCaptureSettingLayerValue : int;
enum class __attribute__((visibility("hidden"))) ScreenCaptureSettingTargetValue : int;

class ScreenCaptureSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    ScreenCaptureSettingTargetValue& getTarget();
    pp::Vector2i& getSize();
    unsigned int& getDataSizeLimit();
    ScreenCaptureSettingLayerValue& getLayer();
    ScreenCaptureSettingFormatValue& getFormat();

    unsigned char mReserved00[0x38];
    unsigned int mDataSizeLimit;
    ScreenCaptureSettingFormatValue mFormat;
    ScreenCaptureSettingLayerValue mLayer;
    pp::Vector2i mSize;
    ScreenCaptureSettingTargetValue mTarget;
    unsigned char mTargetOverride;
    unsigned char mSizeOverride;
    unsigned char mDataSizeLimitOverride;
    unsigned char mLayerOverride;
    unsigned char mFormatOverride;
};

}  // namespace game::ui

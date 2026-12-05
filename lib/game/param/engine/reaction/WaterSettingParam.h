#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

enum class __attribute__((visibility("hidden"))) WaterSettingParamShapeTypeValue : int;

class WaterSettingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    bool mIsEnabled;
    unsigned char mIsEnabledOverride;
    unsigned char mReserved3a[0x2e];
    float mOverwiteThresholdInWaterRate;
    WaterSettingParamShapeTypeValue mShapeType;
    float mShapeVertexThickness;
    bool mIsEnabledFloatDown;
    bool mIsEnabledFloatMove;
    bool mIsEnabledFloatRotateIn;
    bool mIsEnabledFloatRotateOut;
    bool mIsEnabledFloatUp;
    bool mIsEnabledQueryAtContactDist;
    bool mIsEnabledWaterEnter;
    bool mIsEnabledWaterExit;
    bool mIsEnabledWaterIn;
    bool mIsEnabledWaterOut;
    bool mIsOverwiteThresholdInWaterRate;
    bool mIsUseExternalWaterInfo;
    bool mIsUsePriorityExternalInfo;
    unsigned char mIsEnabledWaterInOverride;
    unsigned char mIsEnabledWaterEnterOverride;
    unsigned char mIsEnabledWaterOutOverride;
    unsigned char mIsEnabledWaterExitOverride;
    unsigned char mIsEnabledFloatUpOverride;
    unsigned char mIsEnabledFloatDownOverride;
    unsigned char mIsEnabledFloatMoveOverride;
    unsigned char mIsEnabledFloatRotateInOverride;
    unsigned char mIsEnabledFloatRotateOutOverride;
    unsigned char mShapeTypeOverride;
    unsigned char mReserved8b[0x1];
    unsigned char mShapeVertexThicknessOverride;
    unsigned char mIsUseExternalWaterInfoOverride;
    unsigned char mIsUsePriorityExternalInfoOverride;
    unsigned char mIsOverwiteThresholdInWaterRateOverride;
    unsigned char mOverwiteThresholdInWaterRateOverride;
    unsigned char mIsEnabledQueryAtContactDistOverride;
};

}  // namespace engine::reaction

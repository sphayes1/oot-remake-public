#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class VolumeMaskUnitParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getEnable();
    bool& getAutoAdjustNear();
    int& getLayerReduceLevel();
    int& getLayerNumber();
    float& getLayerDistNonlinear();
    float& getShadowmapAmpLow();
    float& getShadowmapAmpHigh();
    int& getShadowmapPcfType();
    float& getRangeNear();
    float& getRangeFar();
    int& getGaussianKernel();
    pp::Color4f& getRenderMaskColor();

    unsigned char mReserved00[0x38];
    int mGaussianKernel;
    float mLayerDistNonlinear;
    int mLayerNumber;
    int mLayerReduceLevel;
    float mRangeFar;
    float mRangeNear;
    pp::Color4f mRenderMaskColor;
    float mShadowmapAmpHigh;
    float mShadowmapAmpLow;
    int mShadowmapPcfType;
    bool mAutoAdjustNear;
    bool mEnable;
    unsigned char mEnableOverride;
    unsigned char mAutoAdjustNearOverride;
    unsigned char mLayerReduceLevelOverride;
    unsigned char mLayerNumberOverride;
    unsigned char mLayerDistNonlinearOverride;
    unsigned char mShadowmapAmpLowOverride;
    unsigned char mShadowmapAmpHighOverride;
    unsigned char mShadowmapPcfTypeOverride;
    unsigned char mRangeNearOverride;
    unsigned char mRangeFarOverride;
    unsigned char mGaussianKernelOverride;
    unsigned char mRenderMaskColorOverride;
};

}  // namespace agl

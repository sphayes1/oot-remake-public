#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class CloudParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsEnable();
    bool& getIsDrawReduceBuffer();
    bool& getIsDisableFarClip();
    bool& getIsDisableDepthTest();
    bool& getIsSyncSunPosition();
    int& getDrawOrder();
    float& getCloudColorScale();
    pp::Color4f& getFogColor();
    float& getFogNear();
    float& getFogFar();
    float& getAttenuationForSky();
    int& getSunOccBufSize();
};

class ColorCorrectionStepHueRangeEffectElementParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getHueScale();
    float& getHueOffset();
    float& getSaturationScale();
    float& getSaturationOffset();
    float& getBrightnessScale();
    float& getBrightnessOffset();
};

class ColorCorrectionStepLuminanceRangeEffectElementParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Color4f& getScale();
    pp::Color4f& getOffset();
    float& getContrast();
    float& getContrastMid();
};

class CubeMapIlluminantParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getEnable();
    sead::SafeString& getReferEntity();
    sead::SafeString& getReferTex();
    float& getIntensity();
    float& getScale();
    pp::Color4f& getColor();
    int& getBlendType();
    float& getDistance();
};

class DLSSParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getEnable();
    bool& getJitteredMv();
    bool& getIsHdr();
    bool& getIsAutoExposure();
    unsigned int& getViewEnableMask();
    unsigned int& getMethod();
    unsigned int& getPreset();
};

class PlanarReflectionParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getStart();
    float& getEnd();
    int& getBlurType();
    int& getBlurNum();
    sead::Vector2f& getBlurKernel();
    int& getColorFormat();
    pp::Color4f& getColor();
    sead::Vector2f& getScale();
    sead::Vector2f& getScaleReduce();
    sead::Vector3f& getDir();
    float& getHeight();
};

class VolumeMaskParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getEnable();
    int& getShadowmapReduceLevel();
    bool& getDepthConvolveMax();
    bool& getShadowConvolveMax();
    bool& getUseRaymarch();
};

}  // namespace agl

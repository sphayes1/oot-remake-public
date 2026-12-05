#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class StarFieldDrawParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnable();
    sead::Vector3f& getCameraPos();
    float& getStepOffset();
    float& getCameraZoom();
    float& getIntensity();
    float& getIntensityLimit();
    sead::Vector3f& getConstValue();
    float& getGalaxyAgeParam();
    int& getQuality();

    unsigned char mReserved00[0x38];
    sead::Vector3f mCameraPos;
    float mCameraZoom;
    sead::Vector3f mConstValue;
    float mGalaxyAgeParam;
    float mIntensity;
    float mIntensityLimit;
    int mQuality;
    float mStepOffset;
    bool mEnable;
    unsigned char mEnableOverride;
    unsigned char mCameraPosOverride;
    unsigned char mStepOffsetOverride;
    unsigned char mCameraZoomOverride;
    unsigned char mIntensityOverride;
    unsigned char mIntensityLimitOverride;
    unsigned char mConstValueOverride;
    unsigned char mGalaxyAgeParamOverride;
    unsigned char mQualityOverride;
};

}  // namespace agl

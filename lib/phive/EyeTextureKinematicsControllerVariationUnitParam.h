#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerVariationUnitParamManualUVUpAxisValue : int;

class EyeTextureKinematicsControllerVariationUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x40];
    sead::SafeString mMaterialAnimKeyCenter;
    sead::SafeString mMaterialAnimKeyScroll;
    sead::Vector2f mEyeScaleCenterUV;
    sead::Vector2f mManualUVEyeCenter;
    EyeTextureKinematicsControllerVariationUnitParamManualUVUpAxisValue mManualUVLeftAxis;
    float mManualUVRangeDownMax;
    float mManualUVRangeLeftMax;
    float mManualUVRangeRightMax;
    float mManualUVRangeUpMax;
    EyeTextureKinematicsControllerVariationUnitParamManualUVUpAxisValue mManualUVUpAxis;
    bool mDisableEyeControl;
    bool mIs_ManualUVRange;
    unsigned char mEyeScaleCenterUVOverride;
    unsigned char mIs_ManualUVRangeOverride;
    unsigned char mManualUVEyeCenterOverride;
    unsigned char mManualUVUpAxisOverride;
    unsigned char mManualUVLeftAxisOverride;
    unsigned char mManualUVRangeUpMaxOverride;
    unsigned char mManualUVRangeDownMaxOverride;
    unsigned char mManualUVRangeLeftMaxOverride;
    unsigned char mManualUVRangeRightMaxOverride;
    unsigned char mMaterialAnimKeyScrollOverride;
    unsigned char mMaterialAnimKeyCenterOverride;
    unsigned char mReserved85[0x1];
    unsigned char mDisableEyeControlOverride;
};

}  // namespace phive

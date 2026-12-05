#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class ClothMeshParamTwistSwingAxisValue : int;
enum class __attribute__((visibility("hidden"))) ClothMeshParamBoneCorrectionAxisOrderValue : int;

class ClothMeshParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBaseBone;
    sead::SafeString mName;
    unsigned char mReserved48[0x38];
    sead::SafeString mPreset;
    sead::SafeString mWindPreset;
    ClothMeshParamBoneCorrectionAxisOrderValue mBoneCorrectionAxisOrder;
    float mTwistAngleCoef;
    float mTwistMaxAngle;
    ClothMeshParamTwistSwingAxisValue mTwistSwingAxis;
    bool mBoneCorrection;
    bool mKeepBoneLength;
    bool mTwist;
    unsigned char mNameOverride;
    unsigned char mBaseBoneOverride;
    unsigned char mWindPresetOverride;
    unsigned char mBoneCorrectionOverride;
    unsigned char mBoneCorrectionAxisOrderOverride;
    unsigned char mTwistOverride;
    unsigned char mTwistSwingAxisOverride;
    unsigned char mTwistAngleCoefOverride;
    unsigned char mTwistMaxAngleOverride;
    unsigned char mKeepBoneLengthOverride;
    unsigned char mPresetOverride;
};

}  // namespace phive

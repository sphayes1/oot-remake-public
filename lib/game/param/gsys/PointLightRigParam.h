#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class PointLightRigParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSpecularSize();
    bool& getIsGlare();
    int& getGlareShape();
    float& getGlareSize();
    float& getGlareDirPower();
    sead::Vector3f& getGlareDir();
    float& getGlareIntensity();
    float& getGlareDepthOfs();
    bool& getIsEnableShadow();

    unsigned char mReserved00[0xcc];
    float mGlareDepthOfs;
    sead::Vector3f mGlareDir;
    float mGlareDirPower;
    float mGlareIntensity;
    int mGlareShape;
    float mGlareSize;
    float mSpecularSize;
    bool mIsEnableShadow;
    bool mIsGlare;
    unsigned char mSpecularSizeOverride;
    unsigned char mIsGlareOverride;
    unsigned char mGlareShapeOverride;
    unsigned char mGlareSizeOverride;
    unsigned char mGlareDirPowerOverride;
    unsigned char mGlareDirOverride;
    unsigned char mGlareIntensityOverride;
    unsigned char mGlareDepthOfsOverride;
    unsigned char mIsEnableShadowOverride;
};

}  // namespace gsys

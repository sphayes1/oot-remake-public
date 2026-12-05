#pragma once

#include "game/param/gsys/LightRigBaseParam.h"

namespace gsys {

class LightRigBaseParamFields : public LightRigBaseParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x6c];
    int mAnmType;
    pp::Color4f mColor;
    pp::Color4f mColorOffset;
    float mCycleA;
    float mCycleAR;
    float mCycleB;
    float mCycleBR;
    float mDampParam;
    float mIntensity;
    sead::Vector3f mOffset;
    float mRadius;
    float mRadiusOffset;
    bool mIsOffsetWorld;
    bool mIsSyncScale;
    unsigned char mAnmTypeOverride;
    unsigned char mIntensityOverride;
    unsigned char mColorOverride;
    unsigned char mColorOffsetOverride;
    unsigned char mRadiusOverride;
    unsigned char mRadiusOffsetOverride;
    unsigned char mCycleAOverride;
    unsigned char mCycleBOverride;
    unsigned char mCycleAROverride;
    unsigned char mCycleBROverride;
    unsigned char mDampParamOverride;
    unsigned char mOffsetOverride;
    unsigned char mIsOffsetWorldOverride;
    unsigned char mIsSyncScaleOverride;
};

}  // namespace gsys

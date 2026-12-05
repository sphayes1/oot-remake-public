#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class MaskedLightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsEnableShadow();
    bool& getIsEnablePCF();
    bool& getIsEnableShadowDepthClamp();
    int& getEnableShadowCtx();
    bool& getIsLightViewOverride();
    sead::Vector3f& getLightViewTrans();
    sead::Vector3f& getLightViewRotate();
    bool& getIsLightProjOverride();
    float& getLightProjNear();
    float& getLightProjFar();
    float& getLightProjAspect();
    float& getLightProjFovy();

    unsigned char mReserved00[0x4c];
    int mEnableShadowCtx;
    float mLightProjAspect;
    float mLightProjFar;
    float mLightProjFovy;
    float mLightProjNear;
    sead::Vector3f mLightViewRotate;
    sead::Vector3f mLightViewTrans;
    bool mIsEnablePCF;
    bool mIsEnableShadow;
    bool mIsEnableShadowDepthClamp;
    bool mIsLightProjOverride;
    bool mIsLightViewOverride;
    unsigned char mIsEnableShadowOverride;
    unsigned char mIsEnablePCFOverride;
    unsigned char mIsEnableShadowDepthClampOverride;
    unsigned char mEnableShadowCtxOverride;
    unsigned char mIsLightViewOverrideOverride;
    unsigned char mLightViewTransOverride;
    unsigned char mLightViewRotateOverride;
    unsigned char mIsLightProjOverrideOverride;
    unsigned char mLightProjNearOverride;
    unsigned char mLightProjFarOverride;
    unsigned char mLightProjAspectOverride;
    unsigned char mLightProjFovyOverride;
};

}  // namespace gsys

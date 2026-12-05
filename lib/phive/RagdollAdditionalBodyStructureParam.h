#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) RagdollAdditionalBodyStructureParam;

class RagdollAdditionalBodyStructureParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mBodyBuoyancyScale;
    float mBodyFrictionScale;
    float mBodyMassRatio;
    float mBodyRestitutionScale;
    sead::Vector3f mCapsureCenterA;
    sead::Vector3f mCapsureCenterB;
    float mCapsureRadius;
    unsigned char mBodyMassRatioOverride;
    unsigned char mBodyFrictionScaleOverride;
    unsigned char mBodyRestitutionScaleOverride;
    unsigned char mBodyBuoyancyScaleOverride;
    unsigned char mCapsureRadiusOverride;
    unsigned char mCapsureCenterAOverride;
    unsigned char mCapsureCenterBOverride;
};

}  // namespace phive

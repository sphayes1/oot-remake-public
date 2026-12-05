#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class ProjectionShadowParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getProjName();
    float& getDensity();
    float& getDensityDrc();
    bool& getUseDensityDrc();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x78];
    sead::SafeString mProjName;
    float mDensity;
    float mDensityDrc;
    bool mUseDensityDrc;
    unsigned char mProjNameOverride;
    unsigned char mDensityOverride;
    unsigned char mDensityDrcOverride;
    unsigned char mUseDensityDrcOverride;
};

}  // namespace gsys

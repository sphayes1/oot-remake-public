#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ProjectionShadowParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector2f& getBiasScale();
    sead::Vector2f& getAnimTransVel();
    int& getAnimSwingCycX();
    int& getAnimSwingCycY();
    sead::Vector2f& getAnimSwingAmp();
    sead::Vector2f& getBiasTrans();
    float& getAnimRotSpeed();
    float& getBiasRotate();
    bool& getRepeat();

    unsigned char mReserved00[0x38];
    float mAnimRotSpeed;
    sead::Vector2f mAnimSwingAmp;
    int mAnimSwingCycX;
    int mAnimSwingCycY;
    sead::Vector2f mAnimTransVel;
    float mBiasRotate;
    sead::Vector2f mBiasScale;
    sead::Vector2f mBiasTrans;
    bool mRepeat;
    unsigned char mBiasScaleOverride;
    unsigned char mAnimTransVelOverride;
    unsigned char mAnimSwingCycXOverride;
    unsigned char mAnimSwingCycYOverride;
    unsigned char mAnimSwingAmpOverride;
    unsigned char mBiasTransOverride;
    unsigned char mAnimRotSpeedOverride;
    unsigned char mBiasRotateOverride;
    unsigned char mRepeatOverride;
};

}  // namespace agl

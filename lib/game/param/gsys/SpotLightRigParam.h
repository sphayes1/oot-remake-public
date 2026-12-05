#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class SpotLightRigParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSpecularSize();
    sead::Vector3f& getDirection();
    bool& getIsFollowDir();
    float& getAngle();
    float& getAnglePenumbra();
    float& getAngleDamp();
    bool& getIsEnableShadow();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xcc];
    float mAngle;
    float mAngleDamp;
    float mAnglePenumbra;
    sead::Vector3f mDirection;
    float mSpecularSize;
    bool mIsEnableShadow;
    bool mIsFollowDir;
    unsigned char mSpecularSizeOverride;
    unsigned char mDirectionOverride;
    unsigned char mIsFollowDirOverride;
    unsigned char mAngleOverride;
    unsigned char mAnglePenumbraOverride;
    unsigned char mAngleDampOverride;
    unsigned char mIsEnableShadowOverride;
};

}  // namespace gsys

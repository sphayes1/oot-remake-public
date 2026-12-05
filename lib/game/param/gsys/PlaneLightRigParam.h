#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class PlaneLightRigParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getType();
    sead::Vector2f& getSourceSize();
    sead::Vector3f& getNormal();
    sead::Vector3f& getTangent();
    bool& getIsFollowDir();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xcc];
    sead::Vector3f mNormal;
    sead::Vector2f mSourceSize;
    sead::Vector3f mTangent;
    int mType;
    bool mIsFollowDir;
    unsigned char mTypeOverride;
    unsigned char mSourceSizeOverride;
    unsigned char mNormalOverride;
    unsigned char mTangentOverride;
    unsigned char mIsFollowDirOverride;
};

}  // namespace gsys

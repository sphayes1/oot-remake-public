#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class SubModel {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBone;
    sead::SafeString mFmdbName;
    sead::SafeString mModelProjectName;
    sead::SafeString mSearchModelKey;
    unsigned char mFmdbNameOverride;
    unsigned char mModelProjectNameOverride;
    unsigned char mSearchModelKeyOverride;
    unsigned char mBoneOverride;
};

}  // namespace engine::component

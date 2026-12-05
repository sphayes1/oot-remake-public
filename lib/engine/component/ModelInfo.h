#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class ModelInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBoneNameForRepresentativeBone;
    sead::SafeString mFmdbName;
    sead::SafeString mFmdbNameForRepresentativeBone;
    sead::SafeString mModelProjectName;
    unsigned char mReserved58[0x28];
    sead::SafeString mSearchModelKey;
    unsigned char mReserved88[0x28];
    sead::Vector3f mDebugModelScale;
    bool mEnableModelBake;
    bool mIsExclusiveControl;
    unsigned char mSearchModelKeyOverride;
    unsigned char mReservedbf[0x2];
    unsigned char mDebugModelScaleOverride;
    unsigned char mEnableModelBakeOverride;
    unsigned char mIsExclusiveControlOverride;
    unsigned char mModelProjectNameOverride;
    unsigned char mFmdbNameOverride;
    unsigned char mFmdbNameForRepresentativeBoneOverride;
    unsigned char mBoneNameForRepresentativeBoneOverride;
};

}  // namespace engine::component

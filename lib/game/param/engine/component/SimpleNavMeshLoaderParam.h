#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class SimpleNavMeshLoaderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getNavMeshPath();
    sead::SafeString& getNavVolumePath();

    unsigned char mReserved00[0x38];
    sead::SafeString mNavMeshPath;
    sead::SafeString mNavVolumePath;
    unsigned char mNavMeshPathOverride;
    unsigned char mNavVolumePathOverride;
};

}  // namespace engine::component

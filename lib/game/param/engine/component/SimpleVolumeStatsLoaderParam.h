#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class SimpleVolumeStatsLoaderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getVolumeStatsSourcePath();

    unsigned char mReserved00[0x38];
    sead::SafeString mVolumeStatsSourcePath;
    unsigned char mVolumeStatsSourcePathOverride;
};

}  // namespace engine::component

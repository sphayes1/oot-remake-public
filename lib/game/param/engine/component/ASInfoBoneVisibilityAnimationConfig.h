#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class ASInfoBoneVisibilityAnimationConfig {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getFileName();
    bool& getIsRandom();

    unsigned char mReserved00[0x38];
    sead::SafeString mFileName;
    bool mIsRandom;
    unsigned char mFileNameOverride;
    unsigned char mIsRandomOverride;
};

}  // namespace engine::component

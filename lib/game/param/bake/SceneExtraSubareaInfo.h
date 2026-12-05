#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bake {

class SceneExtraSubareaInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    float mLoadDistance;
    int mX;
    int mZ;
    unsigned char mXOverride;
    unsigned char mZOverride;
    unsigned char mNameOverride;
    unsigned char mLoadDistanceOverride;
};

}  // namespace game::bake

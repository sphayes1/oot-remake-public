#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class RepresentedByHeightMapRegisteredActorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mActorName;
    sead::SafeString mTextureName;
    float mBaseWidth;
    float mHeightScale;
    unsigned char mActorNameOverride;
    unsigned char mTextureNameOverride;
    unsigned char mHeightScaleOverride;
    unsigned char mBaseWidthOverride;
};

}  // namespace game::component

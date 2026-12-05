#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class KotakeKoumeConfusionAnimeChangeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAttackerProvokeStartFrame;
    float mFollowerProvokeEndFrame;
    int mLife;
    bool mIsFakeAnime;
    unsigned char mLifeOverride;
    unsigned char mIsFakeAnimeOverride;
    unsigned char mAttackerProvokeStartFrameOverride;
    unsigned char mFollowerProvokeEndFrameOverride;
};

}  // namespace game::enemy

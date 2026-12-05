#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class EnemyLifeVariationParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mColdRainPer;
    float mColdRainTemputure;
    bool mIsColdRainReaction;
    bool mIsWeatherReaction;
    unsigned char mIsWeatherReactionOverride;
    unsigned char mIsColdRainReactionOverride;
    unsigned char mColdRainTemputureOverride;
    unsigned char mColdRainPerOverride;
};

}  // namespace game::enemy

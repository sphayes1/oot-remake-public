#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class KotakeKoumeMoveAnimeSerectParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAddWeight;
    float mBaseWeight;
    int mMaxChainNum;
    int mMaxSkipNum;
    unsigned char mBaseWeightOverride;
    unsigned char mAddWeightOverride;
    unsigned char mMaxChainNumOverride;
    unsigned char mMaxSkipNumOverride;
};

}  // namespace game::enemy

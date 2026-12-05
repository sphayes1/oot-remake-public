#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResForestTex {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getTex();
    pp::Color4f& getColorScale();
    float& getWeight();

    unsigned char mReserved00[0x38];
    sead::SafeString mTex;
    pp::Color4f mColorScale;
    float mWeight;
    unsigned char mTexOverride;
    unsigned char mColorScaleOverride;
    unsigned char mWeightOverride;
};

}  // namespace game::foliage

#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class ModelVariationAnim {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getFmab();
    float& getFrame();
    bool& getIsPlay();

    unsigned char mReserved00[0x38];
    sead::SafeString mFmab;
    float mFrame;
    bool mIsPlay;
    unsigned char mFmabOverride;
    unsigned char mFrameOverride;
    unsigned char mIsPlayOverride;
};

}  // namespace engine::component

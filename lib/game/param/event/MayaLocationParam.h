#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class MayaLocationParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mBancParamName;
    sead::Vector3f mLoDOutputSize;
    float mOutputLandmarkRange;
    sead::Vector3f mOutputSize;
    unsigned char mBancParamNameOverride;
    unsigned char mOutputLandmarkRangeOverride;
    unsigned char mOutputSizeOverride;
    unsigned char mLoDOutputSizeOverride;
};

}  // namespace game::event

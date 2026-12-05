#pragma once

#include "agl/OfxPresetBaseParam.h"

namespace agl {

class OfxLensFlarePresetParam : public OfxPresetBaseParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved98[0xe8 - sizeof(OfxPresetBaseParam)];
    int mCoreOcclusionType;
    float mScrEdgeFlash;
    float mScrEdgePow;
    int mScrEdgeType;
    float mSizeBaseScale;
    unsigned char mSizeBaseScaleOverride;
    unsigned char mCoreOcclusionTypeOverride;
    unsigned char mScrEdgeTypeOverride;
    unsigned char mScrEdgePowOverride;
    unsigned char mScrEdgeFlashOverride;
};

}  // namespace agl

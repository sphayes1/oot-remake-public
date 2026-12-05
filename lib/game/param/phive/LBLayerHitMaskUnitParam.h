#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBLayerHitMaskUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getLayerHitMaskEntity();
    sead::SafeString& getSubLayerHitMaskEntity();

    unsigned char mReserved00[0x38];
    sead::SafeString mLayerHitMaskEntity;
    sead::SafeString mSubLayerHitMaskEntity;
    unsigned char mLayerHitMaskEntityOverride;
    unsigned char mSubLayerHitMaskEntityOverride;
};

}  // namespace phive

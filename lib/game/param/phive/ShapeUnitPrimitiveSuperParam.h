#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitPrimitiveSuperParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    float mMassDistributionFactor;
    unsigned int mNameHash;
    sead::Vector3f mOffsetRotation;
    sead::Vector3f mOffsetTranslation;
    unsigned char mReserved80[0x1];
    unsigned char mOffsetRotationOverride;
    unsigned char mOffsetTranslationOverride;
    unsigned char mMassDistributionFactorOverride;
    unsigned char mNameHashOverride;
};

}  // namespace phive

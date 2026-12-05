#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class InstancingPrimitivesPlacementParamFields : public InstancingPrimitivesPlacementParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    unsigned int mNameHash;
    sead::Vector3f mOffsetRotate;
    float mOffsetScale;
    sead::Vector3f mOffsetTranslation;
    int mShapeIndex;
    unsigned char mShapeIndexOverride;
    unsigned char mOffsetTranslationOverride;
    unsigned char mOffsetRotateOverride;
    unsigned char mOffsetScaleOverride;
    unsigned char mNameHashOverride;
};

}  // namespace phive

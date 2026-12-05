#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class EmitTerrorWhenDathParma {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mRadius;
    float mTerrorLevel;
    unsigned char mTerrorLevelOverride;
    unsigned char mRadiusOverride;
};

}  // namespace game::object

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class PolygonOffset {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getOffset();
    float& getScale();

    unsigned char mReserved00[0x38];
    float mOffset;
    float mScale;
    unsigned char mOffsetOverride;
    unsigned char mScaleOverride;
};

}  // namespace game::gfx

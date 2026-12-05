#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitModelHeightFieldParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector2f& getGridSize();
    sead::SafeString& getPath();

    unsigned char mReserved00[0x60];
    sead::SafeString mPath;
    sead::Vector2f mGridSize;
    unsigned char mReserved70[0x1];
    unsigned char mGridSizeOverride;
    unsigned char mPathOverride;
};

}  // namespace phive

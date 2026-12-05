#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class BreakableGraphEdge {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::Vector2i& getNodeIdx();
    int& getIsUnbreakable();

    unsigned char mReserved00[0x38];
    int mIsUnbreakable;
    pp::Vector2i mNodeIdx;
    unsigned char mNodeIdxOverride;
    unsigned char mIsUnbreakableOverride;
};

}  // namespace phive

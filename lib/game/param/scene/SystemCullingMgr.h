#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

class SystemCullingMgr {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getNewProperty00();

    unsigned char mReserved00[0x38];
    int mNewProperty00;
    unsigned char mNewProperty00Override;
};

}  // namespace game::scene

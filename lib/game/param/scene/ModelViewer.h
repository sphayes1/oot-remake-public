#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

class ModelViewer {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getInitHdriIndex();

    unsigned char mReserved00[0x38];
    int mInitHdriIndex;
    unsigned char mInitHdriIndexOverride;
};

}  // namespace game::scene

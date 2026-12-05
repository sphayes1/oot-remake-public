#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class DungeonMapCaptureParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getNear();
    float& getFar();

    unsigned char mReserved00[0x38];
    float mFar;
    float mNear;
    unsigned char mNearOverride;
    unsigned char mFarOverride;
};

}  // namespace game::ui

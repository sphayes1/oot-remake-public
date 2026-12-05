#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorCheckParamBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsInitEnable();

    unsigned char mReserved00[0x38];
    bool mIsInitEnable;
    unsigned char mIsInitEnableOverride;
};

}  // namespace game::pa

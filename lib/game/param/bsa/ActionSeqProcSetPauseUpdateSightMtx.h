#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcSetPauseUpdateSightMtx {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getEnable();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3d];
    bool mEnable;
    unsigned char mEnableOverride;
};

}  // namespace game::bsa

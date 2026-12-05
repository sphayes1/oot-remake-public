#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BgmPropertyS32 {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getValue();

    unsigned char mReserved00[0x44];
    int mValue;
    unsigned char mValueOverride;
};

}  // namespace game::sound

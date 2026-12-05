#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class GuardParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    int mDamageCount;
    int mGuardCount;
    float mUnguardTime;
    unsigned char mGuardCountOverride;
    unsigned char mDamageCountOverride;
    unsigned char mUnguardTimeOverride;
};

}  // namespace game::bsa

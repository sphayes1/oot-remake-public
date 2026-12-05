#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckCharacterOn {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsCheckSomethingOn();

    unsigned char mReserved00[0x38];
    bool mIsCheckSomethingOn;
    unsigned char mIsCheckSomethingOnOverride;
};

}  // namespace game::attention

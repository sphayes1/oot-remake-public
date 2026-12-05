#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BgmPropertyName {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getNameHash();

    unsigned char mReserved00[0x38];
    unsigned int mNameHash;
    unsigned char mNameHashOverride;
};

}  // namespace game::sound

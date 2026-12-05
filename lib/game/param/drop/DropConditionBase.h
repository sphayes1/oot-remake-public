#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

class DropConditionBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getDefineNameHash();

    unsigned char mReserved00[0x38];
    unsigned int mDefineNameHash;
    unsigned char mDefineNameHashOverride;
};

}  // namespace game::drop

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcActivateLookIK {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    unsigned int mDefineNameHash;
    unsigned char mDefineNameHashOverride;
};

}  // namespace game::bsa

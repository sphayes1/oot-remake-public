#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcSetLogicBool {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    sead::SafeString mVarName;
    unsigned int mVarHash;
    bool mSetValue;
    unsigned char mVarNameOverride;
    unsigned char mVarHashOverride;
    unsigned char mSetValueOverride;
};

}  // namespace game::bsa

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcSetBlackBoardBool {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getBBKey();
    bool& getSetValue();

    unsigned char mReserved00[0x38];
    unsigned int mDefineNameHash;
    unsigned char mDefineNameHashOverride;
    unsigned char mReserved3d[0x3];
    sead::SafeString mBBKey;
    bool mSetValue;
    unsigned char mBBKeyOverride;
    unsigned char mSetValueOverride;
};

}  // namespace game::bsa

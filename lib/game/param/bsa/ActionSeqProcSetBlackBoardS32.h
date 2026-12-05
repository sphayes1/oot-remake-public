#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeqProcSetBlackBoardS32 {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    unsigned int mDefineNameHash;
    unsigned char mDefineNameHashOverride;
    unsigned char mReserved3d[0x3];
    sead::SafeString mBBKey;
    sead::SafeString mBlackboardParamTable;
    int mMax;
    int mMin;
    int mSetValue;
    bool mInitValue;
    bool mIsAdd;
    bool mIsUseClamp;
    unsigned char mBlackboardParamTableOverride;
    unsigned char mBBKeyOverride;
    unsigned char mInitValueOverride;
    unsigned char mSetValueOverride;
    unsigned char mIsAddOverride;
    unsigned char mIsUseClampOverride;
    unsigned char mMinOverride;
    unsigned char mMaxOverride;
};

}  // namespace game::bsa

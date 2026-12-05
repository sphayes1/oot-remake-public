#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

enum class DropSubTableItemTypeValue : int;

class DropSubTableItem {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mDropActorName;
    unsigned char mReserved40[0x28];
    float mBadLuckValueRate;
    unsigned int mDropCreateCount;
    int mDropProbability;
    DropSubTableItemTypeValue mType;
    bool mIsReplace;
    unsigned char mTypeOverride;
    unsigned char mReserved7a[0x1];
    unsigned char mDropActorNameOverride;
    unsigned char mDropCreateCountOverride;
    unsigned char mDropProbabilityOverride;
    unsigned char mBadLuckValueRateOverride;
    unsigned char mIsReplaceOverride;
};

}  // namespace game::drop

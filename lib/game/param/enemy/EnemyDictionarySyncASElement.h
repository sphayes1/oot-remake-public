#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class EnemyDictionarySyncASElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getSyncNameFrom();
    sead::SafeString& getSyncNameTo();

    unsigned char mReserved00[0x38];
    sead::SafeString mSyncNameFrom;
    sead::SafeString mSyncNameTo;
    unsigned char mSyncNameFromOverride;
    unsigned char mSyncNameToOverride;
};

}  // namespace game::enemy

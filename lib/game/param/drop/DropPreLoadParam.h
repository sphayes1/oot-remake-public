#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

class DropPreLoadParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActorName();
    int& getNum();

    unsigned char mReserved00[0x38];
    sead::SafeString mActorName;
    int mNum;
    unsigned char mActorNameOverride;
    unsigned char mNumOverride;
};

}  // namespace game::drop

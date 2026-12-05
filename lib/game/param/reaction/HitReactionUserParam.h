#pragma once

#include "pp/ppParamVisitor.h"

namespace game::reaction {

class HitReactionUserParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();

    unsigned char mReserved00[0x70];
    sead::SafeString mName;
    unsigned char mNameOverride;
};

}  // namespace game::reaction

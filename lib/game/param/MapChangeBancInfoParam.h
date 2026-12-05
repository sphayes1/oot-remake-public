#pragma once

#include "pp/ppParamVisitor.h"

namespace game {

class MapChangeBancInfoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBancName();

    unsigned char mReserved00[0x38];
    sead::SafeString mBancName;
    unsigned char mBancNameOverride;
};

}  // namespace game

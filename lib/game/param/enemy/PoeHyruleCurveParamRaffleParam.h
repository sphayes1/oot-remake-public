#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class PoeHyruleCurveParamRaffleParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBoolExp();

    unsigned char mReserved00[0x38];
    sead::SafeString mBoolExp;
    unsigned char mReserved40[0x29];
    unsigned char mBoolExpOverride;
};

}  // namespace game::enemy

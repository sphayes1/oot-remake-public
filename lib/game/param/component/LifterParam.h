#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class LifterParamLiftGradeValue : int;

class LifterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x3f];
    sead::SafeString mLiftThrowParamsDefaultKey;
    LifterParamLiftGradeValue mLiftGrade;
    bool mIsLiftCreaterActorIfPossible;
    unsigned char mReserved8d[0x1];
    unsigned char mLiftThrowParamsDefaultKeyOverride;
    unsigned char mLiftGradeOverride;
    unsigned char mIsLiftCreaterActorIfPossibleOverride;
};

}  // namespace game::component

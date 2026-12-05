#pragma once

#include "pp/ppParamVisitor.h"

namespace game {

class OrderedBranchItem {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getConditionGameData();
    bool& getJudgementCondition();
    sead::SafeString& getExcludeGameData();

    unsigned char mReserved00[0x38];
    sead::SafeString mConditionGameData;
    sead::SafeString mExcludeGameData;
    bool mJudgementCondition;
    unsigned char mConditionGameDataOverride;
    unsigned char mJudgementConditionOverride;
    unsigned char mExcludeGameDataOverride;
};

}  // namespace game

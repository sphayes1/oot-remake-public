#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

class ConditionalSchedule {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getConditionFlag();
    bool& getIsReverseCondition();

    unsigned char mReserved00[0x88];
    bool mIsResetRecentTalkFlagOnChange;
    unsigned char mReserved89[0x2];
    unsigned char mIsResetRecentTalkFlagOnChangeOverride;
    unsigned char mReserved8c[0x4];
    sead::SafeString mConditionFlag;
    bool mIsReverseCondition;
    unsigned char mConditionFlagOverride;
    unsigned char mIsReverseConditionOverride;
};

}  // namespace game::aischedule

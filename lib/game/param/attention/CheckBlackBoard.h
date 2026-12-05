#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckBlackBoard {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBlackBloardName();
    bool& getIsReverseCondition();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackBloardName;
    bool mIsReverseCondition;
    unsigned char mBlackBloardNameOverride;
    unsigned char mIsReverseConditionOverride;
};

}  // namespace game::attention

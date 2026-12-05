#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckTag {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getTagName();
    bool& getIsReverseCondition();

    unsigned char mReserved00[0x38];
    sead::SafeString mTagName;
    bool mIsReverseCondition;
    unsigned char mTagNameOverride;
    unsigned char mIsReverseConditionOverride;
};

}  // namespace game::attention

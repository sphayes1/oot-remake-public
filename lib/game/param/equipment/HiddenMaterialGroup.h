#pragma once

#include "pp/ppParamVisitor.h"

namespace game::equipment {

class HiddenMaterialGroup {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGroupName();

    unsigned char mReserved00[0x38];
    sead::SafeString mGroupName;
    unsigned char mReserved40[0x28];
    unsigned char mGroupNameOverride;
};

}  // namespace game::equipment

#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class SettingBaseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnabled();

    unsigned char mReserved00[0x38];
    bool mIsEnabled;
    unsigned char mIsEnabledOverride;
};

}  // namespace engine::reaction

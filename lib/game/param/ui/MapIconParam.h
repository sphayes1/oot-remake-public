#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class MapIconParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getTextID();

    unsigned char mReserved00[0x38];
    sead::SafeString mTextID;
    unsigned char mTextIDOverride;
};

}  // namespace game::ui

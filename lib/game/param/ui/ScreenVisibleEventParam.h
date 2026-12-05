#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class ScreenVisibleEventParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getScreenNameShort();

    unsigned char mReserved00[0x60];
    sead::SafeString mScreenNameShort;
    unsigned char mScreenNameShortOverride;
};

}  // namespace game::ui

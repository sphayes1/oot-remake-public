#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class StaffInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsCorporation();
    sead::SafeString& getName();

    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    bool mIsCorporation;
    unsigned char mIsCorporationOverride;
    unsigned char mNameOverride;
};

}  // namespace game::ui

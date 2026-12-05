#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

enum class __attribute__((visibility("hidden"))) StaffRollSetRoleTypeValue : int;

class StaffRollSet {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mRole;
    unsigned char mReserved40[0x28];
    StaffRollSetRoleTypeValue mRoleType;
    bool mIsForceSingle;
    bool mIsHiddenRole;
    unsigned char mRoleTypeOverride;
    unsigned char mRoleOverride;
    unsigned char mIsHiddenRoleOverride;
    unsigned char mReserved71[0x1];
    unsigned char mIsForceSingleOverride;
};

}  // namespace game::ui

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BgmAreaInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBgmName;
    sead::SafeString mBgmNameAdult;
    sead::SafeString mBgmNameChild;
    bool mIsUseDifferentBgm;
    unsigned char mIsUseDifferentBgmOverride;
    unsigned char mBgmNameOverride;
    unsigned char mBgmNameAdultOverride;
    unsigned char mBgmNameChildOverride;
};

}  // namespace game::sound

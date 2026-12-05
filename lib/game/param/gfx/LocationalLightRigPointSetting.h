#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightRigPointSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x74];
    sead::Vector3f mPositionOffset;
    bool mIsEnable;
    bool mIsUseTimeTalbe;
    bool mIsValidVolumeFog;
    unsigned char mIsEnableOverride;
    unsigned char mPositionOffsetOverride;
    unsigned char mIsValidVolumeFogOverride;
    unsigned char mIsUseTimeTalbeOverride;
};

}  // namespace game::gfx

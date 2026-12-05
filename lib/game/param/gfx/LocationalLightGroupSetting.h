#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightGroupSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getHash();
    bool& getEnableGroupOffset();
    sead::Vector3f& getGroupOffset();

    unsigned char mReserved00[0x70];
    sead::Vector3f mGroupOffset;
    unsigned int mHash;
    bool mEnableGroupOffset;
    unsigned char mReserved81[0x1];
    unsigned char mHashOverride;
    unsigned char mEnableGroupOffsetOverride;
    unsigned char mGroupOffsetOverride;
};

}  // namespace game::gfx

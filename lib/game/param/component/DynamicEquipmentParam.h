#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class DynamicEquipmentParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xa4];
    sead::Vector3f mDrawRotateOffset;
    sead::Vector3f mDrawTransOffset;
    float mPlayerEquipScale;
    sead::Vector3f mSheathRotateOffset;
    sead::Vector3f mSheathTransOffset;
    unsigned char mSheathTransOffsetOverride;
    unsigned char mSheathRotateOffsetOverride;
    unsigned char mDrawTransOffsetOverride;
    unsigned char mDrawRotateOffsetOverride;
    unsigned char mPlayerEquipScaleOverride;
};

}  // namespace game::component

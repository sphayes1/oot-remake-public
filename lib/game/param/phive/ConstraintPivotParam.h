#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ConstraintPivotParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mPivotA_Rotation;
    sead::Vector3f mPivotA_Translation;
    sead::Vector3f mPivotB_Rotation;
    sead::Vector3f mPivotB_Translation;
    unsigned char mPivotA_TranslationOverride;
    unsigned char mPivotA_RotationOverride;
    unsigned char mPivotB_TranslationOverride;
    unsigned char mPivotB_RotationOverride;
};

}  // namespace phive

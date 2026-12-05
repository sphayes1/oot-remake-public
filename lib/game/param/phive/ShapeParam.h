#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getUseInstancingCompound();
    sead::SafeString& getTrackingBoneName();
    bool& getEnableBreakableShapeCompound();

    unsigned char mReserved00[0x250];
    sead::SafeString mTrackingBoneName;
    bool mEnableBreakableShapeCompound;
    bool mUseInstancingCompound;
    unsigned char mReserved25a[0xc];
    unsigned char mUseInstancingCompoundOverride;
    unsigned char mReserved267[0x1];
    unsigned char mTrackingBoneNameOverride;
    unsigned char mReserved269[0x1];
    unsigned char mEnableBreakableShapeCompoundOverride;
};

}  // namespace phive

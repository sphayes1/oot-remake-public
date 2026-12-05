#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class RigidBodyEntityTrackingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x58];
    sead::SafeString mRigidBodyAlias;
    sead::SafeString mRigidBodyControllerName;
    sead::SafeString mRigidBodyName;
    int mTrackingChildShapeIndex;
    bool mUseNextMainRigidBodyMatrix;
    unsigned char mRigidBodyAliasOverride;
    unsigned char mRigidBodyControllerNameOverride;
    unsigned char mRigidBodyNameOverride;
    unsigned char mTrackingChildShapeIndexOverride;
    unsigned char mUseNextMainRigidBodyMatrixOverride;
};

}  // namespace phive

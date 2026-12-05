#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class RigidBodySensorTrackingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x58];
    sead::SafeString mRigidBodyAlias;
    sead::SafeString mRigidBodyControllerName;
    sead::SafeString mRigidBodyName;
    bool mTreatStartTrackAsAddedToWorld;
    unsigned char mRigidBodyAliasOverride;
    unsigned char mRigidBodyControllerNameOverride;
    unsigned char mRigidBodyNameOverride;
    unsigned char mTreatStartTrackAsAddedToWorldOverride;
};

}  // namespace phive

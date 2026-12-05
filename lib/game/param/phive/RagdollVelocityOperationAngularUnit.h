#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class RagdollVelocityOperationAngularUnit {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getReferenceJointBodyName();

    unsigned char mReserved00[0x40];
    sead::SafeString mReferenceJointBodyName;
    unsigned char mReferenceJointBodyNameOverride;
};

}  // namespace phive

#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class AliasSensorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getAliasSensor();
    sead::SafeString& getControllerName();
    sead::SafeString& getRigidBodyName();

    unsigned char mReserved00[0x38];
    sead::SafeString mAliasSensor;
    sead::SafeString mControllerName;
    sead::SafeString mRigidBodyName;
    unsigned char mAliasSensorOverride;
    unsigned char mControllerNameOverride;
    unsigned char mRigidBodyNameOverride;
};

}  // namespace phive

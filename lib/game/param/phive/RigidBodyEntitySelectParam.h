#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RigidBodyEntitySelectParamRigidBodyEntitySelectTargetTypeValue : int;

class RigidBodyEntitySelectParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    RigidBodyEntitySelectParamRigidBodyEntitySelectTargetTypeValue& getRigidBodyEntitySelectTargetType();
    sead::SafeString& getRigidBodyControllerName();
    sead::SafeString& getRigidBodyName();
    sead::SafeString& getCharacterMatterRigidBodyName();

    unsigned char mReserved00[0x38];
    sead::SafeString mCharacterMatterRigidBodyName;
    sead::SafeString mRigidBodyControllerName;
    sead::SafeString mRigidBodyName;
    RigidBodyEntitySelectParamRigidBodyEntitySelectTargetTypeValue mRigidBodyEntitySelectTargetType;
    unsigned char mRigidBodyEntitySelectTargetTypeOverride;
    unsigned char mRigidBodyControllerNameOverride;
    unsigned char mRigidBodyNameOverride;
    unsigned char mCharacterMatterRigidBodyNameOverride;
};

}  // namespace phive

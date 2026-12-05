#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class RagdollJointStructureParam;

class RagdollJointStructureObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter* mAxisParam;
    pp::EmbeddedParameter* mDynamicsParam;
    unsigned char mReserved48[0x8];
    pp::EmbeddedParameter* mLimitParam;
    unsigned char mReserved58[0x8];
    pp::EmbeddedParameter* mShapeParam;
    unsigned char mReserved68[0x5];
    unsigned char mAxisParamOverride;
    unsigned char mLimitParamOverride;
    unsigned char mShapeParamOverride;
    unsigned char mDynamicsParamOverride;
};

}  // namespace phive

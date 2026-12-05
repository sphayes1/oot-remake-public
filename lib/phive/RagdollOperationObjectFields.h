#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class RagdollOperationParam;

class RagdollOperationObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter* mAllOperationAngular;
    pp::EmbeddedParameter* mAllOperationLinear;
    pp::EmbeddedParameter mBodyOperationAngular;
    unsigned char mReserved50[0x30];
    pp::EmbeddedParameter mBodyOperationLinear;
    unsigned char mReserved88[0x39];
    unsigned char mAllOperationLinearOverride;
    unsigned char mBodyOperationLinearOverride;
    unsigned char mReservedC3[0x1];
    unsigned char mAllOperationAngularOverride;
    unsigned char mBodyOperationAngularOverride;
};

}  // namespace phive

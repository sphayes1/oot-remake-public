#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class HelperBoneParam;

class HelperBoneObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBoneNames;
    unsigned char mBoneNamesStorage[0x20];
    pp::EmbeddedParameter mDrivenParams;
    unsigned char mDrivenParamsStorage[0x20];
    pp::EmbeddedParameter mDriverParams;
    unsigned char mDriverParamsStorage[0x20];
    pp::EmbeddedParameter mParentConstraintParams;
    unsigned char mParentConstraintParamsStorage[0x20];
    unsigned char mReservedd8[0x1];
    unsigned char mBoneNamesOverride;
    unsigned char mDriverParamsOverride;
    unsigned char mDrivenParamsOverride;
    unsigned char mParentConstraintParamsOverride;
};

}  // namespace phive

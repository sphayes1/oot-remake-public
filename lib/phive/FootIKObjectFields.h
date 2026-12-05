#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class FootIKParam;

class FootIKObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mFootMultiBoneIKSolverParam;
    unsigned char mFootMultiBoneIKSolverParamStorage[0x20];
    pp::EmbeddedParameter mFootOnlyTransIKSolverParam;
    unsigned char mFootOnlyTransIKSolverParamStorage[0x20];
    pp::EmbeddedParameter mFootTwoBoneIKSolverParam;
    unsigned char mFootTwoBoneIKSolverParamStorage[0x20];
    pp::EmbeddedParameter mOptionParam;
    unsigned char mOptionParamStorage[0x20];
    unsigned char mReservedd8[0x5f];
    unsigned char mFootTwoBoneIKSolverParamOverride;
    unsigned char mFootMultiBoneIKSolverParamOverride;
    unsigned char mFootOnlyTransIKSolverParamOverride;
    unsigned char mOptionParamOverride;
};

}  // namespace phive

#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class CharacterControllerParam;

class CharacterControllerObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mMatterRigidBodyNames;
    unsigned char mMatterRigidBodyNamesStorage[0x20];
    pp::EmbeddedParameter mMoveStateParam;
    unsigned char mMoveStateParamStorage[0x20];
    unsigned char mReserved90[0x18];
    pp::EmbeddedParameter mResultComponentParam;
    unsigned char mResultComponentParamStorage[0x20];
    unsigned char mReservedd0[0x10];
    pp::EmbeddedParameter mUpdateComponentParam;
    unsigned char mUpdateComponentParamStorage[0x20];
    unsigned char mReserved108[0x29];
    unsigned char mMatterRigidBodyNamesOverride;
    unsigned char mReserved132[0xb];
    unsigned char mUpdateComponentParamOverride;
    unsigned char mResultComponentParamOverride;
    unsigned char mMoveStateParamOverride;
};

}  // namespace phive

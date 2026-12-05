#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class RagdollStructureParam;

class RagdollStructureObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAdditionalBodyStructures;
    unsigned char mAdditionalBodyStructuresStorage[0x20];
    unsigned char mReserved60[0x10];
    pp::EmbeddedParameter mBodyGroup;
    unsigned char mBodyGroupStorage[0x20];
    unsigned char mReserved98[0x10];
    pp::EmbeddedParameter mBodyVelocityDriveAttenuation;
    unsigned char mBodyVelocityDriveAttenuationStorage[0x20];
    unsigned char mReservedd0[0x10];
    pp::EmbeddedParameter mJointBodyStructures;
    unsigned char mJointBodyStructuresStorage[0x20];
    unsigned char mReserved108[0x58];
    pp::EmbeddedParameter mUserShapeTagMask;
    unsigned char mUserShapeTagMaskStorage[0x20];
    unsigned char mReserved188[0x41];
    unsigned char mJointBodyStructuresOverride;
    unsigned char mAdditionalBodyStructuresOverride;
    unsigned char mReserved1cb[0xb];
    unsigned char mUserShapeTagMaskOverride;
    unsigned char mReserved1d7[0xe];
    unsigned char mBodyVelocityDriveAttenuationOverride;
    unsigned char mBodyGroupOverride;
};

}  // namespace phive

#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class ConstraintControllerBoneJointParam;

class ConstraintControllerBoneJointObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBallAndSocketArray;
    unsigned char mBallAndSocketArrayStorage[0x20];
    pp::EmbeddedParameter mFixedArray;
    unsigned char mFixedArrayStorage[0x20];
    pp::EmbeddedParameter mGeneralFixedArray;
    unsigned char mGeneralFixedArrayStorage[0x20];
    pp::EmbeddedParameter mHingeArray;
    unsigned char mHingeArrayStorage[0x20];
    pp::EmbeddedParameter mSliderArray;
    unsigned char mSliderArrayStorage[0x20];
    pp::EmbeddedParameter mSpringDamperArray;
    unsigned char mSpringDamperArrayStorage[0x20];
    unsigned char mGeneralFixedArrayOverride;
    unsigned char mFixedArrayOverride;
    unsigned char mBallAndSocketArrayOverride;
    unsigned char mHingeArrayOverride;
    unsigned char mSliderArrayOverride;
    unsigned char mSpringDamperArrayOverride;
};

}  // namespace phive

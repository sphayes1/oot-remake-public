#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class ConstraintControllerManualJointParam;

class ConstraintControllerManualJointObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBallAndSocketArray;
    unsigned char mBallAndSocketArrayStorage[0x20];
    pp::EmbeddedParameter mFixedArray;
    unsigned char mFixedArrayStorage[0x20];
    pp::EmbeddedParameter mFreeSliderArray;
    unsigned char mFreeSliderArrayStorage[0x20];
    pp::EmbeddedParameter mHingeArray;
    unsigned char mHingeArrayStorage[0x20];
    pp::EmbeddedParameter mRangeArray;
    unsigned char mRangeArrayStorage[0x20];
    pp::EmbeddedParameter mSliderArray;
    unsigned char mSliderArrayStorage[0x20];
    pp::EmbeddedParameter mSpringDamperArray;
    unsigned char mSpringDamperArrayStorage[0x20];
    unsigned char mFixedArrayOverride;
    unsigned char mBallAndSocketArrayOverride;
    unsigned char mHingeArrayOverride;
    unsigned char mSliderArrayOverride;
    unsigned char mSpringDamperArrayOverride;
    unsigned char mRangeArrayOverride;
    unsigned char mFreeSliderArrayOverride;
};

}  // namespace phive

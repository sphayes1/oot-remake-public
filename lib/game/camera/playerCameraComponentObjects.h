#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace game::component {

class PlayerCameraComponentObjects {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    unsigned char mReserved00[0x40];
    pp::EmbeddedParameter* mBasicParam;
    pp::EmbeddedParameter mCameraResetInterpolationType;
    unsigned char mReserved50[0x30];
    pp::EmbeddedParameter mInterpolateFrames;
    unsigned char mReserved88[0x28];
    pp::EmbeddedParameter mSpecialCameraVariation;
    unsigned char mReservedb8[0x28];
    pp::EmbeddedParameter mStickSensitivity;
    unsigned char mReservede8[0x10d];
    unsigned char mOverrides[66];
};

}  // namespace game::component

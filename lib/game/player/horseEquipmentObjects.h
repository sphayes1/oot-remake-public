#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace game::horse {

class HorseEquipmentObjects {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mDefaultManeNames;
    unsigned char mReserved40[0x28];
    pp::EmbeddedParameter mDefaultReinsActorNames;
    unsigned char mReserved70[0x50];
    pp::EmbeddedParameter mDefaultSaddleActorNames;
    unsigned char mReservedc8[0x50];
    pp::EmbeddedParameter mGrabbedManeActorNames;
    unsigned char mReserved120[0x50];
    pp::EmbeddedParameter mHorseGearSpeeds;
    unsigned char mReserved178[0x20];
    pp::EmbeddedParameter mJumpHeight;
    unsigned char mReserved1a0[0x64];
    unsigned char mOverrides[9];
};

}  // namespace game::horse

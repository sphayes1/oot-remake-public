#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace gsys {

class EnvObjSetParam;

class EnvObjSetObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAmbientLight;
    unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mDirectionalLight;
    unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mFog;
    unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mHemisphereLight;
    unsigned char mReservedB8[0x29];
    unsigned char mAmbientLightOverride;
    unsigned char mDirectionalLightOverride;
    unsigned char mHemisphereLightOverride;
    unsigned char mFogOverride;
};

}  // namespace gsys

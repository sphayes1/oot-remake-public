#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace gsys {

class ModelSceneShadowParam;

class ModelSceneShadowObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter* mDepthShadow;
    pp::EmbeddedParameter mProjectionShadow;
    unsigned char mReserved48[0x20];
    pp::EmbeddedParameter* mSSAO;
    pp::EmbeddedParameter* mStaticDepthShadow;
    unsigned char mDepthShadowOverride;
    unsigned char mStaticDepthShadowOverride;
    unsigned char mSSAOOverride;
    unsigned char mProjectionShadowOverride;
};

}  // namespace gsys

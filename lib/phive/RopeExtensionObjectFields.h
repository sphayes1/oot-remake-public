#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class RopeExtensionParam;

class RopeExtensionObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x48];
    pp::EmbeddedParameter* mContactCollectionParam;
    pp::EmbeddedParameter mControllerSensorUnitAry;
    unsigned char mReserved58[0x48];
    pp::EmbeddedParameter mMaterialPresets;
    unsigned char mReservedA8[0x28];
    pp::EmbeddedParameter mOptionAry;
    unsigned char mReservedD8[0x87];
    unsigned char mMaterialPresetsOverride;
    unsigned char mOptionAryOverride;
    unsigned char mReserved161[0xe];
    unsigned char mContactCollectionParamOverride;
    unsigned char mReserved170[0x3];
    unsigned char mControllerSensorUnitAryOverride;
};

}  // namespace phive

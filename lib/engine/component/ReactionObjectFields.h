#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace engine::component {

class ReactionParam;

class ReactionObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mActiveType;
    unsigned char mActiveTypeStorage[0x20];
    unsigned char mReserved60[0x10];
    pp::EmbeddedParameter* mCollisionReactionSetting;
    pp::EmbeddedParameter mExtendedSettings;
    unsigned char mExtendedSettingsStorage[0x20];
    unsigned char mReserveda0[0x10];
    pp::EmbeddedParameter* mOverwriteLimiterParam;
    pp::EmbeddedParameter mOverwritePropertiesEffect;
    unsigned char mOverwritePropertiesEffectStorage[0x20];
    pp::EmbeddedParameter mOverwritePropertiesSound;
    unsigned char mOverwritePropertiesSoundStorage[0x20];
    unsigned char mReserved108[0x10];
    pp::EmbeddedParameter* mWaterSetting;
    unsigned char mReserved120[0x5];
    unsigned char mActiveTypeOverride;
    unsigned char mReserved126[0x1];
    unsigned char mOverwritePropertiesEffectOverride;
    unsigned char mOverwritePropertiesSoundOverride;
    unsigned char mOverwriteLimiterParamOverride;
    unsigned char mReserved12a[0x3];
    unsigned char mCollisionReactionSettingOverride;
    unsigned char mWaterSettingOverride;
    unsigned char mExtendedSettingsOverride;
};

}  // namespace engine::component

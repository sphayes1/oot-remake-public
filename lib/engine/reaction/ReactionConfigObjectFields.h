#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace engine::reaction {

class ReactionConfig;

class ReactionConfigObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mExtendedSettingsPath;
    unsigned char mExtendedSettingsPathStorage[0x20];
    unsigned char mReserved68[0x10];
    pp::EmbeddedParameter mPropertyDefinitions;
    unsigned char mPropertyDefinitionsStorage[0x20];
    pp::EmbeddedParameter mReactionActorList;
    unsigned char mReactionActorListStorage[0x20];
    pp::EmbeddedParameter mReactionTypeList;
    unsigned char mReactionTypeListStorage[0x20];
    unsigned char mReservedf0[0xc];
    unsigned char mReactionTypeListOverride;
    unsigned char mReactionActorListOverride;
    unsigned char mPropertyDefinitionsOverride;
    unsigned char mReservedff[0x3];
    unsigned char mExtendedSettingsPathOverride;
};

}  // namespace engine::reaction

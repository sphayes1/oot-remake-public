#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace engine::event {

class ExceptionalActorSetting;

class ExceptionalActorSettingObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mDisableApplyFarActors;
    unsigned char mDisableApplyFarActorsStorage[0x20];
    pp::EmbeddedParameter mForceHideActors;
    unsigned char mForceHideActorsStorage[0x20];
    pp::EmbeddedParameter mForceParticipateActors;
    unsigned char mForceParticipateActorsStorage[0x20];
    pp::EmbeddedParameter mHighPriorityTraverseActors;
    unsigned char mHighPriorityTraverseActorsStorage[0x20];
    pp::EmbeddedParameter mNoPauseWhenEventPrepareActors;
    unsigned char mNoPauseWhenEventPrepareActorsStorage[0x20];
    pp::EmbeddedParameter mWaitLoadActors;
    unsigned char mWaitLoadActorsStorage[0x20];
    unsigned char mForceParticipateActorsOverride;
    unsigned char mForceHideActorsOverride;
    unsigned char mWaitLoadActorsOverride;
    unsigned char mDisableApplyFarActorsOverride;
    unsigned char mHighPriorityTraverseActorsOverride;
    unsigned char mNoPauseWhenEventPrepareActorsOverride;
};

}  // namespace engine::event

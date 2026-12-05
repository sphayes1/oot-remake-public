#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

enum class __attribute__((visibility("hidden"))) EventBaseSettingEventBaseSetTypeValue : int;

class EventBaseSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mEventBaseActor;
    sead::SafeString mEventBaseActorInstanceName;
    sead::SafeString mEventBaseActorName;
    EventBaseSettingEventBaseSetTypeValue mEventBaseSetType;
    sead::Vector3f mEventBaseWorldPos;
    bool mIsAlwaysPreActor;
    unsigned char mEventBaseSetTypeOverride;
    unsigned char mEventBaseWorldPosOverride;
    unsigned char mIsAlwaysPreActorOverride;
    unsigned char mEventBaseActorOverride;
    unsigned char mEventBaseActorInstanceNameOverride;
    unsigned char mEventBaseActorNameOverride;
};

}  // namespace engine::event

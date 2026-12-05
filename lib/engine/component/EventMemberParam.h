#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

enum class __attribute__((visibility("hidden"))) EventMemberParamNonEventMemberHideTypeValue : int;

class EventMemberParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x3];
    EventMemberParamNonEventMemberHideTypeValue mNonEventMemberHideType;
    bool mAlwaysEventMember;
    bool mDisableHideNonEventMember;
    bool mNoPauseASOnNotParticipate;
    unsigned char mAlwaysEventMemberOverride;
    unsigned char mDisableHideNonEventMemberOverride;
    unsigned char mNoPauseASOnNotParticipateOverride;
    unsigned char mNonEventMemberHideTypeOverride;
};

}  // namespace engine::component

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

enum class __attribute__((visibility("hidden"))) OnActorGatheringLookTypeValue : int;

class OnActorGathering {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getTalkEventName();
    sead::SafeString& getNearEventName();
    game::aischedule::OnActorGatheringLookTypeValue& getLookType();

    unsigned char mReserved00[0x38];
    sead::SafeString mEventName;
    unsigned char mEventNameOverride;
    unsigned char mReserved41[0x7];
    sead::SafeString mNearEventName;
    sead::SafeString mTalkEventName;
    unsigned char mReserved58[0x50];
    OnActorGatheringLookTypeValue mLookType;
    unsigned char mTalkEventNameOverride;
    unsigned char mNearEventNameOverride;
    unsigned char mReservedae[0x2];
    unsigned char mLookTypeOverride;
};

}  // namespace game::aischedule

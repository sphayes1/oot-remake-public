#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class GlobalResidentEvent {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mEventName;
    sead::SafeString mFinishGameData;
    sead::SafeString mStartGameData;
    bool mInvFinishGameData;
    bool mInvStartGameData;
    unsigned char mEventNameOverride;
    unsigned char mStartGameDataOverride;
    unsigned char mInvStartGameDataOverride;
    unsigned char mFinishGameDataOverride;
    unsigned char mInvFinishGameDataOverride;
};

}  // namespace engine::event

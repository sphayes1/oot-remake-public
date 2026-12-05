#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor { class GameParameterBase; }

namespace game::player {

class GameOverEvent {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBeforehandLoadGameData;
    sead::SafeString mEventName;
    sead::SafeString mPlayGameData;
    bool mInvBeforehandLoadGameData;
    bool mInvPlayGameData;
    unsigned char mEventNameOverride;
    unsigned char mBeforehandLoadGameDataOverride;
    unsigned char mInvBeforehandLoadGameDataOverride;
    unsigned char mPlayGameDataOverride;
    unsigned char mInvPlayGameDataOverride;
};

}  // namespace game::player

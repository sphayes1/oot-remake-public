#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

enum class __attribute__((visibility("hidden"))) GameFunctionSettingNaviEventTypeValue : int;
enum class __attribute__((visibility("hidden"))) GameFunctionSettingPlayerHeadArmorStateValue : int;

class GameFunctionSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getNotParticipateEventMemberRidden();
    bool& getParticipateAllNonHostile();
    game::event::GameFunctionSettingPlayerHeadArmorStateValue& getPlayerHeadArmorState();
    bool& getCancelSpStepRateOnEventStart();
    bool& getIsWorldTimeStop();
    bool& getIsWaitPlayerLand();
    game::event::GameFunctionSettingNaviEventTypeValue& getNaviEventType();
    bool& getHidePlayersProjectiles();
    bool& getIsSimpleRelocate();

    unsigned char mReserved00[0x38];
    GameFunctionSettingNaviEventTypeValue mNaviEventType;
    GameFunctionSettingPlayerHeadArmorStateValue mPlayerHeadArmorState;
    bool mCancelSpStepRateOnEventStart;
    bool mHidePlayersProjectiles;
    bool mIsSimpleRelocate;
    bool mIsWaitPlayerLand;
    bool mIsWorldTimeStop;
    bool mNotParticipateEventMemberRidden;
    bool mParticipateAllNonHostile;
    unsigned char mNotParticipateEventMemberRiddenOverride;
    unsigned char mParticipateAllNonHostileOverride;
    unsigned char mPlayerHeadArmorStateOverride;
    unsigned char mCancelSpStepRateOnEventStartOverride;
    unsigned char mIsWorldTimeStopOverride;
    unsigned char mIsWaitPlayerLandOverride;
    unsigned char mNaviEventTypeOverride;
    unsigned char mHidePlayersProjectilesOverride;
    unsigned char mIsSimpleRelocateOverride;
};

}  // namespace game::event

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class GameEventSoundSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    sead::SafeString mFlowChartBgmDucking;
    sead::SafeString mFlowChartSEDucking;
    sead::SafeString mMovieDucking;
    unsigned char mReserved58[0x28];
    sead::SafeString mTimelineDucking;
    float mListenerSwitchFadeTimeToEvent;
    float mListenerSwitchFadeTimeToPlayer;
    bool mIsBgmDuckingOnFlowchart;
    bool mIsEnabledStartProc;
    bool mIsIgnoreSettingOnSubEvent;
    bool mIsPauseOneshotSEOnFlowchart;
    bool mIsReleaseDuckingOnFinish;
    bool mIsSEDuckingOnFlowchart;
    bool mIsStopInGameBgmIncludePlayable;
    bool mIsStopInGameBgmOnTimeline_Movie;
    unsigned char mIsEnabledStartProcOverride;
    unsigned char mIsBgmDuckingOnFlowchartOverride;
    unsigned char mIsSEDuckingOnFlowchartOverride;
    unsigned char mIsStopInGameBgmOnTimeline_MovieOverride;
    unsigned char mIsStopInGameBgmIncludePlayableOverride;
    unsigned char mIsReleaseDuckingOnFinishOverride;
    unsigned char mIsIgnoreSettingOnSubEventOverride;
    unsigned char mFlowChartBgmDuckingOverride;
    unsigned char mFlowChartSEDuckingOverride;
    unsigned char mTimelineDuckingOverride;
    unsigned char mMovieDuckingOverride;
    unsigned char mReserveda3[0x1];
    unsigned char mListenerSwitchFadeTimeToEventOverride;
    unsigned char mListenerSwitchFadeTimeToPlayerOverride;
    unsigned char mIsPauseOneshotSEOnFlowchartOverride;
};

}  // namespace game::event

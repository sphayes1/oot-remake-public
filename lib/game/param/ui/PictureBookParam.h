#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class PictureBookParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mActorNameForMultiple;
    sead::SafeString mActorNameShort;
    unsigned char mReserved48[0x50];
    int mNaviHintNum;
    float mTimeLimitFrame;
    bool mHasTimeTrial;
    bool mIsBattleWithMultiple;
    unsigned char mActorNameShortOverride;
    unsigned char mReserveda3[0x2];
    unsigned char mNaviHintNumOverride;
    unsigned char mHasTimeTrialOverride;
    unsigned char mTimeLimitFrameOverride;
    unsigned char mIsBattleWithMultipleOverride;
    unsigned char mActorNameForMultipleOverride;
};

}  // namespace game::ui

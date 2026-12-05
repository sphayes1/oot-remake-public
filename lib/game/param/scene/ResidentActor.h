#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

class ResidentActor {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mActor;
    unsigned char mReserved40[0x50];
    sead::Vector3f mCancelSleepPos;
    bool mHasCancelSleepPos;
    bool mIsCancelSleepAtEnterBanc;
    unsigned char mActorOverride;
    unsigned char mIsCancelSleepAtEnterBancOverride;
    unsigned char mReserveda0[0x2];
    unsigned char mHasCancelSleepPosOverride;
    unsigned char mCancelSleepPosOverride;
};

}  // namespace game::scene

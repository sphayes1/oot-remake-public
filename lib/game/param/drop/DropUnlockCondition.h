#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

class DropUnlockCondition {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActor();
    sead::SafeString& getGameDataName();

    unsigned char mReserved00[0x38];
    sead::SafeString mActor;
    sead::SafeString mGameDataName;
    unsigned char mActorOverride;
    unsigned char mGameDataNameOverride;
};

}  // namespace game::drop

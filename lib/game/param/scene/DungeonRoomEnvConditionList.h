#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

class DungeonRoomEnvConditionList {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGameDataCondition();
    sead::SafeString& getEnvParamFile();

    unsigned char mReserved00[0x38];
    sead::SafeString mEnvParamFile;
    sead::SafeString mGameDataCondition;
    unsigned char mGameDataConditionOverride;
    unsigned char mEnvParamFileOverride;
};

}  // namespace game::scene

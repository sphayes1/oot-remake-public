#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

class EnvAnimalMgrParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsSpawnIdleKokiriInsect();
    int& getIdleKokiriInsectSpawnWaitTime();
    sead::SafeString& getIdleKokiriInsectActor();

    unsigned char mReserved00[0x38];
    sead::SafeString mIdleKokiriInsectActor;
    int mIdleKokiriInsectSpawnWaitTime;
    bool mIsSpawnIdleKokiriInsect;
    unsigned char mIsSpawnIdleKokiriInsectOverride;
    unsigned char mIdleKokiriInsectSpawnWaitTimeOverride;
    unsigned char mIdleKokiriInsectActorOverride;
};

}  // namespace game::scene

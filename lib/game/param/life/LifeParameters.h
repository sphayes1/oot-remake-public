#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class LifeParameters {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getMaxLife();
    sead::SafeString& getLifeGameDataSyncParam();

    unsigned char mReserved00[0x38];
    sead::SafeString mLifeGameDataSyncParam;
    unsigned char mReserved40[0x38];
    int mMaxLife;
    unsigned char mMaxLifeOverride;
    unsigned char mReserved7d[0x1];
    unsigned char mLifeGameDataSyncParamOverride;
};

}  // namespace game::life

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

enum class __attribute__((visibility("hidden"))) LifeGameDataSyncParamLifeGameDataSyncModeValue : int;

class LifeGameDataSyncParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    unsigned int mLifeGameDataHash;
    LifeGameDataSyncParamLifeGameDataSyncModeValue mLifeGameDataSyncMode;
    unsigned int mMaxLifeGameDataHash;
    bool mIsMaxLifeOnlySync;
    unsigned char mLifeGameDataSyncModeOverride;
    unsigned char mLifeGameDataHashOverride;
    unsigned char mMaxLifeGameDataHashOverride;
    unsigned char mIsMaxLifeOnlySyncOverride;
};

}  // namespace game::life

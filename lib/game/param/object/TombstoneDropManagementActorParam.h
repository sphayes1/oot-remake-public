#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class TombstoneDropManagementActorParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getDropItemSpawnPosOffset();
    sead::Vector3f& getEnemySpawnPosOffset();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[96];
    sead::Vector3f mDropItemSpawnPosOffset;
    sead::Vector3f mEnemySpawnPosOffset;
    unsigned char mReserved78[1];
    unsigned char mDropItemSpawnPosOffsetOverride;
    unsigned char mEnemySpawnPosOffsetOverride;
};

}  // namespace game::object

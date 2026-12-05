#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) DropParamInitialPostureTypeForDropActorValue : int;
enum class __attribute__((visibility("hidden"))) DropParamItemDropForceDirValue : int;

class DropParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x2f];
    sead::Vector3f mDropOffsetPos;
    DropParamInitialPostureTypeForDropActorValue mInitialPostureTypeForDropActor;
    DropParamItemDropForceDirValue mItemDropForceDir;
    bool mIsItemDropForceDir;
    unsigned char mReserved85[0x1];
    unsigned char mInitialPostureTypeForDropActorOverride;
    unsigned char mDropOffsetPosOverride;
    unsigned char mIsItemDropForceDirOverride;
    unsigned char mItemDropForceDirOverride;
};

}  // namespace game::component

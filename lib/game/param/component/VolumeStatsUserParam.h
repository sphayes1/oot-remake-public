#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class VolumeStatsUserParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x3];
    sead::Vector3f mCastOffset;
    bool mIsCheckEveryFrame;
    bool mIsSetDungeonRoomID;
    bool mIsStoreFirstDungeonRoomID;
    bool mIsUseCastZero;
    bool mIsUseWorldInfo;
    unsigned char mIsUseWorldInfoOverride;
    unsigned char mIsCheckEveryFrameOverride;
    unsigned char mIsUseCastZeroOverride;
    unsigned char mIsSetDungeonRoomIDOverride;
    unsigned char mCastOffsetOverride;
    unsigned char mIsStoreFirstDungeonRoomIDOverride;
};

}  // namespace game::component

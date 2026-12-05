#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class FallingRockManagerGanon_01 {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mFallingHeight;
    float mFallingMaxHeight_InRoom;
    float mFallingMinHeight_InRoom;
    float mFallIntervalFrame;
    float mFallIntervalFrame_InRoom;
    float mFallRangeXZ;
    float mFallRangeXZ_InRoom;
    float mPathCheckHeightMax;
    float mPathCheckHeightMax_InRoom;
    float mPathCheckHeightMin;
    float mPathCheckHeightMin_InRoom;
    float mRockFallSpeed_Large;
    float mRockFallSpeed_Medium;
    float mRockFallSpeed_Small;
    float mRockLifeTime;
    float mRockScale_Large;
    float mRockScale_Medium;
    float mRockScale_Small;
    float mRockSelectWeight_Large;
    float mRockSelectWeight_Medium;
    float mRockSelectWeight_Small;
    bool mIsEnableDebugDraw;
    unsigned char mRockLifeTimeOverride;
    unsigned char mFallIntervalFrameOverride;
    unsigned char mFallRangeXZOverride;
    unsigned char mFallingHeightOverride;
    unsigned char mPathCheckHeightMinOverride;
    unsigned char mPathCheckHeightMaxOverride;
    unsigned char mFallIntervalFrame_InRoomOverride;
    unsigned char mFallRangeXZ_InRoomOverride;
    unsigned char mFallingMinHeight_InRoomOverride;
    unsigned char mFallingMaxHeight_InRoomOverride;
    unsigned char mPathCheckHeightMin_InRoomOverride;
    unsigned char mPathCheckHeightMax_InRoomOverride;
    unsigned char mIsEnableDebugDrawOverride;
    unsigned char mRockScale_SmallOverride;
    unsigned char mRockScale_MediumOverride;
    unsigned char mRockScale_LargeOverride;
    unsigned char mRockSelectWeight_SmallOverride;
    unsigned char mRockSelectWeight_MediumOverride;
    unsigned char mRockSelectWeight_LargeOverride;
    unsigned char mRockFallSpeed_SmallOverride;
    unsigned char mRockFallSpeed_MediumOverride;
    unsigned char mRockFallSpeed_LargeOverride;
};

}  // namespace game::object

#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class GuayFlockManagerParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getOtherRadiusRandMin();
    float& getOtherRadiusRandMax();
    sead::Vector3f& getOtherCenterPosOffsetMin();
    sead::Vector3f& getOtherCenterPosOffsetMax();
    int& getMaxAttackerNum();
    float& getAttackerCircleMoveRadius();
    float& getAttackerCircleMoveHeight();
    int& getBossAttackerUnLockDefeatCount();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x68];
    float mAttackerCircleMoveHeight;
    float mAttackerCircleMoveRadius;
    int mBossAttackerUnLockDefeatCount;
    int mMaxAttackerNum;
    sead::Vector3f mOtherCenterPosOffsetMax;
    sead::Vector3f mOtherCenterPosOffsetMin;
    float mOtherRadiusRandMax;
    float mOtherRadiusRandMin;
    unsigned char mReserved98[0x1];
    unsigned char mOtherRadiusRandMinOverride;
    unsigned char mOtherRadiusRandMaxOverride;
    unsigned char mOtherCenterPosOffsetMinOverride;
    unsigned char mOtherCenterPosOffsetMaxOverride;
    unsigned char mMaxAttackerNumOverride;
    unsigned char mAttackerCircleMoveRadiusOverride;
    unsigned char mAttackerCircleMoveHeightOverride;
    unsigned char mBossAttackerUnLockDefeatCountOverride;
};

}  // namespace game::enemy

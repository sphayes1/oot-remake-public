#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class AnubisParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getMoveTargetPosChaseRatePerFrame();
    float& getMaxMoveSpeedMps();
    float& getMaxRotateSpeedToTargetApsDegrees();
    float& getMaxRotateSpeedToTargetApsRadians();
    float& getMagicFieldSpeedMps();
    float& getMagicFieldAttackPosRate();
    int& getFadeOutFrameIntoWall();
    int& getFadeInFrameOutFromWall();
    float& getRotateApproachRate();
    float& getMoveFirePosChaseRatePerFrame();
    float& getMaxMoveSpeedToFireMps();
    float& getReachedFireDistanceXZ();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    int mFadeInFrameOutFromWall;
    int mFadeOutFrameIntoWall;
    float mMagicFieldAttackPosRate;
    float mMagicFieldSpeedMps;
    float mMaxMoveSpeedMps;
    float mMaxMoveSpeedToFireMps;
    pp::Angle mMaxRotateSpeedToTargetAps;
    float mMoveFirePosChaseRatePerFrame;
    float mMoveTargetPosChaseRatePerFrame;
    float mReachedFireDistanceXZ;
    float mRotateApproachRate;
    unsigned char mMoveTargetPosChaseRatePerFrameOverride;
    unsigned char mMaxMoveSpeedMpsOverride;
    unsigned char mMaxRotateSpeedToTargetApsOverride;
    unsigned char mMagicFieldSpeedMpsOverride;
    unsigned char mMagicFieldAttackPosRateOverride;
    unsigned char mFadeOutFrameIntoWallOverride;
    unsigned char mFadeInFrameOutFromWallOverride;
    unsigned char mRotateApproachRateOverride;
    unsigned char mMoveFirePosChaseRatePerFrameOverride;
    unsigned char mMaxMoveSpeedToFireMpsOverride;
    unsigned char mReachedFireDistanceXZOverride;
};

}  // namespace game::enemy

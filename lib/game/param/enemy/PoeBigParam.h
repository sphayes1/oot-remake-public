#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class PoeBigParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getMaxMoveSpeed();
    float& getMinMoveSpeed();
    float& getMoveSpeedCorrectFrame();
    float& getMaxLeanAngle();
    float& getMoveLandHeight();
    float& getMoveLandAnimFrame();
    float& getMoveLeanMaxAngleDegrees();
    float& getMoveLeanMaxAngleRadians();
    float& getMoveLeanMaxAngleAtCurveMoveDegrees();
    float& getMoveLeanMaxAngleAtCurveMoveRadians();
    float& getMoveMaxLeanAngle();
    float& getMoveLeanApproachRate();
    float& getMoveVerticalToRailRate();
    float& getMoveVerticalToRailRateAtCorve();
    int& getCurveMoveStartClearNum();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x70];
    int mCurveMoveStartClearNum;
    float mMaxLeanAngle;
    float mMaxMoveSpeed;
    float mMinMoveSpeed;
    float mMoveLandAnimFrame;
    float mMoveLandHeight;
    float mMoveLeanApproachRate;
    pp::Angle mMoveLeanMaxAngle;
    pp::Angle mMoveLeanMaxAngleAtCurveMove;
    float mMoveMaxLeanAngle;
    float mMoveSpeedCorrectFrame;
    float mMoveVerticalToRailRate;
    float mMoveVerticalToRailRateAtCorve;
    unsigned char mReservedac[0x1];
    unsigned char mMaxMoveSpeedOverride;
    unsigned char mMinMoveSpeedOverride;
    unsigned char mMoveSpeedCorrectFrameOverride;
    unsigned char mMaxLeanAngleOverride;
    unsigned char mMoveLandHeightOverride;
    unsigned char mMoveLandAnimFrameOverride;
    unsigned char mMoveLeanMaxAngleOverride;
    unsigned char mMoveLeanMaxAngleAtCurveMoveOverride;
    unsigned char mMoveMaxLeanAngleOverride;
    unsigned char mMoveLeanApproachRateOverride;
    unsigned char mMoveVerticalToRailRateOverride;
    unsigned char mMoveVerticalToRailRateAtCorveOverride;
    unsigned char mCurveMoveStartClearNumOverride;
};

}  // namespace game::enemy

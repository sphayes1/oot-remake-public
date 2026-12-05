#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ScrubDekuNutParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getGraceStartRange();
    float& getGraceStartAngle();
    float& getGraceMoveSpeed();
    float& getGraceSpeedApproachRate();
    float& getRangeGraceStartRange();
    float& getRangeGraceStartAngle();
    float& getRangeGraceAtRangeRate();
    float& getResistanceScale();
    float& getFlowScale();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mFlowScale;
    float mGraceMoveSpeed;
    float mGraceSpeedApproachRate;
    float mGraceStartAngle;
    float mGraceStartRange;
    float mRangeGraceAtRangeRate;
    float mRangeGraceStartAngle;
    float mRangeGraceStartRange;
    float mResistanceScale;
    unsigned char mGraceStartRangeOverride;
    unsigned char mGraceStartAngleOverride;
    unsigned char mGraceMoveSpeedOverride;
    unsigned char mGraceSpeedApproachRateOverride;
    unsigned char mRangeGraceStartRangeOverride;
    unsigned char mRangeGraceStartAngleOverride;
    unsigned char mRangeGraceAtRangeRateOverride;
    unsigned char mResistanceScaleOverride;
    unsigned char mFlowScaleOverride;
};

}  // namespace game::enemy

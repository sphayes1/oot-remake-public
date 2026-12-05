#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossGanondorfLightBallParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getAssumptioinSleepRange();
    sead::SafeString& getReflectGanondorfEmitElinkKey();
    sead::SafeString& getReflectLinkEmitElinkKey();
    float& getGraceStartRange();
    float& getGraceStartAngle();
    float& getGraceMoveSpeed();
    float& getGraceSpeedApproachRate();
    float& getRangeGraceStartRange();
    float& getRangeGraceStartAngle();
    float& getRangeGraceAtRangeRate();
    float& getGraceStartElevationAngle();

    unsigned char mReserved00[0x38];
    sead::SafeString mReflectGanondorfEmitElinkKey;
    sead::SafeString mReflectLinkEmitElinkKey;
    float mAssumptioinSleepRange;
    float mGraceMoveSpeed;
    float mGraceSpeedApproachRate;
    float mGraceStartAngle;
    float mGraceStartElevationAngle;
    float mGraceStartRange;
    float mRangeGraceAtRangeRate;
    float mRangeGraceStartAngle;
    float mRangeGraceStartRange;
    unsigned char mAssumptioinSleepRangeOverride;
    unsigned char mReflectGanondorfEmitElinkKeyOverride;
    unsigned char mReflectLinkEmitElinkKeyOverride;
    unsigned char mGraceStartRangeOverride;
    unsigned char mGraceStartAngleOverride;
    unsigned char mGraceMoveSpeedOverride;
    unsigned char mGraceSpeedApproachRateOverride;
    unsigned char mRangeGraceStartRangeOverride;
    unsigned char mRangeGraceStartAngleOverride;
    unsigned char mRangeGraceAtRangeRateOverride;
    unsigned char mGraceStartElevationAngleOverride;
};

}  // namespace game::enemy

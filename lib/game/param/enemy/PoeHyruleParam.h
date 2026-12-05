#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class PoeHyruleParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRange();
    float& getMaxMoveSpeed();
    float& getMoveSpeedDegrees();
    float& getMoveSpeedRadians();
    float& getMoveSpeedApproachRate();
    float& getMoveStartSpeed();
    float& getMoveStartSpeedApproachRate();
    float& getMoveEndSpeed();
    float& getMoveEndSpeedApproachRate();
    float& getAttackIntervalIsNotOnBasePos();
    float& getMaxMoveSpeedIsRideOnPlayer();
    float& getRangeAllyExistOffset();
    float& getBasePosDeadZoneDist();
    sead::SafeString& getSecondParamKey();
    float& getYVelocityApproachRate();
    float& getBreakingUpCalcSkipTime();
    float& getBreakingUpDistance();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x98];
    sead::SafeString mSecondParamKey;
    float mAttackIntervalIsNotOnBasePos;
    float mBasePosDeadZoneDist;
    float mBreakingUpCalcSkipTime;
    float mBreakingUpDistance;
    float mMaxMoveSpeed;
    float mMaxMoveSpeedIsRideOnPlayer;
    float mMoveEndSpeed;
    float mMoveEndSpeedApproachRate;
    pp::Angle mMoveSpeed;
    float mMoveSpeedApproachRate;
    float mMoveStartSpeed;
    float mMoveStartSpeedApproachRate;
    float mRange;
    float mRangeAllyExistOffset;
    float mYVelocityApproachRate;
    unsigned char mRangeOverride;
    unsigned char mMaxMoveSpeedOverride;
    unsigned char mMoveSpeedOverride;
    unsigned char mMoveSpeedApproachRateOverride;
    unsigned char mReservede4[0x2];
    unsigned char mMoveStartSpeedOverride;
    unsigned char mMoveStartSpeedApproachRateOverride;
    unsigned char mMoveEndSpeedOverride;
    unsigned char mMoveEndSpeedApproachRateOverride;
    unsigned char mAttackIntervalIsNotOnBasePosOverride;
    unsigned char mMaxMoveSpeedIsRideOnPlayerOverride;
    unsigned char mRangeAllyExistOffsetOverride;
    unsigned char mBasePosDeadZoneDistOverride;
    unsigned char mSecondParamKeyOverride;
    unsigned char mYVelocityApproachRateOverride;
    unsigned char mBreakingUpCalcSkipTimeOverride;
    unsigned char mBreakingUpDistanceOverride;
};

}  // namespace game::enemy

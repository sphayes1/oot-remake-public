#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class IronKnuckleParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getGuardMaxAngleDegrees();
    float& getGuardMaxAngleRadians();
    float& getBackAttackAngleDegrees();
    float& getBackAttackAngleRadians();
    float& getFrontArmorDisappearTimeFrame();
    float& getBackArmorDisappearTimeFrame();
    float& getBeforeMoveTurnAngle();
    float& getEnableLookTargetDistanceOnSit();
    int& getArmorBreakLife();
    int& getMaxDamageDuringStandUpAction();
    float& getChaseAttackDistanceWithArmor();
    float& getChaseAttackDistanceWithoutArmor();
    float& getLeageAttackRotSpeedDegrees();
    float& getLeageAttackRotSpeedRadians();
    float& getPredictDistRate();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    int mArmorBreakLife;
    float mBackArmorDisappearTimeFrame;
    pp::Angle mBackAttackAngle;
    float mBeforeMoveTurnAngle;
    float mChaseAttackDistanceWithArmor;
    float mChaseAttackDistanceWithoutArmor;
    float mEnableLookTargetDistanceOnSit;
    float mFrontArmorDisappearTimeFrame;
    pp::Angle mGuardMaxAngle;
    pp::Angle mLeageAttackRotSpeed;
    int mMaxDamageDuringStandUpAction;
    float mPredictDistRate;
    unsigned char mGuardMaxAngleOverride;
    unsigned char mBackAttackAngleOverride;
    unsigned char mFrontArmorDisappearTimeFrameOverride;
    unsigned char mBackArmorDisappearTimeFrameOverride;
    unsigned char mBeforeMoveTurnAngleOverride;
    unsigned char mEnableLookTargetDistanceOnSitOverride;
    unsigned char mArmorBreakLifeOverride;
    unsigned char mMaxDamageDuringStandUpActionOverride;
    unsigned char mChaseAttackDistanceWithArmorOverride;
    unsigned char mChaseAttackDistanceWithoutArmorOverride;
    unsigned char mLeageAttackRotSpeedOverride;
    unsigned char mPredictDistRateOverride;
};

}  // namespace game::enemy

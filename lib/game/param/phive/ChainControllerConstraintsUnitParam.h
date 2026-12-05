#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) ChainControllerConstraintsUnitParamStiffnessMaterialValue : int;

class ChainControllerConstraintsUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getDampingRatio();
    bool& getUseWorldGravity();
    bool& getUseCustomGravity();
    bool& getIsCustomGravityModelSpace();
    sead::Vector3f& getCustomGravity();
    bool& getUseCustomRestLen();
    float& getCustomRestLen();
    float& getMassFactor();
    float& getParticleRadius();
    bool& getManualStiffness();
    phive::ChainControllerConstraintsUnitParamStiffnessMaterialValue& getStiffnessMaterial();
    float& getStiffnessValue();
    bool& getEnableBendConstraint();
    bool& getManualBendStiffness();
    phive::ChainControllerConstraintsUnitParamStiffnessMaterialValue& getBendStiffnessMaterial();
    float& getBendStiffnessValue();
    bool& getEnableDERConstraint();
    float& getRotateStrength();
    float& getBendTwistKValue();
    bool& getEnableLocalRangeConstraint();
    float& getLocalRangeDistance();
    bool& getEnableBoxRangeConstraint();
    bool& getCalcWorldBoxRange();
    bool& getEnableXMaxConstraint();
    float& getXMaxConstraint();
    bool& getEnableXMinConstraint();
    float& getXMinConstraint();
    bool& getEnableYMaxConstraint();
    float& getYMaxConstraint();
    bool& getEnableYMinConstraint();
    float& getYMinConstraint();
    bool& getEnableZMaxConstraint();
    float& getZMaxConstraint();
    bool& getEnableZMinConstraint();
    float& getZMinConstraint();
    bool& getEnableSpringConstraint();
    float& getSpringStiffness();
    float& getSpringDamping();

    unsigned char mReserved00[0x38];
    ChainControllerConstraintsUnitParamStiffnessMaterialValue mBendStiffnessMaterial;
    float mBendStiffnessValue;
    float mBendTwistKValue;
    sead::Vector3f mCustomGravity;
    float mCustomRestLen;
    float mDampingRatio;
    float mLocalRangeDistance;
    float mMassFactor;
    float mParticleRadius;
    float mRotateStrength;
    float mSpringDamping;
    float mSpringStiffness;
    ChainControllerConstraintsUnitParamStiffnessMaterialValue mStiffnessMaterial;
    float mStiffnessValue;
    float mXMaxConstraint;
    float mXMinConstraint;
    float mYMaxConstraint;
    float mYMinConstraint;
    float mZMaxConstraint;
    float mZMinConstraint;
    bool mCalcWorldBoxRange;
    bool mEnableBendConstraint;
    bool mEnableBoxRangeConstraint;
    bool mEnableDERConstraint;
    bool mEnableLocalRangeConstraint;
    bool mEnableSpringConstraint;
    bool mEnableXMaxConstraint;
    bool mEnableXMinConstraint;
    bool mEnableYMaxConstraint;
    bool mEnableYMinConstraint;
    bool mEnableZMaxConstraint;
    bool mEnableZMinConstraint;
    bool mIsCustomGravityModelSpace;
    bool mManualBendStiffness;
    bool mManualStiffness;
    bool mUseCustomGravity;
    bool mUseCustomRestLen;
    bool mUseWorldGravity;
    unsigned char mDampingRatioOverride;
    unsigned char mUseWorldGravityOverride;
    unsigned char mUseCustomGravityOverride;
    unsigned char mIsCustomGravityModelSpaceOverride;
    unsigned char mCustomGravityOverride;
    unsigned char mUseCustomRestLenOverride;
    unsigned char mCustomRestLenOverride;
    unsigned char mMassFactorOverride;
    unsigned char mParticleRadiusOverride;
    unsigned char mManualStiffnessOverride;
    unsigned char mStiffnessMaterialOverride;
    unsigned char mStiffnessValueOverride;
    unsigned char mEnableBendConstraintOverride;
    unsigned char mManualBendStiffnessOverride;
    unsigned char mBendStiffnessMaterialOverride;
    unsigned char mBendStiffnessValueOverride;
    unsigned char mEnableDERConstraintOverride;
    unsigned char mRotateStrengthOverride;
    unsigned char mBendTwistKValueOverride;
    unsigned char mEnableLocalRangeConstraintOverride;
    unsigned char mLocalRangeDistanceOverride;
    unsigned char mEnableBoxRangeConstraintOverride;
    unsigned char mCalcWorldBoxRangeOverride;
    unsigned char mEnableXMaxConstraintOverride;
    unsigned char mXMaxConstraintOverride;
    unsigned char mEnableXMinConstraintOverride;
    unsigned char mXMinConstraintOverride;
    unsigned char mEnableYMaxConstraintOverride;
    unsigned char mYMaxConstraintOverride;
    unsigned char mEnableYMinConstraintOverride;
    unsigned char mYMinConstraintOverride;
    unsigned char mEnableZMaxConstraintOverride;
    unsigned char mZMaxConstraintOverride;
    unsigned char mEnableZMinConstraintOverride;
    unsigned char mZMinConstraintOverride;
    unsigned char mEnableSpringConstraintOverride;
    unsigned char mSpringStiffnessOverride;
    unsigned char mSpringDampingOverride;
};

}  // namespace phive

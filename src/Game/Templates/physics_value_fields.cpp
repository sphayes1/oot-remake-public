#include "phive/phivePhysicsValueFields.h"
#include "pp/ppValueFields.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] BoneModifierBaseKeys {
inline constexpr char kDefaultOn[] = "DefaultOn";
inline constexpr char kOnTime[] = "OnTime";
inline constexpr char kOffTime[] = "OffTime";
inline constexpr char kCalcDuringDeactivating[] = "CalcDuringDeactivating";
}  // namespace BoneModifierBaseKeys

pp::VisitResult BoneModifierBase::visitValues(pp::ValueVisitor& visitor) {
    using Self = BoneModifierBase;
    namespace keys = BoneModifierBaseKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDefaultOn>{keys::kDefaultOn},
        pp::ValueField<&Self::getOnTime>{keys::kOnTime},
        pp::ValueField<&Self::getOffTime>{keys::kOffTime},
        pp::ValueField<&Self::getCalcDuringDeactivating>{keys::kCalcDuringDeactivating});
}

namespace [[gnu::visibility("hidden")]] BonePrecomputingParamKeys {
inline constexpr char kMaxSimulateNum[] = "MaxSimulateNum";
inline constexpr char kPreSimulateNum[] = "PreSimulateNum";
inline constexpr char kInterpolationNum[] = "InterpolationNum";
inline constexpr char kMinSimulateNum[] = "MinSimulateNum";
inline constexpr char kPositionAngleThreshold[] = "PositionAngleThreshold";
inline constexpr char kPositionLengthThreshold[] = "PositionLengthThreshold";
inline constexpr char kVelocityAngleThreshold[] = "VelocityAngleThreshold";
inline constexpr char kVelocityLengthThreshold[] = "VelocityLengthThreshold";
}  // namespace BonePrecomputingParamKeys

pp::VisitResult BonePrecomputingParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = BonePrecomputingParam;
    namespace keys = BonePrecomputingParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMaxSimulateNum>{keys::kMaxSimulateNum},
        pp::ValueField<&Self::getPreSimulateNum>{keys::kPreSimulateNum},
        pp::ValueField<&Self::getInterpolationNum>{keys::kInterpolationNum},
        pp::ValueField<&Self::getMinSimulateNum>{keys::kMinSimulateNum},
        pp::ValueField<&Self::getPositionAngleThreshold>{keys::kPositionAngleThreshold},
        pp::ValueField<&Self::getPositionLengthThreshold>{keys::kPositionLengthThreshold},
        pp::ValueField<&Self::getVelocityAngleThreshold>{keys::kVelocityAngleThreshold},
        pp::ValueField<&Self::getVelocityLengthThreshold>{keys::kVelocityLengthThreshold});
}

namespace [[gnu::visibility("hidden")]] ClothAdvancedOptionKeys {
inline constexpr char kGravityFactorOffset[] = "GravityFactorOffset";
inline constexpr char kTimeFactorOffset[] = "TimeFactorOffset";
inline constexpr char kUseInputPose[] = "UseInputPose";
inline constexpr char kEnableScaling[] = "EnableScaling";
inline constexpr char kKeepBoneLength[] = "KeepBoneLength";
inline constexpr char kHeadwindFactor[] = "HeadwindFactor";
inline constexpr char kWritebackToBoneLocal[] = "WritebackToBoneLocal";
inline constexpr char kDampingOverride[] = "DampingOverride";
}  // namespace ClothAdvancedOptionKeys

pp::VisitResult ClothAdvancedOption::visitValues(pp::ValueVisitor& visitor) {
    using Self = ClothAdvancedOption;
    namespace keys = ClothAdvancedOptionKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getGravityFactorOffset>{keys::kGravityFactorOffset},
        pp::ValueField<&Self::getTimeFactorOffset>{keys::kTimeFactorOffset},
        pp::ValueField<&Self::getUseInputPose>{keys::kUseInputPose},
        pp::ValueField<&Self::getEnableScaling>{keys::kEnableScaling},
        pp::ValueField<&Self::getKeepBoneLength>{keys::kKeepBoneLength},
        pp::ValueField<&Self::getHeadwindFactor>{keys::kHeadwindFactor},
        pp::ValueField<&Self::getWritebackToBoneLocal>{keys::kWritebackToBoneLocal},
        pp::ValueField<&Self::getDampingOverride>{keys::kDampingOverride});
}

namespace [[gnu::visibility("hidden")]] ConstraintRangeParamKeys {
inline constexpr char kRangeLimitMin[] = "RangeLimitMin";
inline constexpr char kRangeLimitMax[] = "RangeLimitMax";
inline constexpr char kEnableRangeLimitSpringMode[] = "EnableRangeLimitSpringMode";
inline constexpr char kRangeLimitSpringStiffness[] = "RangeLimitSpringStiffness";
inline constexpr char kRangeLimitSpringDamping[] = "RangeLimitSpringDamping";
}  // namespace ConstraintRangeParamKeys

pp::VisitResult ConstraintRangeParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = ConstraintRangeParam;
    namespace keys = ConstraintRangeParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRangeLimitMin>{keys::kRangeLimitMin},
        pp::ValueField<&Self::getRangeLimitMax>{keys::kRangeLimitMax},
        pp::ValueField<&Self::getEnableRangeLimitSpringMode>{keys::kEnableRangeLimitSpringMode},
        pp::ValueField<&Self::getRangeLimitSpringStiffness>{keys::kRangeLimitSpringStiffness},
        pp::ValueField<&Self::getRangeLimitSpringDamping>{keys::kRangeLimitSpringDamping});
}

namespace [[gnu::visibility("hidden")]] InstancingPrimitivesPlacementParamKeys {
inline constexpr char kShapeIndex[] = "ShapeIndex";
inline constexpr char kOffsetTranslation[] = "OffsetTranslation";
inline constexpr char kOffsetRotate[] = "OffsetRotate";
inline constexpr char kOffsetScale[] = "OffsetScale";
inline constexpr char kNameHash[] = "NameHash";
}  // namespace InstancingPrimitivesPlacementParamKeys

pp::VisitResult InstancingPrimitivesPlacementParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = InstancingPrimitivesPlacementParam;
    namespace keys = InstancingPrimitivesPlacementParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getShapeIndex>{keys::kShapeIndex},
        pp::ValueField<&Self::getOffsetTranslation>{keys::kOffsetTranslation},
        pp::ValueField<&Self::getOffsetRotate>{keys::kOffsetRotate},
        pp::ValueField<&Self::getOffsetScale>{keys::kOffsetScale},
        pp::ValueField<&Self::getNameHash>{keys::kNameHash});
}

namespace [[gnu::visibility("hidden")]] InteractiveWaterSurfaceDynamicsParamKeys {
inline constexpr char kWaterThickness[] = "WaterThickness";
inline constexpr char kGravity[] = "Gravity";
inline constexpr char kKinematicViscosity[] = "KinematicViscosity";
inline constexpr char kVelocityDamping[] = "VelocityDamping";
inline constexpr char kStaticFriction[] = "StaticFriction";
inline constexpr char kOverWaterAffectVelocityStrength[] = "OverWaterAffectVelocityStrength";
inline constexpr char kOverWaterAffectFrictionStrength[] = "OverWaterAffectFrictionStrength";
}  // namespace InteractiveWaterSurfaceDynamicsParamKeys

pp::VisitResult InteractiveWaterSurfaceDynamicsParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = InteractiveWaterSurfaceDynamicsParam;
    namespace keys = InteractiveWaterSurfaceDynamicsParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getWaterThickness>{keys::kWaterThickness},
        pp::ValueField<&Self::getGravity>{keys::kGravity},
        pp::ValueField<&Self::getKinematicViscosity>{keys::kKinematicViscosity},
        pp::ValueField<&Self::getVelocityDamping>{keys::kVelocityDamping},
        pp::ValueField<&Self::getStaticFriction>{keys::kStaticFriction},
        pp::ValueField<&Self::getOverWaterAffectVelocityStrength>{keys::kOverWaterAffectVelocityStrength},
        pp::ValueField<&Self::getOverWaterAffectFrictionStrength>{keys::kOverWaterAffectFrictionStrength});
}

namespace [[gnu::visibility("hidden")]] LBACBipedalLocomotionAnimInfoParamKeys {
inline constexpr char kLinearSpeed[] = "LinearSpeed";
inline constexpr char kSideLinearSpeed[] = "SideLinearSpeed";
inline constexpr char kBackLinearSpeed[] = "BackLinearSpeed";
inline constexpr char kAngularSpeedDeg[] = "AngularSpeedDeg";
inline constexpr char kPlayRate[] = "PlayRate";
}  // namespace LBACBipedalLocomotionAnimInfoParamKeys

pp::VisitResult LBACBipedalLocomotionAnimInfoParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = LBACBipedalLocomotionAnimInfoParam;
    namespace keys = LBACBipedalLocomotionAnimInfoParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getLinearSpeed>{keys::kLinearSpeed},
        pp::ValueField<&Self::getSideLinearSpeed>{keys::kSideLinearSpeed},
        pp::ValueField<&Self::getBackLinearSpeed>{keys::kBackLinearSpeed},
        pp::ValueField<&Self::getAngularSpeedDeg>{keys::kAngularSpeedDeg},
        pp::ValueField<&Self::getPlayRate>{keys::kPlayRate});
}

namespace [[gnu::visibility("hidden")]] LBDeterminerApproachTurnParamKeys {
inline constexpr char kForwardApproachRate[] = "ForwardApproachRate";
inline constexpr char kMaxForwardRotDegPerSec[] = "MaxForwardRotDegPerSec";
inline constexpr char kMinForwardRotSpeedRate[] = "MinForwardRotSpeedRate";
inline constexpr char kIsLinVelDirAccordWithForward[] = "IsLinVelDirAccordWithForward";
inline constexpr char kLinVelApproachRate[] = "LinVelApproachRate";
inline constexpr char kMaxLinVelRotDegPerSec[] = "MaxLinVelRotDegPerSec";
inline constexpr char kMinLinVelRotSpeedRate[] = "MinLinVelRotSpeedRate";
}  // namespace LBDeterminerApproachTurnParamKeys

pp::VisitResult LBDeterminerApproachTurnParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = LBDeterminerApproachTurnParam;
    namespace keys = LBDeterminerApproachTurnParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getForwardApproachRate>{keys::kForwardApproachRate},
        pp::ValueField<&Self::getMaxForwardRotDegPerSec>{keys::kMaxForwardRotDegPerSec},
        pp::ValueField<&Self::getMinForwardRotSpeedRate>{keys::kMinForwardRotSpeedRate},
        pp::ValueField<&Self::getIsLinVelDirAccordWithForward>{keys::kIsLinVelDirAccordWithForward},
        pp::ValueField<&Self::getLinVelApproachRate>{keys::kLinVelApproachRate},
        pp::ValueField<&Self::getMaxLinVelRotDegPerSec>{keys::kMaxLinVelRotDegPerSec},
        pp::ValueField<&Self::getMinLinVelRotSpeedRate>{keys::kMinLinVelRotSpeedRate});
}

namespace [[gnu::visibility("hidden")]] MotionMatchingParamKeys {
inline constexpr char kModelFmdbPath[] = "ModelFmdbPath";
inline constexpr char kModelProjectName[] = "ModelProjectName";
inline constexpr char kAnmSlotNum[] = "AnmSlotNum";
inline constexpr char kAnmTransitionFrames[] = "AnmTransitionFrames";
}  // namespace MotionMatchingParamKeys

pp::VisitResult MotionMatchingParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = MotionMatchingParam;
    namespace keys = MotionMatchingParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getModelFmdbPath>{keys::kModelFmdbPath},
        pp::ValueField<&Self::getModelProjectName>{keys::kModelProjectName},
        pp::ValueField<&Self::getAnmSlotNum>{keys::kAnmSlotNum},
        pp::ValueField<&Self::getAnmTransitionFrames>{keys::kAnmTransitionFrames});
}

namespace [[gnu::visibility("hidden")]] PoseFeatureMapperArmExternalParamKeys {
inline constexpr char kOffsetAngle[] = "OffsetAngle";
inline constexpr char kMotionDelayTime[] = "MotionDelayTime";
inline constexpr char kParentArmRootBoneNameLeft[] = "ParentArmRootBoneNameLeft";
inline constexpr char kParentArmRootBoneNameRight[] = "ParentArmRootBoneNameRight";
inline constexpr char kEnableMirrorMotionLR[] = "EnableMirrorMotionLR";
inline constexpr char kSpreadArmAngleMult[] = "SpreadArmAngleMult";
}  // namespace PoseFeatureMapperArmExternalParamKeys

pp::VisitResult PoseFeatureMapperArmExternalParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = PoseFeatureMapperArmExternalParam;
    namespace keys = PoseFeatureMapperArmExternalParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getOffsetAngle>{keys::kOffsetAngle},
        pp::ValueField<&Self::getMotionDelayTime>{keys::kMotionDelayTime},
        pp::ValueField<&Self::getParentArmRootBoneNameLeft>{keys::kParentArmRootBoneNameLeft},
        pp::ValueField<&Self::getParentArmRootBoneNameRight>{keys::kParentArmRootBoneNameRight},
        pp::ValueField<&Self::getEnableMirrorMotionLR>{keys::kEnableMirrorMotionLR},
        pp::ValueField<&Self::getSpreadArmAngleMult>{keys::kSpreadArmAngleMult});
}

namespace [[gnu::visibility("hidden")]] PoseFeatureMapperHipTailParamKeys {
inline constexpr char kAttachedBoneName[] = "AttachedBoneName";
inline constexpr char kBalanceInfluenceScale[] = "BalanceInfluenceScale";
inline constexpr char kAccelerationInfluenceScale[] = "AccelerationInfluenceScale";
inline constexpr char kAngularAccelerationScale[] = "AngularAccelerationScale";
inline constexpr char kAccelerationInfluenceWeight[] = "AccelerationInfluenceWeight";
inline constexpr char kBalanceInfluenceWeight[] = "BalanceInfluenceWeight";
inline constexpr char kCurveUpWeight[] = "CurveUpWeight";
}  // namespace PoseFeatureMapperHipTailParamKeys

pp::VisitResult PoseFeatureMapperHipTailParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = PoseFeatureMapperHipTailParam;
    namespace keys = PoseFeatureMapperHipTailParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAttachedBoneName>{keys::kAttachedBoneName},
        pp::ValueField<&Self::getBalanceInfluenceScale>{keys::kBalanceInfluenceScale},
        pp::ValueField<&Self::getAccelerationInfluenceScale>{keys::kAccelerationInfluenceScale},
        pp::ValueField<&Self::getAngularAccelerationScale>{keys::kAngularAccelerationScale},
        pp::ValueField<&Self::getAccelerationInfluenceWeight>{keys::kAccelerationInfluenceWeight},
        pp::ValueField<&Self::getBalanceInfluenceWeight>{keys::kBalanceInfluenceWeight},
        pp::ValueField<&Self::getCurveUpWeight>{keys::kCurveUpWeight});
}

namespace [[gnu::visibility("hidden")]] PoseFeatureMapperRootOffsetParamKeys {
inline constexpr char kMinFootLockingStrength[] = "MinFootLockingStrength";
inline constexpr char kToeBendMaxFromBindPose[] = "ToeBendMaxFromBindPose";
inline constexpr char kToeRollMaxRad[] = "ToeRollMaxRad";
inline constexpr char kToeTiptoeMaxRad[] = "ToeTiptoeMaxRad";
}  // namespace PoseFeatureMapperRootOffsetParamKeys

pp::VisitResult PoseFeatureMapperRootOffsetParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = PoseFeatureMapperRootOffsetParam;
    namespace keys = PoseFeatureMapperRootOffsetParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMinFootLockingStrength>{keys::kMinFootLockingStrength},
        pp::ValueField<&Self::getToeBendMaxFromBindPose>{keys::kToeBendMaxFromBindPose},
        pp::ValueField<&Self::getToeRollMaxRad>{keys::kToeRollMaxRad},
        pp::ValueField<&Self::getToeTiptoeMaxRad>{keys::kToeTiptoeMaxRad});
}

namespace [[gnu::visibility("hidden")]] PoseFeatureRecognizerRootOffsetParamKeys {
inline constexpr char kUpateHipRefMinConfidence[] = "UpateHipRefMinConfidence";
inline constexpr char kUpateHipRefLegSymmetryMaxRatio[] = "UpateHipRefLegSymmetryMaxRatio";
inline constexpr char kUpateHipRefKneeAngThresholdRad[] = "UpateHipRefKneeAngThresholdRad";
inline constexpr char kUpateHipRefLmSpeedThreshold[] = "UpateHipRefLmSpeedThreshold";
inline constexpr char kUpateHipRefApproachRate[] = "UpateHipRefApproachRate";
inline constexpr char kStretchingOffsetJumpThresholdY[] = "StretchingOffsetJumpThresholdY";
inline constexpr char kLandingOffsetJumpThresholdY[] = "LandingOffsetJumpThresholdY";
inline constexpr char kLandingOffsetStrengthScale[] = "LandingOffsetStrengthScale";
inline constexpr char kLandingOffsetInAirApproachRate[] = "LandingOffsetInAirApproachRate";
}  // namespace PoseFeatureRecognizerRootOffsetParamKeys

pp::VisitResult PoseFeatureRecognizerRootOffsetParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = PoseFeatureRecognizerRootOffsetParam;
    namespace keys = PoseFeatureRecognizerRootOffsetParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getUpateHipRefMinConfidence>{keys::kUpateHipRefMinConfidence},
        pp::ValueField<&Self::getUpateHipRefLegSymmetryMaxRatio>{keys::kUpateHipRefLegSymmetryMaxRatio},
        pp::ValueField<&Self::getUpateHipRefKneeAngThresholdRad>{keys::kUpateHipRefKneeAngThresholdRad},
        pp::ValueField<&Self::getUpateHipRefLmSpeedThreshold>{keys::kUpateHipRefLmSpeedThreshold},
        pp::ValueField<&Self::getUpateHipRefApproachRate>{keys::kUpateHipRefApproachRate},
        pp::ValueField<&Self::getStretchingOffsetJumpThresholdY>{keys::kStretchingOffsetJumpThresholdY},
        pp::ValueField<&Self::getLandingOffsetJumpThresholdY>{keys::kLandingOffsetJumpThresholdY},
        pp::ValueField<&Self::getLandingOffsetStrengthScale>{keys::kLandingOffsetStrengthScale},
        pp::ValueField<&Self::getLandingOffsetInAirApproachRate>{keys::kLandingOffsetInAirApproachRate});
}

namespace [[gnu::visibility("hidden")]] PoseFeatureRefinerExaggerationParamKeys {
inline constexpr char kEnableExaggeration[] = "EnableExaggeration";
inline constexpr char kTorsoLateralBendScale[] = "TorsoLateralBendScale";
inline constexpr char kGlobalYawScaleCurve[] = "GlobalYawScaleCurve";
inline constexpr char kNeckPitchScale[] = "NeckPitchScale";
inline constexpr char kNeckYawScale[] = "NeckYawScale";
inline constexpr char kNeckRollScale[] = "NeckRollScale";
inline constexpr char kRootOffsetXScale[] = "RootOffsetXScale";
inline constexpr char kRootOffsetYScaleJump[] = "RootOffsetYScaleJump";
inline constexpr char kRootOffsetYScaleCrouch[] = "RootOffsetYScaleCrouch";
}  // namespace PoseFeatureRefinerExaggerationParamKeys

pp::VisitResult PoseFeatureRefinerExaggerationParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = PoseFeatureRefinerExaggerationParam;
    namespace keys = PoseFeatureRefinerExaggerationParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getEnableExaggeration>{keys::kEnableExaggeration},
        pp::ValueField<&Self::getTorsoLateralBendScale>{keys::kTorsoLateralBendScale},
        pp::ValueField<&Self::getGlobalYawScaleCurve>{keys::kGlobalYawScaleCurve},
        pp::ValueField<&Self::getNeckPitchScale>{keys::kNeckPitchScale},
        pp::ValueField<&Self::getNeckYawScale>{keys::kNeckYawScale},
        pp::ValueField<&Self::getNeckRollScale>{keys::kNeckRollScale},
        pp::ValueField<&Self::getRootOffsetXScale>{keys::kRootOffsetXScale},
        pp::ValueField<&Self::getRootOffsetYScaleJump>{keys::kRootOffsetYScaleJump},
        pp::ValueField<&Self::getRootOffsetYScaleCrouch>{keys::kRootOffsetYScaleCrouch});
}

namespace [[gnu::visibility("hidden")]] VolumeStatsPresenceSettingParamKeys {
inline constexpr char kGameData[] = "GameData";
inline constexpr char kDefaultFlag[] = "DefaultFlag";
inline constexpr char kIsCreatebpvsts[] = "IsCreatebpvsts";
inline constexpr char kAbbreviation[] = "Abbreviation";
}  // namespace VolumeStatsPresenceSettingParamKeys

pp::VisitResult VolumeStatsPresenceSettingParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = VolumeStatsPresenceSettingParam;
    namespace keys = VolumeStatsPresenceSettingParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getGameData>{keys::kGameData},
        pp::ValueField<&Self::getDefaultFlag>{keys::kDefaultFlag},
        pp::ValueField<&Self::getIsCreatebpvsts>{keys::kIsCreatebpvsts},
        pp::ValueField<&Self::getAbbreviation>{keys::kAbbreviation});
}

}  // namespace phive

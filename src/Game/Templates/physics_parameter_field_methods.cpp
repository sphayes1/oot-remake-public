#include "phive/physicsParameterFieldMethods.h"
#include "pp/ppParamVisitProfile.h"
#include "game/param/phive/BulletBodyUnitSuperParam.h"
#include "game/param/phive/FootTwoBoneIKSolverParam.h"
#include "game/param/phive/WindReactionParam.h"
#include "phive/RagdollOperationAngular.h"
#include "phive/RagdollOperationLinear.h"

namespace phive {

namespace [[gnu::visibility("hidden")]] LocomotionBehaviorPipelineParamObjectFields {
pp::VisitResult visitBase(LocomotionBehaviorPipelineParam& owner, pp::ObjectVisitor& visitor);
inline constexpr char kPlannerComponentUnits[] = "PlannerComponentUnits";
inline constexpr char kInterruptorComponentUnits[] = "InterruptorComponentUnits";
inline constexpr char kModifierComponentUnits[] = "ModifierComponentUnits";
inline constexpr char kDeterminerComponentUnits[] = "DeterminerComponentUnits";
inline constexpr char kAnimControllerComponentUnits[] = "AnimControllerComponentUnits";
inline constexpr char kActuatorComponentUnits[] = "ActuatorComponentUnits";
inline constexpr char kResultComponentUnits[] = "ResultComponentUnits";
inline constexpr char kProcessorComponentUnits[] = "ProcessorComponentUnits";

pp::EmbeddedParameter* getPlannerComponentUnits(LocomotionBehaviorPipelineParam& owner);
pp::EmbeddedParameter* getInterruptorComponentUnits(LocomotionBehaviorPipelineParam& owner);
pp::EmbeddedParameter* getModifierComponentUnits(LocomotionBehaviorPipelineParam& owner);
pp::EmbeddedParameter* getDeterminerComponentUnits(LocomotionBehaviorPipelineParam& owner);
pp::EmbeddedParameter* getAnimControllerComponentUnits(LocomotionBehaviorPipelineParam& owner);
pp::EmbeddedParameter* getActuatorComponentUnits(LocomotionBehaviorPipelineParam& owner);
pp::EmbeddedParameter* getResultComponentUnits(LocomotionBehaviorPipelineParam& owner);
pp::EmbeddedParameter* getProcessorComponentUnits(LocomotionBehaviorPipelineParam& owner);
}  // namespace LocomotionBehaviorPipelineParamObjectFields

pp::VisitResult visitObjects(LocomotionBehaviorPipelineParam& owner, pp::ObjectVisitor& visitor) {
    namespace fields = LocomotionBehaviorPipelineParamObjectFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kPlannerComponentUnits, fields::getPlannerComponentUnits(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kInterruptorComponentUnits, fields::getInterruptorComponentUnits(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kModifierComponentUnits, fields::getModifierComponentUnits(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDeterminerComponentUnits, fields::getDeterminerComponentUnits(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAnimControllerComponentUnits, fields::getAnimControllerComponentUnits(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kActuatorComponentUnits, fields::getActuatorComponentUnits(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kResultComponentUnits, fields::getResultComponentUnits(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kProcessorComponentUnits, fields::getProcessorComponentUnits(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] RagdollStructureParamObjectFields {
inline constexpr char kJointBodyStructures[] = "JointBodyStructures";
inline constexpr char kAdditionalBodyStructures[] = "AdditionalBodyStructures";
inline constexpr char kUserShapeTagMask[] = "UserShapeTagMask";
inline constexpr char kBodyVelocityDriveAttenuation[] = "BodyVelocityDriveAttenuation";
inline constexpr char kBodyGroup[] = "BodyGroup";

pp::EmbeddedParameter* getJointBodyStructures(RagdollStructureParam& owner);
pp::EmbeddedParameter* getAdditionalBodyStructures(RagdollStructureParam& owner);
pp::EmbeddedParameter* getUserShapeTagMask(RagdollStructureParam& owner);
pp::EmbeddedParameter* getBodyVelocityDriveAttenuation(RagdollStructureParam& owner);
pp::EmbeddedParameter* getBodyGroup(RagdollStructureParam& owner);
}  // namespace RagdollStructureParamObjectFields

pp::VisitResult visitObjects(RagdollStructureParam& owner, pp::ObjectVisitor& visitor) {
    namespace fields = RagdollStructureParamObjectFields;

    if (visitor.field(fields::kJointBodyStructures, fields::getJointBodyStructures(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAdditionalBodyStructures, fields::getAdditionalBodyStructures(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kUserShapeTagMask, fields::getUserShapeTagMask(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBodyVelocityDriveAttenuation, fields::getBodyVelocityDriveAttenuation(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBodyGroup, fields::getBodyGroup(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] RopeExtensionParamObjectKeys {
inline constexpr char kMaterialPresets[] = "MaterialPresets";
inline constexpr char kOptionAry[] = "OptionAry";
inline constexpr char kContactCollectionParam[] = "ContactCollectionParam";
inline constexpr char kControllerSensorUnitAry[] = "ControllerSensorUnitAry";
}  // namespace RopeExtensionParamObjectKeys

pp::VisitResult RopeExtensionParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = RopeExtensionParamObjectParameters;
    namespace keys = RopeExtensionParamObjectKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(keys::kMaterialPresets, getMaterialPresets()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kOptionAry, getOptionAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kContactCollectionParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mContactCollectionParam, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kControllerSensorUnitAry, getControllerSensorUnitAry()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] ConstraintBoneJointBaseParamObjectKeys {
inline constexpr char kDirectPivotParam[] = "DirectPivotParam";
inline constexpr char kBodyParam[] = "BodyParam";
inline constexpr char kClusterParam[] = "ClusterParam";
inline constexpr char kCommonParam[] = "CommonParam";
}  // namespace ConstraintBoneJointBaseParamObjectKeys

pp::VisitResult ConstraintBoneJointBaseParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = ConstraintBoneJointBaseParamObjectParameters;
    namespace keys = ConstraintBoneJointBaseParamObjectKeys;

    if (visitor.field(keys::kDirectPivotParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mDirectPivotParam, &Self::mOverrideFlags, 0))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kBodyParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mBodyParam, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kClusterParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mClusterParam, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCommonParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mCommonParam, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] RagdollJointStructureParamObjectKeys {
inline constexpr char kAxisParam[] = "AxisParam";
inline constexpr char kLimitParam[] = "LimitParam";
inline constexpr char kShapeParam[] = "ShapeParam";
inline constexpr char kDynamicsParam[] = "DynamicsParam";
}  // namespace RagdollJointStructureParamObjectKeys

pp::VisitResult RagdollJointStructureParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = RagdollJointStructureParamObjectParameters;
    namespace keys = RagdollJointStructureParamObjectKeys;

    if (visitor.field(keys::kAxisParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mAxisParam, &Self::mOverrideFlags, 0))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kLimitParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mLimitParam, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kShapeParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mShapeParam, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kDynamicsParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mDynamicsParam, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::BulletBodyUnitSuperParamSweepTypeValue>;
extern template class TypedParam<phive::BulletBodyUnitSuperParamWarpModeValue>;
extern template class TypedParam<phive::FootTwoBoneIKSolverParamAnkleContactOffsetCalcModeValue>;
extern template class TypedParam<phive::RagdollOperationAngularOperationSpaceValue>;
extern template class TypedParam<phive::RagdollOperationLinearOperationSpaceValue>;
extern template class TypedParam<phive::WindReactionParamSubWindActivationConditionValue>;
extern template class TypedParam<phive::WindReactionParamSubWindCalcSpaceValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] BulletBodyUnitSuperParamValueAccessors {
inline constexpr char kName[] = "Name";
inline constexpr char kShapeName[] = "ShapeName";
inline constexpr char kInternalContactCollectionSize[] = "InternalContactCollectionSize";
inline constexpr char kExternalContactCollectionName[] = "ExternalContactCollectionName";
inline constexpr char kIsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char kWarpMode[] = "WarpMode";
inline constexpr char kSweepType[] = "SweepType";

sead::SafeString& getName(BulletBodyUnitSuperParam& owner);
sead::SafeString& getShapeName(BulletBodyUnitSuperParam& owner);
int& getInternalContactCollectionSize(BulletBodyUnitSuperParam& owner);
sead::SafeString& getExternalContactCollectionName(BulletBodyUnitSuperParam& owner);
bool& getIsAddToWorldOnReset(BulletBodyUnitSuperParam& owner);
phive::BulletBodyUnitSuperParamWarpModeValue& getWarpMode(BulletBodyUnitSuperParam& owner);
phive::BulletBodyUnitSuperParamSweepTypeValue& getSweepType(BulletBodyUnitSuperParam& owner);
}  // namespace BulletBodyUnitSuperParamValueAccessors

pp::VisitResult visitValues(BulletBodyUnitSuperParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BulletBodyUnitSuperParamValueAccessors;

    if (visitor.field(fields::kName, fields::getName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kShapeName, fields::getShapeName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kInternalContactCollectionSize, fields::getInternalContactCollectionSize(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kExternalContactCollectionName, fields::getExternalContactCollectionName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsAddToWorldOnReset, fields::getIsAddToWorldOnReset(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kWarpMode, fields::getWarpMode(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSweepType, fields::getSweepType(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] FootTwoBoneIKSolverParamValueAccessors {
pp::VisitResult visitBase(FootTwoBoneIKSolverParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kEnableToeControl[] = "EnableToeControl";
inline constexpr char kToeBone[] = "ToeBone";
inline constexpr char kAnkleContactOffsetCalcMode[] = "AnkleContactOffsetCalcMode";
inline constexpr char kManualAnkleContactOffset[] = "ManualAnkleContactOffset";

bool& getEnableToeControl(FootTwoBoneIKSolverParam& owner);
sead::SafeString& getToeBone(FootTwoBoneIKSolverParam& owner);
phive::FootTwoBoneIKSolverParamAnkleContactOffsetCalcModeValue& getAnkleContactOffsetCalcMode(FootTwoBoneIKSolverParam& owner);
sead::Vector3f& getManualAnkleContactOffset(FootTwoBoneIKSolverParam& owner);
}  // namespace FootTwoBoneIKSolverParamValueAccessors

pp::VisitResult visitValues(FootTwoBoneIKSolverParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = FootTwoBoneIKSolverParamValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kEnableToeControl, fields::getEnableToeControl(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kToeBone, fields::getToeBone(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAnkleContactOffsetCalcMode, fields::getAnkleContactOffsetCalcMode(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kManualAnkleContactOffset, fields::getManualAnkleContactOffset(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] HandTwoBoneIKSolverParamValueAccessors {
pp::VisitResult visitBase(HandTwoBoneIKSolverParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIKOffsetBone[] = "IKOffsetBone";
inline constexpr char kUseClavicle[] = "UseClavicle";
inline constexpr char kClavicleRatioUpward[] = "ClavicleRatioUpward";
inline constexpr char kClavicleRatio[] = "ClavicleRatio";
inline constexpr char kClavicleRatioDownward[] = "ClavicleRatioDownward";

sead::SafeString& getIKOffsetBone(HandTwoBoneIKSolverParam& owner);
bool& getUseClavicle(HandTwoBoneIKSolverParam& owner);
float& getClavicleRatioUpward(HandTwoBoneIKSolverParam& owner);
float& getClavicleRatio(HandTwoBoneIKSolverParam& owner);
float& getClavicleRatioDownward(HandTwoBoneIKSolverParam& owner);
}  // namespace HandTwoBoneIKSolverParamValueAccessors

pp::VisitResult visitValues(HandTwoBoneIKSolverParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HandTwoBoneIKSolverParamValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kIKOffsetBone, fields::getIKOffsetBone(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kUseClavicle, fields::getUseClavicle(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kClavicleRatioUpward, fields::getClavicleRatioUpward(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kClavicleRatio, fields::getClavicleRatio(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kClavicleRatioDownward, fields::getClavicleRatioDownward(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] RagdollOperationAngularValueAccessors {
inline constexpr char kBody[] = "Body";
inline constexpr char kOperationSpace[] = "OperationSpace";
inline constexpr char kDir[] = "Dir";
inline constexpr char kSpeed[] = "Speed";
inline constexpr char kApplyContinuous[] = "ApplyContinuous";
inline constexpr char kApplyNumFrames[] = "ApplyNumFrames";
inline constexpr char kFixedDirection[] = "FixedDirection";

sead::SafeString& getBody(RagdollOperationAngular& owner);
phive::RagdollOperationAngularOperationSpaceValue& getOperationSpace(RagdollOperationAngular& owner);
sead::Vector3f& getDir(RagdollOperationAngular& owner);
float& getSpeed(RagdollOperationAngular& owner);
bool& getApplyContinuous(RagdollOperationAngular& owner);
int& getApplyNumFrames(RagdollOperationAngular& owner);
bool& getFixedDirection(RagdollOperationAngular& owner);
}  // namespace RagdollOperationAngularValueAccessors

pp::VisitResult visitValues(RagdollOperationAngular& owner, pp::ValueVisitor& visitor) {
    namespace fields = RagdollOperationAngularValueAccessors;

    if (visitor.field(fields::kBody, fields::getBody(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOperationSpace, fields::getOperationSpace(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDir, fields::getDir(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSpeed, fields::getSpeed(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kApplyContinuous, fields::getApplyContinuous(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kApplyNumFrames, fields::getApplyNumFrames(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kFixedDirection, fields::getFixedDirection(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] RagdollOperationLinearValueAccessors {
inline constexpr char kBody[] = "Body";
inline constexpr char kOperationSpace[] = "OperationSpace";
inline constexpr char kDir[] = "Dir";
inline constexpr char kSpeed[] = "Speed";
inline constexpr char kApplyContinuous[] = "ApplyContinuous";
inline constexpr char kApplyNumFrames[] = "ApplyNumFrames";
inline constexpr char kFixedDirection[] = "FixedDirection";

sead::SafeString& getBody(RagdollOperationLinear& owner);
phive::RagdollOperationLinearOperationSpaceValue& getOperationSpace(RagdollOperationLinear& owner);
sead::Vector3f& getDir(RagdollOperationLinear& owner);
float& getSpeed(RagdollOperationLinear& owner);
bool& getApplyContinuous(RagdollOperationLinear& owner);
int& getApplyNumFrames(RagdollOperationLinear& owner);
bool& getFixedDirection(RagdollOperationLinear& owner);
}  // namespace RagdollOperationLinearValueAccessors

pp::VisitResult visitValues(RagdollOperationLinear& owner, pp::ValueVisitor& visitor) {
    namespace fields = RagdollOperationLinearValueAccessors;

    if (visitor.field(fields::kBody, fields::getBody(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOperationSpace, fields::getOperationSpace(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDir, fields::getDir(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSpeed, fields::getSpeed(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kApplyContinuous, fields::getApplyContinuous(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kApplyNumFrames, fields::getApplyNumFrames(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kFixedDirection, fields::getFixedDirection(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] ShapeUnitPrimitiveSuperParamValueAccessors {
inline constexpr char kOffsetRotation[] = "OffsetRotation";
inline constexpr char kOffsetTranslation[] = "OffsetTranslation";
inline constexpr char kMassDistributionFactor[] = "MassDistributionFactor";
inline constexpr char kNameHash[] = "NameHash";

sead::Vector3f& getOffsetRotation(ShapeUnitPrimitiveSuperParam& owner);
sead::Vector3f& getOffsetTranslation(ShapeUnitPrimitiveSuperParam& owner);
float& getMassDistributionFactor(ShapeUnitPrimitiveSuperParam& owner);
unsigned int& getNameHash(ShapeUnitPrimitiveSuperParam& owner);
}  // namespace ShapeUnitPrimitiveSuperParamValueAccessors

pp::VisitResult visitValues(ShapeUnitPrimitiveSuperParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ShapeUnitPrimitiveSuperParamValueAccessors;

    if (visitor.field(fields::kOffsetRotation, fields::getOffsetRotation(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOffsetTranslation, fields::getOffsetTranslation(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMassDistributionFactor, fields::getMassDistributionFactor(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kNameHash, fields::getNameHash(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] WaterReactionUnitParamValueAccessors {
inline constexpr char kFrequency[] = "Frequency";
inline constexpr char kResponseFactor[] = "ResponseFactor";
inline constexpr char kSwingFactor[] = "SwingFactor";
inline constexpr char kWaterDampingFactor[] = "WaterDampingFactor";
inline constexpr char kSubFlow[] = "SubFlow";
inline constexpr char kReactionSpeed[] = "ReactionSpeed";

float& getFrequency(WaterReactionUnitParam& owner);
float& getResponseFactor(WaterReactionUnitParam& owner);
float& getSwingFactor(WaterReactionUnitParam& owner);
float& getWaterDampingFactor(WaterReactionUnitParam& owner);
sead::Vector3f& getSubFlow(WaterReactionUnitParam& owner);
float& getReactionSpeed(WaterReactionUnitParam& owner);
}  // namespace WaterReactionUnitParamValueAccessors

pp::VisitResult visitValues(WaterReactionUnitParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = WaterReactionUnitParamValueAccessors;

    if (visitor.field(fields::kFrequency, fields::getFrequency(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kResponseFactor, fields::getResponseFactor(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSwingFactor, fields::getSwingFactor(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kWaterDampingFactor, fields::getWaterDampingFactor(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSubFlow, fields::getSubFlow(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kReactionSpeed, fields::getReactionSpeed(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] WindReactionParamValueAccessors {
inline constexpr char kSubWindCustomParams[] = "SubWindCustomParams";
inline constexpr char kSubWindActivationCondition[] = "SubWindActivationCondition";
inline constexpr char kSubWindCalcSpace[] = "SubWindCalcSpace";
inline constexpr char kEnableHeadWind[] = "EnableHeadWind";
inline constexpr char kHeadWindFactor[] = "HeadWindFactor";

bool& getSubWindCustomParams(WindReactionParam& owner);
phive::WindReactionParamSubWindActivationConditionValue& getSubWindActivationCondition(WindReactionParam& owner);
phive::WindReactionParamSubWindCalcSpaceValue& getSubWindCalcSpace(WindReactionParam& owner);
bool& getEnableHeadWind(WindReactionParam& owner);
float& getHeadWindFactor(WindReactionParam& owner);
}  // namespace WindReactionParamValueAccessors

pp::VisitResult visitValues(WindReactionParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = WindReactionParamValueAccessors;

    if (visitor.field(fields::kSubWindCustomParams, fields::getSubWindCustomParams(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSubWindActivationCondition, fields::getSubWindActivationCondition(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSubWindCalcSpace, fields::getSubWindCalcSpace(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kEnableHeadWind, fields::getEnableHeadWind(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kHeadWindFactor, fields::getHeadWindFactor(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

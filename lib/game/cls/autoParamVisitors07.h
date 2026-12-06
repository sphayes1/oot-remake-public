#pragma once

namespace pp {
enum class VisitResult { Continue, Stop };
class ObjectRegistrationVisitor;
class ParameterReferenceVisitor;
class ParamVisitor;
class ValueVisitor;
class ObjectVisitor;
}  // namespace pp

namespace game::ui {
class PictureBookParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace game::ui

namespace game::wm {
class ResDebugPreset {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::wm

namespace game::bsa {
class ActionSeq_WanderReturnFromDamage {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::bsa

namespace game::enemy {
class EnemyLifeVariationParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::enemy

namespace game::npc {
class MessageDialogStyle {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace game::npc

namespace game::cls {
class RomConfig {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace agl {
class AmbientLightParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace game::cls {
class BloomObjParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace agl {
class ColorCorrectionStepBrightnessContrastParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepCurveRGBParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepGammaParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepHSBParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepHueRangeEffectParamArrayFields {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepLuminanceSatParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepMulColorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepScreenParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ColorCorrectionStepSigmoidParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace game::cls {
class DepthOfFieldObjParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace agl {
class DirectionalLightParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class FogParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class HdrColorGradingStepColorParamFields {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class HdrColorGradingStepCurveParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class HdrColorGradingStepHueCurveParamRegistration {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class HdrColorGradingStepLightParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class HdrColorGradingStepLutParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class HdrColorGradingStepRgbCurveParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class HdrColorGradingStepWhiteBalanceParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class HemisphereLightParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class LightMapEnvObjExParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace game::cls {
class OfxLensFlareDynamicPresetParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace agl {
class OfxPresetBaseParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class PlaneLightParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class PointLightParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class ProjectorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace agl {
class SpotLightParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace agl

namespace gsys {
class LightRigBaseParamFields {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace gsys {
class ModelRigParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace gsys {
class MaskedLightParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace gsys {
class MaskedProjLightParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace gsys {
class MaskedSpotLightParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace gsys {
class MaskedSpotLightRigParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace game::cls {
class OfxLargeLensFlareImplPresetParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class OfxLargeLensFlareRigParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace gsys {
class OfxRigBaseParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace game::cls {
class OfxLensFlareImplPresetParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace gsys {
class OfxLensFlareRigParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace gsys

namespace gsys {
class PlaneLightRigParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace gsys {
class PointLightRigParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace gsys {
class ProjectionShadowParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace gsys {
class SpotLightRigParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace gsys

namespace game::cls {
class FootOnlyTranslationIKSolverParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class FootTwoBoneIKSolverParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class FootMultiBoneIKSolverParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace phive {
class BoneLocatorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class HandTwoBoneIKSolverParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class HandMultiBoneIKSolverParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace game::cls {
class InteractiveFloorControllerExtensionParam {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class PhiveEntityControlExtensionParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class SnakeMultiBoneIKSolverParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace phive

namespace phive {
class CharacterUpdateFloatWaterParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class CharacterUpdateFollowSurfaceParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace game::cls {
class CharacterUpdateDynamicFollowSurfaceParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class CharacterUpdateGroundEdgeUnstuckerParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class CharacterUpdateRotateParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class CharacterUpdateForceFieldParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class CharacterUpdateGroundAdsorberParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class RigidBodyControllerEntityUnitParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class RigidBodyControllerSensorUnitParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class RigidBodyEntityParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class RigidBodySensorParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ShapeUnitBoxParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ShapeUnitCapsuleParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ShapeUnitCharacterPrismParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ShapeUnitConeParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ShapeUnitCylinderParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ShapeUnitSphereParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ConstraintManualJointBallAndSocketParam {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ConstraintManualJointFixedParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ConstraintManualJointSpringDamperParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ConstraintManualJointHingeParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace game::cls {
class ConstraintManualJointSliderParam {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class ConstraintBoneJointBallAndSocketParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace phive {
class Class_84ea8a68 {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace game::cls {
class ConstraintBoneJointGeneralFixedParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class Class_84c69328 {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class Class_84ea8af8 {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace phive {
class Class_84ea8ad8 {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace game::cls {
class ConstraintManualJointFreeSliderParam {
public:
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class ConstraintManualJointRangeParam {
public:
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace phive

namespace phive {
class BulletBodyEntityUnitParam {
public:
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class ShapeUnitSDFSurfaceOfRevolutionParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace phive

namespace phive {
class DestructionControllerExtensionParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace phive

namespace phive {
class GravityFieldExtensionParamFields {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class RigidBodyEntityTrackingParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class RigidBodySensorTrackingParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class WobbleControllerExtensionParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBAnimationControllerBasicParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace game::cls {
class LocomotionBehaviorAnimationControllerParamBase {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace game::cls {
class LBActuatorBasicParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::cls

namespace phive {
class LBInterruptorTurnParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBModifierAvoidBoundaryParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace game::param {
class LBModifierCurveDecelerationParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult vfn_18(::pp::ParamVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
    ::pp::VisitResult vfn_19(::pp::ValueVisitor& visitor);
};
}  // namespace game::param

namespace phive {
class LBPlannerBasicParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
    ::pp::VisitResult registerObjects(::pp::ObjectRegistrationVisitor& visitor);
    ::pp::VisitResult visitObjects(::pp::ObjectVisitor& visitor);
};
}  // namespace phive

namespace phive {
class LBPlannerLocalSteeringParam {
public:
    ::pp::VisitResult visitReferences(::pp::ParameterReferenceVisitor& visitor);
};
}  // namespace phive


#include "phive/RagdollStructureParamValues.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::RagdollStructureParamBodyMassSettingModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollStructureParamKeys {
inline constexpr char MainBody[] = "MainBody";
inline constexpr char Layer[] = "Layer";
inline constexpr char LayerValue[] = "LayerValue";
inline constexpr char SubLayer[] = "SubLayer";
inline constexpr char SubLayerValue[] = "SubLayerValue";
inline constexpr char LayerMask[] = "LayerMask";
inline constexpr char LayerMaskValue[] = "LayerMaskValue";
inline constexpr char SubLayerMask[] = "SubLayerMask";
inline constexpr char SubLayerMaskValue[] = "SubLayerMaskValue";
inline constexpr char Material[] = "Material";
inline constexpr char SubMaterial[] = "SubMaterial";
inline constexpr char MotionProperties[] = "MotionProperties";
inline constexpr char BodyMassSettingMode[] = "BodyMassSettingMode";
inline constexpr char BodyMassSum[] = "BodyMassSum";
inline constexpr char BodyBuoyancyDensityMasterValue[] = "BodyBuoyancyDensityMasterValue";
inline constexpr char BodyFrictionMasterScale[] = "BodyFrictionMasterScale";
inline constexpr char BodyRestitutionMasterScale[] = "BodyRestitutionMasterScale";
inline constexpr char BodyInertiaMasterScale[] = "BodyInertiaMasterScale";
inline constexpr char BodyWaterFlowMasterScale[] = "BodyWaterFlowMasterScale";
inline constexpr char BodyWaterResistanceMasterScale[] = "BodyWaterResistanceMasterScale";
inline constexpr char JointFrictionBase[] = "JointFrictionBase";
inline constexpr char KeepBoneLength[] = "KeepBoneLength";
inline constexpr char KeepBoneLengthTolerance[] = "KeepBoneLengthTolerance";
inline constexpr char MicroStepMultiplier[] = "MicroStepMultiplier";
inline constexpr char DefaultVelocityDriveAttenuation[] = "DefaultVelocityDriveAttenuation";
inline constexpr char PoseControlBody[] = "PoseControlBody";
}  // namespace RagdollStructureParamKeys

pp::VisitResult RagdollStructureParamValues::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = RagdollStructureParamKeys;

    if (visitor.field(keys::MainBody, getMainBody()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Layer, getLayer())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LayerValue, getLayerValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubLayer, getSubLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubLayerValue, getSubLayerValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LayerMask, getLayerMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LayerMaskValue, getLayerMaskValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubLayerMask, getSubLayerMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubLayerMaskValue, getSubLayerMaskValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Material, getMaterial()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubMaterial, getSubMaterial()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MotionProperties, getMotionProperties()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BodyMassSettingMode, getBodyMassSettingMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BodyMassSum, getBodyMassSum()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BodyBuoyancyDensityMasterValue, getBodyBuoyancyDensityMasterValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BodyFrictionMasterScale, getBodyFrictionMasterScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BodyRestitutionMasterScale, getBodyRestitutionMasterScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BodyInertiaMasterScale, getBodyInertiaMasterScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BodyWaterFlowMasterScale, getBodyWaterFlowMasterScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BodyWaterResistanceMasterScale, getBodyWaterResistanceMasterScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::JointFrictionBase, getJointFrictionBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::KeepBoneLength, getKeepBoneLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::KeepBoneLengthTolerance, getKeepBoneLengthTolerance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MicroStepMultiplier, getMicroStepMultiplier()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DefaultVelocityDriveAttenuation, getDefaultVelocityDriveAttenuation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PoseControlBody, getPoseControlBody()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

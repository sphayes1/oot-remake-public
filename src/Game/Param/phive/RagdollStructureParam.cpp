#include "game/param/phive/RagdollStructureParam.h"

namespace pp {
template <> struct ParamParent<phive::RagdollStructureParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) RagdollStructureParamDefaults {
extern const sead::SafeString MainBody;
extern const sead::SafeString Layer;
extern const int LayerValue;  // retail default: 16 (@ 0x83f8b564)
extern const sead::SafeString SubLayer;
extern const int SubLayerValue;  // retail default: 0 (@ 0x83f8b568)
extern const sead::SafeString LayerMask;
extern const int LayerMaskValue;  // retail default: 56 (@ 0x83f8b56c)
extern const sead::SafeString SubLayerMask;
extern const int SubLayerMaskValue;  // retail default: 28 (@ 0x83f8b570)
extern const sead::SafeString Material;
extern const sead::SafeString SubMaterial;
extern const sead::SafeString MotionProperties;
extern const RagdollStructureParamBodyMassSettingModeValue BodyMassSettingMode;
extern const float BodyMassSum;  // retail default: 100.0f (@ 0x83f8b578)
extern const float BodyBuoyancyDensityMasterValue;  // retail default: 1.0f (@ 0x83f8b57c)
extern const float BodyFrictionMasterScale;  // retail default: 1.0f (@ 0x83f8b580)
extern const float BodyRestitutionMasterScale;  // retail default: 1.0f (@ 0x83f8b584)
extern const float BodyInertiaMasterScale;  // retail default: 1.0f (@ 0x83f8b588)
extern const float BodyWaterFlowMasterScale;  // retail default: 1.0f (@ 0x83f8b58c)
extern const float BodyWaterResistanceMasterScale;  // retail default: 1.0f (@ 0x83f8b590)
extern const float JointFrictionBase;  // retail default: 5.0f (@ 0x83f8b594)
extern const bool KeepBoneLength;  // retail default: false (@ 0x83f8b598)
extern const float KeepBoneLengthTolerance;  // retail default: 0.0f (@ 0x83f8b59c)
extern const int MicroStepMultiplier;  // retail default: 1 (@ 0x83f8b5a0)
extern const float DefaultVelocityDriveAttenuation;  // retail default: 0.0f (@ 0x83f8b5a4)
extern const sead::SafeString PoseControlBody;
}  // namespace RagdollStructureParamDefaults

pp::VisitResult RagdollStructureParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RagdollStructureParamKeys::Key, m##Key, &RagdollStructureParam::m##Key##Override, \
                             Index, RagdollStructureParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollStructureParam, MainBody, 2);
    VISIT_FIELD(RagdollStructureParam, Layer, 3);
    VISIT_FIELD(RagdollStructureParam, LayerValue, 4);
    VISIT_FIELD(RagdollStructureParam, SubLayer, 5);
    VISIT_FIELD(RagdollStructureParam, SubLayerValue, 6);
    VISIT_FIELD(RagdollStructureParam, LayerMask, 7);
    VISIT_FIELD(RagdollStructureParam, LayerMaskValue, 8);
    VISIT_FIELD(RagdollStructureParam, SubLayerMask, 9);
    VISIT_FIELD(RagdollStructureParam, SubLayerMaskValue, 10);
    VISIT_FIELD(RagdollStructureParam, Material, 11);
    VISIT_FIELD(RagdollStructureParam, SubMaterial, 12);
    VISIT_FIELD(RagdollStructureParam, MotionProperties, 14);
    VISIT_FIELD(RagdollStructureParam, BodyMassSettingMode, 15);
    VISIT_FIELD(RagdollStructureParam, BodyMassSum, 16);
    VISIT_FIELD(RagdollStructureParam, BodyBuoyancyDensityMasterValue, 17);
    VISIT_FIELD(RagdollStructureParam, BodyFrictionMasterScale, 18);
    VISIT_FIELD(RagdollStructureParam, BodyRestitutionMasterScale, 19);
    VISIT_FIELD(RagdollStructureParam, BodyInertiaMasterScale, 20);
    VISIT_FIELD(RagdollStructureParam, BodyWaterFlowMasterScale, 21);
    VISIT_FIELD(RagdollStructureParam, BodyWaterResistanceMasterScale, 22);
    VISIT_FIELD(RagdollStructureParam, JointFrictionBase, 23);
    VISIT_FIELD(RagdollStructureParam, KeepBoneLength, 24);
    VISIT_FIELD(RagdollStructureParam, KeepBoneLengthTolerance, 25);
    VISIT_FIELD(RagdollStructureParam, MicroStepMultiplier, 26);
    VISIT_FIELD(RagdollStructureParam, DefaultVelocityDriveAttenuation, 27);
    VISIT_FIELD(RagdollStructureParam, PoseControlBody, 30);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive

#include "game/param/component/SoundFootStepParam.h"

namespace pp {
template <> struct ParamParent<game::component::SoundFootStepParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::SoundFootStepParamProcTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SoundFootStepParamKeys {
inline constexpr char TrigInterval[] = "TrigInterval";
inline constexpr char IsIgnoreInAir[] = "IsIgnoreInAir";
inline constexpr char IsUseFloorContact[] = "IsUseFloorContact";
inline constexpr char ThresholdOnRuntimeContact[] = "ThresholdOnRuntimeContact";
inline constexpr char IsUseRayCast[] = "IsUseRayCast";
inline constexpr char IsUseRaycastOnlyOnce[] = "IsUseRaycastOnlyOnce";
inline constexpr char IsUseRayCastOnlyDemo[] = "IsUseRayCastOnlyDemo";
inline constexpr char RayLength[] = "RayLength";
inline constexpr char LandInterval[] = "LandInterval";
inline constexpr char LandInAirInterval[] = "LandInAirInterval";
inline constexpr char LandVelocityLength[] = "LandVelocityLength";
inline constexpr char IsEnableWater[] = "IsEnableWater";
inline constexpr char IsEnableGrass[] = "IsEnableGrass";
inline constexpr char ProcType[] = "ProcType";
inline constexpr char IsEnableEquipmentNoise[] = "IsEnableEquipmentNoise";
inline constexpr char EquipmentNoiseLimitWaterDepth[] = "EquipmentNoiseLimitWaterDepth";
inline constexpr char CullingDistance[] = "CullingDistance";
inline constexpr char FootEffectOffset[] = "FootEffectOffset";
inline constexpr char EffectRayLength[] = "EffectRayLength";
inline constexpr char EffectRayStartOffset[] = "EffectRayStartOffset";
}  // namespace SoundFootStepParamKeys

namespace __attribute__((visibility("hidden"))) SoundFootStepParamDefaults {
extern const float TrigInterval;  // retail default: 0.0f (@ 0x83f17a10)
extern const bool IsIgnoreInAir;  // retail default: true (@ 0x83f17a14)
extern const bool IsUseFloorContact;  // retail default: true (@ 0x83f17a15)
extern const float ThresholdOnRuntimeContact;  // retail default: 0.5f (@ 0x83f17a18)
extern const bool IsUseRayCast;  // retail default: false (@ 0x83f17a1c)
extern const bool IsUseRaycastOnlyOnce;  // retail default: false (@ 0x83f17a1d)
extern const bool IsUseRayCastOnlyDemo;  // retail default: false (@ 0x83f17a1e)
extern const float RayLength;  // retail default: 1.5f (@ 0x83f17a20)
extern const float LandInterval;  // retail default: 6.0f (@ 0x83f17a24)
extern const float LandInAirInterval;  // retail default: 10.0f (@ 0x83f17a28)
extern const float LandVelocityLength;  // retail default: 0.05f (@ 0x83f17a2c)
extern const bool IsEnableWater;  // retail default: false (@ 0x83f17a30)
extern const bool IsEnableGrass;  // retail default: false (@ 0x83f17a31)
extern const SoundFootStepParamProcTypeValue ProcType;
extern const bool IsEnableEquipmentNoise;  // retail default: false (@ 0x83f17a38)
extern const float EquipmentNoiseLimitWaterDepth;  // retail default: 0.0f (@ 0x83f17a3c)
extern const float CullingDistance;  // retail default: 20.0f (@ 0x83f17a40)
extern const sead::Vector3f FootEffectOffset;
extern const float EffectRayLength;  // retail default: 0.0f (@ 0x83f17a50)
extern const float EffectRayStartOffset;  // retail default: 0.0f (@ 0x83f17a54)
}  // namespace SoundFootStepParamDefaults

pp::VisitResult SoundFootStepParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, SoundFootStepParamKeys::Key, m##Key, &SoundFootStepParam::m##Key##Override, \
                             Index, SoundFootStepParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(SoundFootStepParam, TrigInterval, 2);
    VISIT_FIELD(SoundFootStepParam, IsIgnoreInAir, 3);
    VISIT_FIELD(SoundFootStepParam, IsUseFloorContact, 4);
    VISIT_FIELD(SoundFootStepParam, ThresholdOnRuntimeContact, 5);
    VISIT_FIELD(SoundFootStepParam, IsUseRayCast, 6);
    VISIT_FIELD(SoundFootStepParam, IsUseRaycastOnlyOnce, 7);
    VISIT_FIELD(SoundFootStepParam, IsUseRayCastOnlyDemo, 8);
    VISIT_FIELD(SoundFootStepParam, RayLength, 9);
    VISIT_FIELD(SoundFootStepParam, LandInterval, 11);
    VISIT_FIELD(SoundFootStepParam, LandInAirInterval, 12);
    VISIT_FIELD(SoundFootStepParam, LandVelocityLength, 13);
    VISIT_FIELD(SoundFootStepParam, IsEnableWater, 14);
    VISIT_FIELD(SoundFootStepParam, IsEnableGrass, 15);
    VISIT_FIELD(SoundFootStepParam, ProcType, 17);
    VISIT_FIELD(SoundFootStepParam, IsEnableEquipmentNoise, 18);
    VISIT_FIELD(SoundFootStepParam, EquipmentNoiseLimitWaterDepth, 19);
    VISIT_FIELD(SoundFootStepParam, CullingDistance, 20);
    VISIT_FIELD(SoundFootStepParam, FootEffectOffset, 21);
    VISIT_FIELD(SoundFootStepParam, EffectRayLength, 22);
    VISIT_FIELD(SoundFootStepParam, EffectRayStartOffset, 23);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component

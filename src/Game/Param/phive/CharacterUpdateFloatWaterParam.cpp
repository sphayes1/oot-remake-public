#include "game/param/phive/CharacterUpdateFloatWaterParam.h"

namespace phive { class CharacterControllerComponentBaseParam; }

namespace pp {
template <> struct ParamParent<phive::CharacterUpdateFloatWaterParam> { using Type = phive::CharacterControllerComponentBaseParam; };
extern template class ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::CharacterUpdateFloatWaterParamInitialFlowSpeedTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateFloatWaterParamKeys {
inline constexpr char IsEnableBuoyancyForce[] = "IsEnableBuoyancyForce";
inline constexpr char IsEnableExtraBuoyancySubmerged[] = "IsEnableExtraBuoyancySubmerged";
inline constexpr char IsEnableOnlyBuoyancyAlways[] = "IsEnableOnlyBuoyancyAlways";
inline constexpr char IsEnableFloatVelocity[] = "IsEnableFloatVelocity";
inline constexpr char IsEnableDiffFlowVelocity[] = "IsEnableDiffFlowVelocity";
inline constexpr char IsControlSurfaceVelocityByForce[] = "IsControlSurfaceVelocityByForce";
inline constexpr char InitialFlowSpeedType[] = "InitialFlowSpeedType";
inline constexpr char SurfaceForceScale[] = "SurfaceForceScale";
inline constexpr char SurfaceAccelMin[] = "SurfaceAccelMin";
inline constexpr char IsEnableWaterFlowStartDrop[] = "IsEnableWaterFlowStartDrop";
inline constexpr char WaterInfoCorrectMode[] = "WaterInfoCorrectMode";
inline constexpr char IsEnableAccurateSurfaceVelocity[] = "IsEnableAccurateSurfaceVelocity";
}  // namespace CharacterUpdateFloatWaterParamKeys

namespace __attribute__((visibility("hidden"))) CharacterUpdateFloatWaterParamDefaults {
extern const bool IsEnableBuoyancyForce;  // retail default: true (@ 0x83f8ae2c)
extern const bool IsEnableExtraBuoyancySubmerged;  // retail default: true (@ 0x83f8ae2d)
extern const bool IsEnableOnlyBuoyancyAlways;  // retail default: false (@ 0x83f8ae2e)
extern const bool IsEnableFloatVelocity;  // retail default: true (@ 0x83f8ae2f)
extern const bool IsEnableDiffFlowVelocity;  // retail default: false (@ 0x83f8ae30)
extern const bool IsControlSurfaceVelocityByForce;  // retail default: false (@ 0x83f8ae31)
extern const CharacterUpdateFloatWaterParamInitialFlowSpeedTypeValue InitialFlowSpeedType;
extern const float SurfaceForceScale;  // retail default: 1.0f (@ 0x83f8ae38)
extern const float SurfaceAccelMin;  // retail default: 0.01f (@ 0x83f8ae3c)
extern const bool IsEnableWaterFlowStartDrop;  // retail default: true (@ 0x83f8ae40)
extern const sead::SafeString WaterInfoCorrectMode;
extern const bool IsEnableAccurateSurfaceVelocity;  // retail default: false (@ 0x83f8ae41)
}  // namespace CharacterUpdateFloatWaterParamDefaults

pp::VisitResult CharacterUpdateFloatWaterParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, CharacterUpdateFloatWaterParamKeys::Key, m##Key, &CharacterUpdateFloatWaterParam::m##Key##Override, \
                             Index, CharacterUpdateFloatWaterParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterUpdateFloatWaterParam, IsEnableBuoyancyForce, 0);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, IsEnableExtraBuoyancySubmerged, 1);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, IsEnableOnlyBuoyancyAlways, 2);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, IsEnableFloatVelocity, 3);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, IsEnableDiffFlowVelocity, 4);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, IsControlSurfaceVelocityByForce, 5);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, InitialFlowSpeedType, 6);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, SurfaceForceScale, 7);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, SurfaceAccelMin, 8);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, IsEnableWaterFlowStartDrop, 9);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, WaterInfoCorrectMode, 10);
    VISIT_FIELD(CharacterUpdateFloatWaterParam, IsEnableAccurateSurfaceVelocity, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive

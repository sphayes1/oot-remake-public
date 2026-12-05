#include "game/param/gfx/WaterSurfaceSimulationParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::gfx::WaterSurfaceSimulationParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) WaterSurfaceSimulationParamKeys {
inline constexpr char VelocityDamping[] = "VelocityDamping";
inline constexpr char HeightDamping[] = "HeightDamping";
inline constexpr char SubStep[] = "SubStep";
inline constexpr char SimulationSpeed[] = "SimulationSpeed";
inline constexpr char VelocityDiff[] = "VelocityDiff";
inline constexpr char HeightDiff[] = "HeightDiff";
inline constexpr char WaterDepth[] = "WaterDepth";
inline constexpr char NormalHeight[] = "NormalHeight";
inline constexpr char NormalOffset[] = "NormalOffset";
inline constexpr char WeaponIntensity[] = "WeaponIntensity";
inline constexpr char WeaponRadius[] = "WeaponRadius";
inline constexpr char WeaponRadiusMin[] = "WeaponRadiusMin";
inline constexpr char WeaponFrame[] = "WeaponFrame";
}  // namespace WaterSurfaceSimulationParamKeys

namespace __attribute__((visibility("hidden"))) WaterSurfaceSimulationParamDefaults {
extern const float VelocityDamping;  // retail default: 0.999f (@ 0x83f28528)
extern const float HeightDamping;  // retail default: 0.992f (@ 0x83f2852c)
extern const int SubStep;  // retail default: 6 (@ 0x83f28530)
extern const float SimulationSpeed;  // retail default: 9.0f (@ 0x83f28534)
extern const float VelocityDiff;  // retail default: 0.04f (@ 0x83f28538)
extern const float HeightDiff;  // retail default: 0.02f (@ 0x83f2853c)
extern const float WaterDepth;  // retail default: 0.045f (@ 0x83f28540)
extern const float NormalHeight;  // retail default: 40.0f (@ 0x83f28544)
extern const int NormalOffset;  // retail default: 1 (@ 0x83f28548)
extern const float WeaponIntensity;  // retail default: 0.1f (@ 0x83f2854c)
extern const float WeaponRadius;  // retail default: 1.0f (@ 0x83f28550)
extern const float WeaponRadiusMin;  // retail default: 0.5f (@ 0x83f28554)
extern const int WeaponFrame;  // retail default: 1 (@ 0x83f28558)
}  // namespace WaterSurfaceSimulationParamDefaults

pp::VisitResult WaterSurfaceSimulationParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, WaterSurfaceSimulationParamKeys::Key, m##Key, &WaterSurfaceSimulationParam::m##Key##Override, \
                             Index, WaterSurfaceSimulationParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WaterSurfaceSimulationParam, VelocityDamping, 0);
    VISIT_FIELD(WaterSurfaceSimulationParam, HeightDamping, 1);
    VISIT_FIELD(WaterSurfaceSimulationParam, SubStep, 2);
    VISIT_FIELD(WaterSurfaceSimulationParam, SimulationSpeed, 3);
    VISIT_FIELD(WaterSurfaceSimulationParam, VelocityDiff, 4);
    VISIT_FIELD(WaterSurfaceSimulationParam, HeightDiff, 5);
    VISIT_FIELD(WaterSurfaceSimulationParam, WaterDepth, 6);
    VISIT_FIELD(WaterSurfaceSimulationParam, NormalHeight, 7);
    VISIT_FIELD(WaterSurfaceSimulationParam, NormalOffset, 8);
    VISIT_FIELD(WaterSurfaceSimulationParam, WeaponIntensity, 9);
    VISIT_FIELD(WaterSurfaceSimulationParam, WeaponRadius, 10);
    VISIT_FIELD(WaterSurfaceSimulationParam, WeaponRadiusMin, 11);
    VISIT_FIELD(WaterSurfaceSimulationParam, WeaponFrame, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

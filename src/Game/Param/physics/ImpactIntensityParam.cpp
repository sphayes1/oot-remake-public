#include "game/param/physics/ImpactIntensityParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::physics::ImpactIntensityParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) ImpactIntensityParamKeys {
inline constexpr char ImpactScale[] = "ImpactScale";
inline constexpr char OverridedCalcThresholdSelfMass[] = "OverridedCalcThresholdSelfMass";
inline constexpr char WeakIntensityFallHeight[] = "WeakIntensityFallHeight";
inline constexpr char SuperIntensityFallHeight[] = "SuperIntensityFallHeight";
inline constexpr char IsUseIntensityThresholdTable[] = "IsUseIntensityThresholdTable";
inline constexpr char IntensityWeakThreshold[] = "IntensityWeakThreshold";
inline constexpr char IntensityModerateThreshold[] = "IntensityModerateThreshold";
inline constexpr char IntensityStrongThreshold[] = "IntensityStrongThreshold";
inline constexpr char IntensitySmashThreshold[] = "IntensitySmashThreshold";
inline constexpr char IntensitySuperThreshold[] = "IntensitySuperThreshold";
inline constexpr char MinimumValidRelativeVelocity[] = "MinimumValidRelativeVelocity";
inline constexpr char EnableIntensityContactCache[] = "EnableIntensityContactCache";
inline constexpr char SpikeMultiply[] = "SpikeMultiply";
}  // namespace ImpactIntensityParamKeys

namespace __attribute__((visibility("hidden"))) ImpactIntensityParamDefaults {
extern const float ImpactScale;  // retail default: 1.0f (@ 0x83f257b8)
extern const float OverridedCalcThresholdSelfMass;  // retail default: -1.0f (@ 0x83f257bc)
extern const float WeakIntensityFallHeight;  // retail default: 2.5f (@ 0x83f257c0)
extern const float SuperIntensityFallHeight;  // retail default: 4.7f (@ 0x83f257c4)
extern const bool IsUseIntensityThresholdTable;  // retail default: false (@ 0x83f257c8)
extern const float IntensityWeakThreshold;  // retail default: -1.0f (@ 0x83f257cc)
extern const float IntensityModerateThreshold;  // retail default: -1.0f (@ 0x83f257d0)
extern const float IntensityStrongThreshold;  // retail default: -1.0f (@ 0x83f257d4)
extern const float IntensitySmashThreshold;  // retail default: -1.0f (@ 0x83f257d8)
extern const float IntensitySuperThreshold;  // retail default: -1.0f (@ 0x83f257dc)
extern const float MinimumValidRelativeVelocity;  // retail default: 5.0f (@ 0x83f257e0)
extern const bool EnableIntensityContactCache;  // retail default: false (@ 0x83f257e4)
extern const bool SpikeMultiply;  // retail default: false (@ 0x83f257e5)
}  // namespace ImpactIntensityParamDefaults

pp::VisitResult ImpactIntensityParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ImpactIntensityParamKeys::Key, m##Key, &ImpactIntensityParam::m##Key##Override, \
                             Index, ImpactIntensityParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ImpactIntensityParam, ImpactScale, 0);
    VISIT_FIELD(ImpactIntensityParam, OverridedCalcThresholdSelfMass, 1);
    VISIT_FIELD(ImpactIntensityParam, WeakIntensityFallHeight, 2);
    VISIT_FIELD(ImpactIntensityParam, SuperIntensityFallHeight, 3);
    VISIT_FIELD(ImpactIntensityParam, IsUseIntensityThresholdTable, 4);
    VISIT_FIELD(ImpactIntensityParam, IntensityWeakThreshold, 5);
    VISIT_FIELD(ImpactIntensityParam, IntensityModerateThreshold, 6);
    VISIT_FIELD(ImpactIntensityParam, IntensityStrongThreshold, 7);
    VISIT_FIELD(ImpactIntensityParam, IntensitySmashThreshold, 8);
    VISIT_FIELD(ImpactIntensityParam, IntensitySuperThreshold, 9);
    VISIT_FIELD(ImpactIntensityParam, MinimumValidRelativeVelocity, 10);
    VISIT_FIELD(ImpactIntensityParam, EnableIntensityContactCache, 11);
    VISIT_FIELD(ImpactIntensityParam, SpikeMultiply, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::physics

#include "game/param/animal/AnimalButterflyToFairyParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::AnimalButterflyToFairyParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::animal::AnimalButterflyToFairyParam>();
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) AnimalButterflyToFairyParamKeys {
inline constexpr char DistanceFindDekuStick[] = "DistanceFindDekuStick";
inline constexpr char DistanceMissDekuStick[] = "DistanceMissDekuStick";
inline constexpr char FrameFindDekuStick[] = "FrameFindDekuStick";
inline constexpr char DistanceGlowMax[] = "DistanceGlowMax";
inline constexpr char DistanceGlowMin[] = "DistanceGlowMin";
}  // namespace AnimalButterflyToFairyParamKeys

namespace __attribute__((visibility("hidden"))) AnimalButterflyToFairyParamDefaults {
extern const float DistanceFindDekuStick;  // retail default: 3.0f (@ 0x83f21f78)
extern const float DistanceMissDekuStick;  // retail default: 4.0f (@ 0x83f21f7c)
extern const float FrameFindDekuStick;  // retail default: 60.0f (@ 0x83f21f80)
extern const float DistanceGlowMax;  // retail default: 0.2f (@ 0x83f21f84)
extern const float DistanceGlowMin;  // retail default: 4.0f (@ 0x83f21f88)
}  // namespace AnimalButterflyToFairyParamDefaults

pp::VisitResult AnimalButterflyToFairyParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, AnimalButterflyToFairyParamKeys::Key, m##Key, &AnimalButterflyToFairyParam::m##Key##Override, \
                             Index, AnimalButterflyToFairyParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AnimalButterflyToFairyParam, DistanceFindDekuStick, 0);
    VISIT_FIELD(AnimalButterflyToFairyParam, DistanceMissDekuStick, 1);
    VISIT_FIELD(AnimalButterflyToFairyParam, FrameFindDekuStick, 2);
    VISIT_FIELD(AnimalButterflyToFairyParam, DistanceGlowMax, 3);
    VISIT_FIELD(AnimalButterflyToFairyParam, DistanceGlowMin, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::animal

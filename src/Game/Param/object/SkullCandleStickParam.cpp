#include "game/param/object/SkullCandleStickParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::SkullCandleStickParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::SkullCandleStickParam>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SkullCandleStickParamKeys {
inline constexpr char EasingFrame[] = "EasingFrame";
inline constexpr char IntensityRatio[] = "IntensityRatio";
inline constexpr char RadiusRatio[] = "RadiusRatio";
}  // namespace SkullCandleStickParamKeys

namespace __attribute__((visibility("hidden"))) SkullCandleStickParamDefaults {
extern const float EasingFrame;  // retail default: 60.0f (@ 0x83f25390)
extern const float IntensityRatio;  // retail default: 0.0f (@ 0x83f25394)
extern const float RadiusRatio;  // retail default: 1.0f (@ 0x83f25398)
}  // namespace SkullCandleStickParamDefaults

pp::VisitResult SkullCandleStickParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, SkullCandleStickParamKeys::Key, m##Key, &SkullCandleStickParam::m##Key##Override, \
                             Index, SkullCandleStickParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SkullCandleStickParam, EasingFrame, 0);
    VISIT_FIELD(SkullCandleStickParam, IntensityRatio, 1);
    VISIT_FIELD(SkullCandleStickParam, RadiusRatio, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object

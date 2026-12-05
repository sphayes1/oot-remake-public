#include "game/param/object/SpiralStaircaseParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::SpiralStaircaseParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::SpiralStaircaseParam>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SpiralStaircaseParamKeys {
inline constexpr char SlowDownAnimRate[] = "SlowDownAnimRate";
inline constexpr char SlowDownTimer[] = "SlowDownTimer";
inline constexpr char FastDownAnimRate[] = "FastDownAnimRate";
inline constexpr char OnHoldASPlayRate[] = "OnHoldASPlayRate";
inline constexpr char RiseAnimRate[] = "RiseAnimRate";
}  // namespace SpiralStaircaseParamKeys

namespace __attribute__((visibility("hidden"))) SpiralStaircaseParamDefaults {
extern const float SlowDownAnimRate;  // retail default: 1.0f (@ 0x83f25420)
extern const float SlowDownTimer;  // retail default: 5.0f (@ 0x83f25424)
extern const float FastDownAnimRate;  // retail default: 3.0f (@ 0x83f25428)
extern const float OnHoldASPlayRate;  // retail default: 1.0f (@ 0x83f2542c)
extern const float RiseAnimRate;  // retail default: 1.0f (@ 0x83f25430)
}  // namespace SpiralStaircaseParamDefaults

pp::VisitResult SpiralStaircaseParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, SpiralStaircaseParamKeys::Key, m##Key, &SpiralStaircaseParam::m##Key##Override, \
                             Index, SpiralStaircaseParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SpiralStaircaseParam, SlowDownAnimRate, 0);
    VISIT_FIELD(SpiralStaircaseParam, SlowDownTimer, 1);
    VISIT_FIELD(SpiralStaircaseParam, FastDownAnimRate, 2);
    VISIT_FIELD(SpiralStaircaseParam, OnHoldASPlayRate, 3);
    VISIT_FIELD(SpiralStaircaseParam, RiseAnimRate, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object

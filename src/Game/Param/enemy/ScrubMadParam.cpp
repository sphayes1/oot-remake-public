#include "game/param/enemy/ScrubMadParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ScrubMadParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::ScrubMadParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubMadParamKeys {
inline constexpr char StartAttackRange[] = "StartAttackRange";
inline constexpr char HideDelayTimeInLandBattle[] = "HideDelayTimeInLandBattle";
inline constexpr char DisappearRangeTargetRiding[] = "DisappearRangeTargetRiding";
inline constexpr char AppearRangeTargetRiding[] = "AppearRangeTargetRiding";
}  // namespace ScrubMadParamKeys

namespace __attribute__((visibility("hidden"))) ScrubMadParamDefaults {
extern const float StartAttackRange;  // retail default: 0.0f (@ 0x83f23ce0)
extern const float HideDelayTimeInLandBattle;  // retail default: 0.0f (@ 0x83f23ce4)
extern const float DisappearRangeTargetRiding;  // retail default: 3.0f (@ 0x83f23ce8)
extern const float AppearRangeTargetRiding;  // retail default: 3.2f (@ 0x83f23cec)
}  // namespace ScrubMadParamDefaults

pp::VisitResult ScrubMadParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ScrubMadParamKeys::Key, m##Key, &ScrubMadParam::m##Key##Override, \
                             Index, ScrubMadParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScrubMadParam, StartAttackRange, 0);
    VISIT_FIELD(ScrubMadParam, HideDelayTimeInLandBattle, 1);
    VISIT_FIELD(ScrubMadParam, DisappearRangeTargetRiding, 2);
    VISIT_FIELD(ScrubMadParam, AppearRangeTargetRiding, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

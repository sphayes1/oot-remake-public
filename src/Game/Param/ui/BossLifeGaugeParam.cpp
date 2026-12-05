#include "game/param/ui/BossLifeGaugeParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::ui::BossLifeGaugeParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::ui::BossLifeGaugeParam>();
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) BossLifeGaugeParamKeys {
inline constexpr char IsAutoCloseAndOpen[] = "IsAutoCloseAndOpen";
inline constexpr char AutoOpenDist[] = "AutoOpenDist";
inline constexpr char AutoCloseDist[] = "AutoCloseDist";
}  // namespace BossLifeGaugeParamKeys

namespace __attribute__((visibility("hidden"))) BossLifeGaugeParamDefaults {
extern const bool IsAutoCloseAndOpen;  // retail default: false (@ 0x83f27b3c)
extern const float AutoOpenDist;  // retail default: 100.0f (@ 0x83f27b40)
extern const float AutoCloseDist;  // retail default: 150.0f (@ 0x83f27b44)
}  // namespace BossLifeGaugeParamDefaults

pp::VisitResult BossLifeGaugeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, BossLifeGaugeParamKeys::Key, m##Key, &BossLifeGaugeParam::m##Key##Override, \
                             Index, BossLifeGaugeParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BossLifeGaugeParam, IsAutoCloseAndOpen, 0);
    VISIT_FIELD(BossLifeGaugeParam, AutoOpenDist, 1);
    VISIT_FIELD(BossLifeGaugeParam, AutoCloseDist, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

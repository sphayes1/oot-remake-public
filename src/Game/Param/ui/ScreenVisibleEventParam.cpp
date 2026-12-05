#include "game/param/ui/ScreenVisibleEventParam.h"

namespace pp {
template <> struct ParamParent<game::ui::ScreenVisibleEventParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) ScreenVisibleEventParamKeys {
inline constexpr char ScreenNameShort[] = "ScreenNameShort";
}  // namespace ScreenVisibleEventParamKeys

namespace __attribute__((visibility("hidden"))) ScreenVisibleEventParamDefaults {
extern const sead::SafeString ScreenNameShort;
}  // namespace ScreenVisibleEventParamDefaults

pp::VisitResult ScreenVisibleEventParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ScreenVisibleEventParam>(this, ScreenVisibleEventParamKeys::ScreenNameShort, mScreenNameShort,
            &ScreenVisibleEventParam::mScreenNameShortOverride, 0, ScreenVisibleEventParamDefaults::ScreenNameShort))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

#include "game/param/bsa/InterruptPreventReReactionSetting.h"

namespace pp {
extern template class TypedParam<game::bsa::InterruptPreventReReactionSettingPreventReReactionValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) InterruptPreventReReactionSettingKeys {
inline constexpr char PreventReReaction[] = "PreventReReaction";
inline constexpr char PreventTime[] = "PreventTime";
inline constexpr char PreventTimePlay[] = "PreventTimePlay";
}  // namespace InterruptPreventReReactionSettingKeys

pp::VisitResult InterruptPreventReReactionSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(InterruptPreventReReactionSettingKeys::PreventReReaction, getPreventReReaction())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InterruptPreventReReactionSettingKeys::PreventTime, getPreventTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(InterruptPreventReReactionSettingKeys::PreventTimePlay, getPreventTimePlay()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

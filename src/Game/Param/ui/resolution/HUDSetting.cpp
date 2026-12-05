#include "game/param/ui/HUDSetting.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) HUDSettingKeys {
inline constexpr char NaviDungeonHintHoldFrame[] = "NaviDungeonHintHoldFrame";
inline constexpr char LineFeedWaitFrame[] = "LineFeedWaitFrame";
}  // namespace HUDSettingKeys

pp::VisitResult HUDSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HUDSettingKeys::NaviDungeonHintHoldFrame, getNaviDungeonHintHoldFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(HUDSettingKeys::LineFeedWaitFrame, getLineFeedWaitFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

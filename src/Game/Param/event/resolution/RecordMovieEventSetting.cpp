#include "game/param/event/RecordMovieEventSetting.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) RecordMovieEventSettingKeys {
inline constexpr char IsSkipAutoPlayNextEvent[] = "IsSkipAutoPlayNextEvent";
inline constexpr char CRF[] = "CRF";
}  // namespace RecordMovieEventSettingKeys

pp::VisitResult RecordMovieEventSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RecordMovieEventSettingKeys::IsSkipAutoPlayNextEvent, getIsSkipAutoPlayNextEvent())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RecordMovieEventSettingKeys::CRF, getCRF()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event

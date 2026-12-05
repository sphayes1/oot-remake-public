#include "game/param/event/RecordMovieEventSetting.h"

namespace pp {
template <> struct ParamParent<game::event::RecordMovieEventSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::event::RecordMovieEventSetting>();
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) RecordMovieEventSettingKeys {
inline constexpr char IsSkipAutoPlayNextEvent[] = "IsSkipAutoPlayNextEvent";
inline constexpr char CRF[] = "CRF";
}  // namespace RecordMovieEventSettingKeys

namespace __attribute__((visibility("hidden"))) RecordMovieEventSettingDefaults {
extern const bool IsSkipAutoPlayNextEvent;  // retail default: true (@ 0x83f0f8d4)
extern const int CRF;  // retail default: 28 (@ 0x83f0f8d8)
}  // namespace RecordMovieEventSettingDefaults

pp::VisitResult RecordMovieEventSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RecordMovieEventSetting>(this, RecordMovieEventSettingKeys::IsSkipAutoPlayNextEvent, mIsSkipAutoPlayNextEvent,
            &RecordMovieEventSetting::mIsSkipAutoPlayNextEventOverride, 0, RecordMovieEventSettingDefaults::IsSkipAutoPlayNextEvent))
        return pp::VisitResult::Stop;
    if (visitor.field<RecordMovieEventSetting>(this, RecordMovieEventSettingKeys::CRF, mCRF,
            &RecordMovieEventSetting::mCRFOverride, 1, RecordMovieEventSettingDefaults::CRF))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event

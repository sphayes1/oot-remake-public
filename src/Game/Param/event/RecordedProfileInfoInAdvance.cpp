#include "game/param/event/RecordedProfileInfoInAdvance.h"

namespace pp {
template <> struct ParamParent<game::event::RecordedProfileInfoInAdvance> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::event::RecordedProfileInfoInAdvance>();
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) RecordedProfileInfoInAdvanceKeys {
inline constexpr char Version[] = "Version";
inline constexpr char UseCutInfo[] = "UseCutInfo";
}  // namespace RecordedProfileInfoInAdvanceKeys

namespace __attribute__((visibility("hidden"))) RecordedProfileInfoInAdvanceDefaults {
extern const int Version;  // retail default: 0 (@ 0x83f0f904)
extern const bool UseCutInfo;  // retail default: false (@ 0x83f0f908)
}  // namespace RecordedProfileInfoInAdvanceDefaults

pp::VisitResult RecordedProfileInfoInAdvance::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RecordedProfileInfoInAdvance>(this, RecordedProfileInfoInAdvanceKeys::Version, mVersion,
            &RecordedProfileInfoInAdvance::mVersionOverride, 0, RecordedProfileInfoInAdvanceDefaults::Version))
        return pp::VisitResult::Stop;
    if (visitor.field<RecordedProfileInfoInAdvance>(this, RecordedProfileInfoInAdvanceKeys::UseCutInfo, mUseCutInfo,
            &RecordedProfileInfoInAdvance::mUseCutInfoOverride, 1, RecordedProfileInfoInAdvanceDefaults::UseCutInfo))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event

#include "game/param/aischedule/OnNearPlayer.h"

namespace game::aischedule { class EventEntryBase; }

namespace pp {
template <> struct ParamParent<game::aischedule::EventEntryBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::aischedule::OnNearPlayer> { using Type = game::aischedule::EventEntryBase; };
extern template class ParamClassInfo<game::aischedule::EventEntryBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) OnNearPlayerKeys {
inline constexpr char EventName[] = "EventName";
inline constexpr char Distance[] = "Distance";
inline constexpr char IsReactionFrontOnly[] = "IsReactionFrontOnly";
}  // namespace OnNearPlayerKeys

namespace __attribute__((visibility("hidden"))) OnNearPlayerDefaults {
extern const sead::SafeString EventName;
extern const float Distance;  // retail default: 10.0f (@ 0x83f0e458)
extern const bool IsReactionFrontOnly;  // retail default: false (@ 0x83f0e45c)
}  // namespace OnNearPlayerDefaults

pp::VisitResult OnNearPlayer::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, OnNearPlayerKeys::Key, m##Key, &OnNearPlayer::m##Key##Override, \
                             Index, OnNearPlayerDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EventEntryBase, EventName, 0);
    VISIT_FIELD(OnNearPlayer, Distance, 0);
    VISIT_FIELD(OnNearPlayer, IsReactionFrontOnly, 1);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule

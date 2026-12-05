#include "game/param/aischedule/OnNearPlayer.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) OnNearPlayerKeys {
inline constexpr char Distance[] = "Distance";
inline constexpr char IsReactionFrontOnly[] = "IsReactionFrontOnly";
}  // namespace OnNearPlayerKeys

pp::VisitResult OnNearPlayer::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(OnNearPlayerKeys::Distance, getDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(OnNearPlayerKeys::IsReactionFrontOnly, getIsReactionFrontOnly()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule

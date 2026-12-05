#include "game/param/aischedule/OnPlayerTalk.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) OnPlayerTalkKeys {
inline constexpr char IsCheckAttention[] = "IsCheckAttention";
}  // namespace OnPlayerTalkKeys

pp::VisitResult OnPlayerTalk::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(OnPlayerTalkKeys::IsCheckAttention, getIsCheckAttention()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule

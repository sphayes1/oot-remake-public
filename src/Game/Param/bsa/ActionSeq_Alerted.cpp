#include "game/param/bsa/ActionSeq_Alerted.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_AlertedKeys {
inline constexpr char SuccessTime[] = "SuccessTime";
inline constexpr char UIProgressStartTime[] = "UIProgressStartTime";
}  // namespace ActionSeq_AlertedKeys

pp::VisitResult ActionSeq_Alerted::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_AlertedKeys::SuccessTime, getSuccessTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_AlertedKeys::UIProgressStartTime, getUIProgressStartTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

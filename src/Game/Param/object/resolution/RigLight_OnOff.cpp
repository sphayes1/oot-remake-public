#include "game/param/object/RigLight_OnOff.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) RigLight_OnOffKeys {
inline constexpr char OnLerpTime[] = "OnLerpTime";
inline constexpr char OffLerpTime[] = "OffLerpTime";
}  // namespace RigLight_OnOffKeys

pp::VisitResult RigLight_OnOff::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(RigLight_OnOffKeys::OnLerpTime, getOnLerpTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigLight_OnOffKeys::OffLerpTime, getOffLerpTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object

#include "game/param/event/AdditionalTraversePos.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) AdditionalTraversePosKeys {
inline constexpr char ElapsedFrame[] = "ElapsedFrame";
inline constexpr char TraversePos[] = "TraversePos";
}  // namespace AdditionalTraversePosKeys

pp::VisitResult AdditionalTraversePos::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AdditionalTraversePosKeys::ElapsedFrame, getElapsedFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(AdditionalTraversePosKeys::TraversePos, getTraversePos()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event

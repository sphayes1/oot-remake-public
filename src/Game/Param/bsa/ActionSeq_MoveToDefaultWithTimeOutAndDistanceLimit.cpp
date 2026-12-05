#include "game/param/bsa/ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimitKeys {
inline constexpr char DistanceLimit[] = "DistanceLimit";
}  // namespace ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimitKeys

pp::VisitResult ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimit::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_MoveToDefaultWithTimeOutAndDistanceLimitKeys::DistanceLimit, getDistanceLimit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

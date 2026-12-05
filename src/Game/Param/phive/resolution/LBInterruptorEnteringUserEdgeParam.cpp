#include "game/param/phive/LBInterruptorEnteringUserEdgeParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBInterruptorEnteringUserEdgeParamKeys {
inline constexpr char IsFinishInUserEdge[] = "IsFinishInUserEdge";
}  // namespace LBInterruptorEnteringUserEdgeParamKeys

pp::VisitResult LBInterruptorEnteringUserEdgeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LBInterruptorEnteringUserEdgeParamKeys::IsFinishInUserEdge, getIsFinishInUserEdge()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

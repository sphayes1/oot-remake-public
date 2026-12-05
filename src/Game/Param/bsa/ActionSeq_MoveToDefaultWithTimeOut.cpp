#include "game/param/bsa/ActionSeq_MoveToDefaultWithTimeOut.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_MoveToDefaultWithTimeOutKeys {
inline constexpr char TimeOutTimeInSeconds[] = "TimeOutTimeInSeconds";
}  // namespace ActionSeq_MoveToDefaultWithTimeOutKeys

pp::VisitResult ActionSeq_MoveToDefaultWithTimeOut::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_MoveToDefaultWithTimeOutKeys::TimeOutTimeInSeconds, getTimeOutTimeInSeconds()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

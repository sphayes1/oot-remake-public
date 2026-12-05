#include "game/param/bsa/ActionSeq_WanderReturnFromDamage.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_WanderReturnFromDamageKeys {
inline constexpr char TimeOut[] = "TimeOut";
}  // namespace ActionSeq_WanderReturnFromDamageKeys

pp::VisitResult ActionSeq_WanderReturnFromDamage::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_WanderReturnFromDamageKeys::TimeOut, getTimeOut()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

#include "game/param/bsa/ActionSeqProcSetGeneralCounter.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetGeneralCounterKeys {
inline constexpr char CounterName[] = "CounterName";
inline constexpr char ParamName[] = "ParamName";
}  // namespace ActionSeqProcSetGeneralCounterKeys

pp::VisitResult ActionSeqProcSetGeneralCounter::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcSetGeneralCounterKeys::CounterName, getCounterName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqProcSetGeneralCounterKeys::ParamName, getParamName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

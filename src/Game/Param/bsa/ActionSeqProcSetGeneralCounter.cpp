#include "game/param/bsa/ActionSeqProcSetGeneralCounter.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcSetGeneralCounter> { using Type = game::bsa::ActionSeqProcBase; };
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetGeneralCounterKeys {
inline constexpr char CounterName[] = "CounterName";
inline constexpr char ParamName[] = "ParamName";
}  // namespace ActionSeqProcSetGeneralCounterKeys

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetGeneralCounterDefaults {
extern const sead::SafeString CounterName;
extern const sead::SafeString ParamName;
}  // namespace ActionSeqProcSetGeneralCounterDefaults

pp::VisitResult ActionSeqProcSetGeneralCounter::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeqProcSetGeneralCounter>(this, ActionSeqProcSetGeneralCounterKeys::CounterName, mCounterName,
            &ActionSeqProcSetGeneralCounter::mCounterNameOverride, 0, ActionSeqProcSetGeneralCounterDefaults::CounterName))
        return pp::VisitResult::Stop;
    if (visitor.field<ActionSeqProcSetGeneralCounter>(this, ActionSeqProcSetGeneralCounterKeys::ParamName, mParamName,
            &ActionSeqProcSetGeneralCounter::mParamNameOverride, 1, ActionSeqProcSetGeneralCounterDefaults::ParamName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

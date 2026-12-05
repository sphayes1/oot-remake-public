#include "game/param/bsa/SchedulerParam.h"

namespace pp {
template <> struct ParamParent<game::bsa::SchedulerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) SchedulerParamKeys {
inline constexpr char InterruptSeqParam[] = "InterruptSeqParam";
inline constexpr char MovementControlSeqParam[] = "MovementControlSeqParam";
inline constexpr char UseCustomScheduler[] = "UseCustomScheduler";
inline constexpr char CustomSchedulerAin[] = "CustomSchedulerAin";
}  // namespace SchedulerParamKeys

namespace __attribute__((visibility("hidden"))) SchedulerParamDefaults {
extern const sead::SafeString InterruptSeqParam;
extern const sead::SafeString MovementControlSeqParam;
extern const bool UseCustomScheduler;  // retail default: false (@ 0x83f14488)
extern const sead::SafeString CustomSchedulerAin;
}  // namespace SchedulerParamDefaults

pp::VisitResult SchedulerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, SchedulerParamKeys::Key, m##Key, &SchedulerParam::m##Key##Override, \
                             Index, SchedulerParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SchedulerParam, InterruptSeqParam, 0);
    VISIT_FIELD(SchedulerParam, MovementControlSeqParam, 2);
    VISIT_FIELD(SchedulerParam, UseCustomScheduler, 4);
    VISIT_FIELD(SchedulerParam, CustomSchedulerAin, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

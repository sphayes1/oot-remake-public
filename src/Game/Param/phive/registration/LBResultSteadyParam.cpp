#include "game/param/phive/LBResultSteadyParam.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class LocomotionBehaviorResultParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBResultSteadyParam> { using Type = phive::LocomotionBehaviorResultParamBase; };
extern template struct __attribute__((visibility("hidden"))) ParamTypeSlot<phive::LBResultSteadyParam>;
extern template class TypedParam<phive::LBResultSteadyParamResultValue>;
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<phive::LocomotionBehaviorResultParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBResultSteadyParamKeys {
inline constexpr char Result[] = "Result";
}

namespace __attribute__((visibility("hidden"))) LBResultSteadyParamDefaults {
extern const phive::LBResultSteadyParamResultValue Result;
}

pp::VisitResult LBResultSteadyParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::visitRegisteredField<LBResultSteadyParam, true>(
            visitor, this, LBResultSteadyParamKeys::Result, mResult,
            &LBResultSteadyParam::mResultOverride, 0, LBResultSteadyParamDefaults::Result))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

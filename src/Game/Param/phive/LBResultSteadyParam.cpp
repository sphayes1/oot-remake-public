#include "game/param/phive/LBResultSteadyParam.h"

namespace pp {
extern template class TypedParam<phive::LBResultSteadyParamResultValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBResultSteadyParamKeys {
inline constexpr char Result[] = "Result";
}  // namespace LBResultSteadyParamKeys

pp::VisitResult LBResultSteadyParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LBResultSteadyParamKeys::Result, getResult()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

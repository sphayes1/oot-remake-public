#include "game/param/condition/ConditionMasterParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::condition {

namespace __attribute__((visibility("hidden"))) ConditionMasterParamKeys {
inline constexpr char SleepParalysisGachaTimeSpeed[] = "SleepParalysisGachaTimeSpeed";
}  // namespace ConditionMasterParamKeys

pp::VisitResult ConditionMasterParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionMasterParamKeys::SleepParalysisGachaTimeSpeed, getSleepParalysisGachaTimeSpeed()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::condition

#include "game/param/component/HorseReinsOrSaddleParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) HorseReinsOrSaddleParamKeys {
inline constexpr char SleepCouplerOnPause[] = "SleepCouplerOnPause";
inline constexpr char IsEnableNightGlow[] = "IsEnableNightGlow";
}  // namespace HorseReinsOrSaddleParamKeys

pp::VisitResult HorseReinsOrSaddleParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(HorseReinsOrSaddleParamKeys::SleepCouplerOnPause, getSleepCouplerOnPause()))
        return pp::VisitResult::Stop;
    if (visitor.field(HorseReinsOrSaddleParamKeys::IsEnableNightGlow, getIsEnableNightGlow()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

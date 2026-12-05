#include "game/param/enemy/PoeHyruleCurveParamRaffleParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PoeHyruleCurveParamRaffleParamKeys {
inline constexpr char BoolExp[] = "BoolExp";
}  // namespace PoeHyruleCurveParamRaffleParamKeys

pp::VisitResult PoeHyruleCurveParamRaffleParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PoeHyruleCurveParamRaffleParamKeys::BoolExp, getBoolExp()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

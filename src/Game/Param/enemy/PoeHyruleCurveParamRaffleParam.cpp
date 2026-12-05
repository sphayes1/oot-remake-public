#include "game/param/enemy/PoeHyruleCurveParamRaffleParam.h"

namespace pp {
template <> struct ParamParent<game::enemy::PoeHyruleCurveParamRaffleParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PoeHyruleCurveParamRaffleParamKeys {
inline constexpr char BoolExp[] = "BoolExp";
}  // namespace PoeHyruleCurveParamRaffleParamKeys

namespace __attribute__((visibility("hidden"))) PoeHyruleCurveParamRaffleParamDefaults {
extern const sead::SafeString BoolExp;
}  // namespace PoeHyruleCurveParamRaffleParamDefaults

pp::VisitResult PoeHyruleCurveParamRaffleParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<PoeHyruleCurveParamRaffleParam>(this, PoeHyruleCurveParamRaffleParamKeys::BoolExp, mBoolExp,
            &PoeHyruleCurveParamRaffleParam::mBoolExpOverride, 1, PoeHyruleCurveParamRaffleParamDefaults::BoolExp))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

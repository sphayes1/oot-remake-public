#include "game/param/enemy/GanondorfRallyParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GanondorfRallyParamKeys {
inline constexpr char RemainingLifeRate[] = "RemainingLifeRate";
inline constexpr char MaxNum[] = "MaxNum";
inline constexpr char MinNum[] = "MinNum";
}  // namespace GanondorfRallyParamKeys

pp::VisitResult GanondorfRallyParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GanondorfRallyParamKeys::RemainingLifeRate, getRemainingLifeRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GanondorfRallyParamKeys::MaxNum, getMaxNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(GanondorfRallyParamKeys::MinNum, getMinNum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

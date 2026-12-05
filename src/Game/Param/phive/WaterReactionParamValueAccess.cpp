#include "game/param/phive/WaterReactionParamValueAccess.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) WaterReactionParamKeys {
inline constexpr char WaterBuoyancyFactor[] = "WaterBuoyancyFactor";
}  // namespace WaterReactionParamKeys

namespace [[gnu::visibility("hidden")]] WaterReactionParamValueAccess {
float& getWaterBuoyancyFactor(WaterReactionParam& owner);
}  // namespace WaterReactionParamValueAccess

pp::VisitResult visitValues(WaterReactionParam& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(WaterReactionParamKeys::WaterBuoyancyFactor, WaterReactionParamValueAccess::getWaterBuoyancyFactor(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

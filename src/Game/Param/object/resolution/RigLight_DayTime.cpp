#include "game/param/object/RigLight_DayTime.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) RigLight_DayTimeKeys {
inline constexpr char IntensityRateCurve[] = "IntensityRateCurve";
}  // namespace RigLight_DayTimeKeys

pp::VisitResult RigLight_DayTime::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(RigLight_DayTimeKeys::IntensityRateCurve, getIntensityRateCurve()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object

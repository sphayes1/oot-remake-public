#include "game/param/reaction/HoldSettingParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::reaction {

namespace __attribute__((visibility("hidden"))) HoldSettingParamKeys {
inline constexpr char RayCastLength[] = "RayCastLength";
}  // namespace HoldSettingParamKeys

pp::VisitResult HoldSettingParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(HoldSettingParamKeys::RayCastLength, getRayCastLength()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction

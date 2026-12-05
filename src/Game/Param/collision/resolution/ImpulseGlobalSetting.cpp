#include "game/param/collision/ImpulseGlobalSetting.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::collision {

namespace __attribute__((visibility("hidden"))) ImpulseGlobalSettingKeys {
inline constexpr char SpecialPartsImpulseRate[] = "SpecialPartsImpulseRate";
inline constexpr char MaxImpulse[] = "MaxImpulse";
}  // namespace ImpulseGlobalSettingKeys

pp::VisitResult ImpulseGlobalSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ImpulseGlobalSettingKeys::SpecialPartsImpulseRate, getSpecialPartsImpulseRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ImpulseGlobalSettingKeys::MaxImpulse, getMaxImpulse()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::collision

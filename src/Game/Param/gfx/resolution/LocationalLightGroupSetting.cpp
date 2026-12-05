#include "game/param/gfx/LocationalLightGroupSetting.h"

namespace pp {
extern template class TypedParam<unsigned int>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightGroupSettingKeys {
inline constexpr char Hash[] = "Hash";
inline constexpr char EnableGroupOffset[] = "EnableGroupOffset";
inline constexpr char GroupOffset[] = "GroupOffset";
}  // namespace LocationalLightGroupSettingKeys

pp::VisitResult LocationalLightGroupSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocationalLightGroupSettingKeys::Hash, getHash())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightGroupSettingKeys::EnableGroupOffset, getEnableGroupOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LocationalLightGroupSettingKeys::GroupOffset, getGroupOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

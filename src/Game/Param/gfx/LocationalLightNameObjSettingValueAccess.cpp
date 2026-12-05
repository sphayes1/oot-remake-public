#include "game/param/gfx/LocationalLightNameObjSettingValueAccess.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightNameObjSettingKeys {
inline constexpr char Name[] = "Name";
}  // namespace LocationalLightNameObjSettingKeys

namespace [[gnu::visibility("hidden")]] LocationalLightNameObjSettingValueAccess {
sead::SafeString& getName(LocationalLightNameObjSetting& owner);
}  // namespace LocationalLightNameObjSettingValueAccess

pp::VisitResult visitValues(LocationalLightNameObjSetting& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(LocationalLightNameObjSettingKeys::Name, LocationalLightNameObjSettingValueAccess::getName(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

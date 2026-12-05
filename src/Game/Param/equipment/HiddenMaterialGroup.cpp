#include "game/param/equipment/HiddenMaterialGroup.h"

namespace pp {
template <> struct ParamParent<game::equipment::HiddenMaterialGroup> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::equipment {

namespace __attribute__((visibility("hidden"))) HiddenMaterialGroupKeys {
inline constexpr char GroupName[] = "GroupName";
}  // namespace HiddenMaterialGroupKeys

namespace __attribute__((visibility("hidden"))) HiddenMaterialGroupDefaults {
extern const sead::SafeString GroupName;
}  // namespace HiddenMaterialGroupDefaults

pp::VisitResult HiddenMaterialGroup::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<HiddenMaterialGroup>(this, HiddenMaterialGroupKeys::GroupName, mGroupName,
            &HiddenMaterialGroup::mGroupNameOverride, 0, HiddenMaterialGroupDefaults::GroupName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::equipment

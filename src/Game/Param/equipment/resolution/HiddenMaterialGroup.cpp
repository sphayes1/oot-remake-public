#include "game/param/equipment/HiddenMaterialGroup.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::equipment {

namespace __attribute__((visibility("hidden"))) HiddenMaterialGroupKeys {
inline constexpr char GroupName[] = "GroupName";
}  // namespace HiddenMaterialGroupKeys

pp::VisitResult HiddenMaterialGroup::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HiddenMaterialGroupKeys::GroupName, getGroupName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::equipment

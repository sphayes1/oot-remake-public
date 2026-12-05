#include "game/param/ui/StaffInfo.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) StaffInfoKeys {
inline constexpr char IsCorporation[] = "IsCorporation";
inline constexpr char Name[] = "Name";
}  // namespace StaffInfoKeys

pp::VisitResult StaffInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(StaffInfoKeys::IsCorporation, getIsCorporation())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(StaffInfoKeys::Name, getName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

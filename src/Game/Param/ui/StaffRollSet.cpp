#include "game/param/ui/StaffRollSet.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::ui::StaffRollSet> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::ui::StaffRollSetRoleTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) StaffRollSetKeys {
inline constexpr char RoleType[] = "RoleType";
inline constexpr char Role[] = "Role";
inline constexpr char IsHiddenRole[] = "IsHiddenRole";
inline constexpr char IsForceSingle[] = "IsForceSingle";
}  // namespace StaffRollSetKeys

namespace __attribute__((visibility("hidden"))) StaffRollSetDefaults {
extern const StaffRollSetRoleTypeValue RoleType;
extern const sead::SafeString Role;
extern const bool IsHiddenRole;  // retail default: false (@ 0x83f33af8)
extern const bool IsForceSingle;  // retail default: false (@ 0x83f33af9)
}  // namespace StaffRollSetDefaults

pp::VisitResult StaffRollSet::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, StaffRollSetKeys::Key, m##Key, &StaffRollSet::m##Key##Override, \
                             Index, StaffRollSetDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(StaffRollSet, RoleType, 0);
    VISIT_FIELD(StaffRollSet, Role, 1);
    VISIT_FIELD(StaffRollSet, IsHiddenRole, 2);
    VISIT_FIELD(StaffRollSet, IsForceSingle, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

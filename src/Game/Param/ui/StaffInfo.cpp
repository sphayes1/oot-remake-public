#include "game/param/ui/StaffInfo.h"

namespace pp {
template <> struct ParamParent<game::ui::StaffInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::ui::StaffInfo>();
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) StaffInfoKeys {
inline constexpr char IsCorporation[] = "IsCorporation";
inline constexpr char Name[] = "Name";
}  // namespace StaffInfoKeys

namespace __attribute__((visibility("hidden"))) StaffInfoDefaults {
extern const bool IsCorporation;  // retail default: false (@ 0x83f33af0)
extern const sead::SafeString Name;
}  // namespace StaffInfoDefaults

pp::VisitResult StaffInfo::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<StaffInfo>(this, StaffInfoKeys::IsCorporation, mIsCorporation,
            &StaffInfo::mIsCorporationOverride, 0, StaffInfoDefaults::IsCorporation))
        return pp::VisitResult::Stop;
    if (visitor.field<StaffInfo>(this, StaffInfoKeys::Name, mName,
            &StaffInfo::mNameOverride, 1, StaffInfoDefaults::Name))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

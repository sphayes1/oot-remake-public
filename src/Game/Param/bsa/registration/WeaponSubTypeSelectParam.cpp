#include "game/param/bsa/WeaponSubTypeSelectParam.h"

namespace pp {
template <> struct ParamParent<game::bsa::WeaponSubTypeSelectParam> { using Type = pp::TypedParamBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::WeaponSubTypeSelectParamWeaponSubTypeValue>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::bsa {

namespace WeaponSubTypeSelectParamKeys {
__attribute__((visibility("hidden"))) inline constexpr char WeaponSubType[] = "WeaponSubType";
__attribute__((visibility("hidden"))) inline constexpr char IsHave[] = "IsHave";
}

namespace WeaponSubTypeSelectParamDefaults {
extern __attribute__((visibility("hidden"))) const WeaponSubTypeSelectParamWeaponSubTypeValue WeaponSubType;
extern __attribute__((visibility("hidden"))) const bool IsHave;
}

pp::VisitResult WeaponSubTypeSelectParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = WeaponSubTypeSelectParamKeys;
    namespace defaults = WeaponSubTypeSelectParamDefaults;

    if (visitor.field<WeaponSubTypeSelectParam>(
                this, keys::WeaponSubType, mWeaponSubType,
                &WeaponSubTypeSelectParam::mWeaponSubTypeOverride, 0, defaults::WeaponSubType))
        return pp::VisitResult::Stop;
    return visitor.field<WeaponSubTypeSelectParam>(
                this, keys::IsHave, mIsHave,
                &WeaponSubTypeSelectParam::mIsHaveOverride, 1, defaults::IsHave)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult WeaponSubTypeSelectParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = WeaponSubTypeSelectParamKeys;

    if (visitor.field(keys::WeaponSubType, getWeaponSubType())) [[likely]]
        return pp::VisitResult::Stop;
    return visitor.field(keys::IsHave, getIsHave())
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa

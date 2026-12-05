#include "game/param/phive/ClothCollidableParam.h"

namespace pp {
template <> struct ParamParent<phive::ClothCollidableParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::ClothCollidableParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothCollidableParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char ForReplace[] = "ForReplace";
}  // namespace ClothCollidableParamKeys

namespace __attribute__((visibility("hidden"))) ClothCollidableParamDefaults {
extern const sead::SafeString Name;
extern const bool ForReplace;  // retail default: false (@ 0x83f8a2b8)
}  // namespace ClothCollidableParamDefaults

pp::VisitResult ClothCollidableParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ClothCollidableParam>(this, ClothCollidableParamKeys::Name, mName,
            &ClothCollidableParam::mNameOverride, 0, ClothCollidableParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ClothCollidableParam>(this, ClothCollidableParamKeys::ForReplace, mForReplace,
            &ClothCollidableParam::mForReplaceOverride, 1, ClothCollidableParamDefaults::ForReplace))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

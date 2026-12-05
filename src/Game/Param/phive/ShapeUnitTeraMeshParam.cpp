#include "game/param/phive/ShapeUnitTeraMeshParam.h"

namespace pp {
template <> struct ParamParent<phive::ShapeUnitTeraMeshParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitTeraMeshParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char TeraMeshPath[] = "TeraMeshPath";
}  // namespace ShapeUnitTeraMeshParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitTeraMeshParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString TeraMeshPath;
}  // namespace ShapeUnitTeraMeshParamDefaults

pp::VisitResult ShapeUnitTeraMeshParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ShapeUnitTeraMeshParam>(this, ShapeUnitTeraMeshParamKeys::Name, mName,
            &ShapeUnitTeraMeshParam::mNameOverride, 0, ShapeUnitTeraMeshParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ShapeUnitTeraMeshParam>(this, ShapeUnitTeraMeshParamKeys::TeraMeshPath, mTeraMeshPath,
            &ShapeUnitTeraMeshParam::mTeraMeshPathOverride, 1, ShapeUnitTeraMeshParamDefaults::TeraMeshPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

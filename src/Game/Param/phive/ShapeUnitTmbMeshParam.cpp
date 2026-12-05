#include "game/param/phive/ShapeUnitTmbMeshParam.h"

namespace pp {
template <> struct ParamParent<phive::ShapeUnitTmbMeshParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitTmbMeshParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char TmbMeshPath[] = "TmbMeshPath";
}  // namespace ShapeUnitTmbMeshParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitTmbMeshParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString TmbMeshPath;
}  // namespace ShapeUnitTmbMeshParamDefaults

pp::VisitResult ShapeUnitTmbMeshParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ShapeUnitTmbMeshParam>(this, ShapeUnitTmbMeshParamKeys::Name, mName,
            &ShapeUnitTmbMeshParam::mNameOverride, 0, ShapeUnitTmbMeshParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ShapeUnitTmbMeshParam>(this, ShapeUnitTmbMeshParamKeys::TmbMeshPath, mTmbMeshPath,
            &ShapeUnitTmbMeshParam::mTmbMeshPathOverride, 1, ShapeUnitTmbMeshParamDefaults::TmbMeshPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

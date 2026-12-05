#include "game/param/phive/ShapeUnitPhshMeshParam.h"

namespace pp {
template <> struct ParamParent<phive::ShapeUnitPhshMeshParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitPhshMeshParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char PhshMeshPath[] = "PhshMeshPath";
}  // namespace ShapeUnitPhshMeshParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitPhshMeshParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString PhshMeshPath;
}  // namespace ShapeUnitPhshMeshParamDefaults

pp::VisitResult ShapeUnitPhshMeshParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ShapeUnitPhshMeshParam>(this, ShapeUnitPhshMeshParamKeys::Name, mName,
            &ShapeUnitPhshMeshParam::mNameOverride, 0, ShapeUnitPhshMeshParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ShapeUnitPhshMeshParam>(this, ShapeUnitPhshMeshParamKeys::PhshMeshPath, mPhshMeshPath,
            &ShapeUnitPhshMeshParam::mPhshMeshPathOverride, 1, ShapeUnitPhshMeshParamDefaults::PhshMeshPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

#include "game/param/component/DynamicNavMeshParam.h"

namespace pp {
template <> struct ParamParent<game::component::DynamicNavMeshParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) DynamicNavMeshParamKeys {
inline constexpr char SourceRigidBody[] = "SourceRigidBody";
inline constexpr char NavMeshSourceFileName[] = "NavMeshSourceFileName";
}  // namespace DynamicNavMeshParamKeys

namespace __attribute__((visibility("hidden"))) DynamicNavMeshParamDefaults {
extern const sead::SafeString SourceRigidBody;
extern const sead::SafeString NavMeshSourceFileName;
}  // namespace DynamicNavMeshParamDefaults

pp::VisitResult DynamicNavMeshParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DynamicNavMeshParam>(this, DynamicNavMeshParamKeys::SourceRigidBody, mSourceRigidBody,
            &DynamicNavMeshParam::mSourceRigidBodyOverride, 0, DynamicNavMeshParamDefaults::SourceRigidBody))
        return pp::VisitResult::Stop;
    if (visitor.field<DynamicNavMeshParam>(this, DynamicNavMeshParamKeys::NavMeshSourceFileName, mNavMeshSourceFileName,
            &DynamicNavMeshParam::mNavMeshSourceFileNameOverride, 1, DynamicNavMeshParamDefaults::NavMeshSourceFileName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

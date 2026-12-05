#include "game/param/component/DynamicNavMeshParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) DynamicNavMeshParamKeys {
inline constexpr char SourceRigidBody[] = "SourceRigidBody";
inline constexpr char NavMeshSourceFileName[] = "NavMeshSourceFileName";
}  // namespace DynamicNavMeshParamKeys

pp::VisitResult DynamicNavMeshParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DynamicNavMeshParamKeys::SourceRigidBody, getSourceRigidBody())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DynamicNavMeshParamKeys::NavMeshSourceFileName, getNavMeshSourceFileName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

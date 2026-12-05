#include "game/param/engine/component/SimpleNavMeshLoaderParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) SimpleNavMeshLoaderParamKeys {
inline constexpr char NavMeshPath[] = "NavMeshPath";
inline constexpr char NavVolumePath[] = "NavVolumePath";
}  // namespace SimpleNavMeshLoaderParamKeys

pp::VisitResult SimpleNavMeshLoaderParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SimpleNavMeshLoaderParamKeys::NavMeshPath, getNavMeshPath())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SimpleNavMeshLoaderParamKeys::NavVolumePath, getNavVolumePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component

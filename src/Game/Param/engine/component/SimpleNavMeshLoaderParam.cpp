#include "game/param/engine/component/SimpleNavMeshLoaderParam.h"

namespace pp {
template <> struct ParamParent<engine::component::SimpleNavMeshLoaderParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<engine::component::SimpleNavMeshLoaderParam>();
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) SimpleNavMeshLoaderParamKeys {
inline constexpr char NavMeshPath[] = "NavMeshPath";
inline constexpr char NavVolumePath[] = "NavVolumePath";
}  // namespace SimpleNavMeshLoaderParamKeys

namespace __attribute__((visibility("hidden"))) SimpleNavMeshLoaderParamDefaults {
extern const sead::SafeString NavMeshPath;
extern const sead::SafeString NavVolumePath;
}  // namespace SimpleNavMeshLoaderParamDefaults

pp::VisitResult SimpleNavMeshLoaderParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<SimpleNavMeshLoaderParam>(this, SimpleNavMeshLoaderParamKeys::NavMeshPath, mNavMeshPath,
            &SimpleNavMeshLoaderParam::mNavMeshPathOverride, 0, SimpleNavMeshLoaderParamDefaults::NavMeshPath))
        return pp::VisitResult::Stop;
    if (visitor.field<SimpleNavMeshLoaderParam>(this, SimpleNavMeshLoaderParamKeys::NavVolumePath, mNavVolumePath,
            &SimpleNavMeshLoaderParam::mNavVolumePathOverride, 1, SimpleNavMeshLoaderParamDefaults::NavVolumePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component

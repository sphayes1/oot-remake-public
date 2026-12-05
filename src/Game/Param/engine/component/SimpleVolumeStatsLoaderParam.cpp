#include "game/param/engine/component/SimpleVolumeStatsLoaderParam.h"

namespace pp {
template <> struct ParamParent<engine::component::SimpleVolumeStatsLoaderParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) SimpleVolumeStatsLoaderParamKeys {
inline constexpr char VolumeStatsSourcePath[] = "VolumeStatsSourcePath";
}  // namespace SimpleVolumeStatsLoaderParamKeys

namespace __attribute__((visibility("hidden"))) SimpleVolumeStatsLoaderParamDefaults {
extern const sead::SafeString VolumeStatsSourcePath;
}  // namespace SimpleVolumeStatsLoaderParamDefaults

pp::VisitResult SimpleVolumeStatsLoaderParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<SimpleVolumeStatsLoaderParam>(this, SimpleVolumeStatsLoaderParamKeys::VolumeStatsSourcePath, mVolumeStatsSourcePath,
            &SimpleVolumeStatsLoaderParam::mVolumeStatsSourcePathOverride, 0, SimpleVolumeStatsLoaderParamDefaults::VolumeStatsSourcePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component

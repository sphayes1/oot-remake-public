#include "game/param/engine/component/SimpleVolumeStatsLoaderParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) SimpleVolumeStatsLoaderParamKeys {
inline constexpr char VolumeStatsSourcePath[] = "VolumeStatsSourcePath";
}  // namespace SimpleVolumeStatsLoaderParamKeys

pp::VisitResult SimpleVolumeStatsLoaderParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SimpleVolumeStatsLoaderParamKeys::VolumeStatsSourcePath, getVolumeStatsSourcePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component

#include "game/param/gfx/GPUMonitorTagGroupSetting.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::gfx::GPUMonitorTagGroupSettingTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) GPUMonitorTagGroupSettingKeys {
inline constexpr char Type[] = "Type";
inline constexpr char GPUTimeLimit[] = "GPUTimeLimit";
inline constexpr char PolygonCountLimit[] = "PolygonCountLimit";
inline constexpr char ReadByteLimit[] = "ReadByteLimit";
inline constexpr char WriteByteLimit[] = "WriteByteLimit";
inline constexpr char DisplayPriority[] = "DisplayPriority";
}  // namespace GPUMonitorTagGroupSettingKeys

pp::VisitResult GPUMonitorTagGroupSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GPUMonitorTagGroupSettingKeys::Type, getType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GPUMonitorTagGroupSettingKeys::GPUTimeLimit, getGPUTimeLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(GPUMonitorTagGroupSettingKeys::PolygonCountLimit, getPolygonCountLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(GPUMonitorTagGroupSettingKeys::ReadByteLimit, getReadByteLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(GPUMonitorTagGroupSettingKeys::WriteByteLimit, getWriteByteLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(GPUMonitorTagGroupSettingKeys::DisplayPriority, getDisplayPriority()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

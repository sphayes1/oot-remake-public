#include "game/param/gfx/GPUMonitorTagGroupSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gfx::GPUMonitorTagGroupSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) GPUMonitorTagGroupSettingDefaults {
extern const GPUMonitorTagGroupSettingTypeValue Type;
extern const float GPUTimeLimit;  // retail default: 0.0f (@ 0x83f27d1c)
extern const float PolygonCountLimit;  // retail default: 0.0f (@ 0x83f27d20)
extern const float ReadByteLimit;  // retail default: 0.0f (@ 0x83f27d24)
extern const float WriteByteLimit;  // retail default: 0.0f (@ 0x83f27d28)
extern const int DisplayPriority;  // retail default: 0 (@ 0x83f27d2c)
}  // namespace GPUMonitorTagGroupSettingDefaults

pp::VisitResult GPUMonitorTagGroupSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GPUMonitorTagGroupSettingKeys::Key, m##Key, &GPUMonitorTagGroupSetting::m##Key##Override, \
                             Index, GPUMonitorTagGroupSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GPUMonitorTagGroupSetting, Type, 0);
    VISIT_FIELD(GPUMonitorTagGroupSetting, GPUTimeLimit, 1);
    VISIT_FIELD(GPUMonitorTagGroupSetting, PolygonCountLimit, 2);
    VISIT_FIELD(GPUMonitorTagGroupSetting, ReadByteLimit, 3);
    VISIT_FIELD(GPUMonitorTagGroupSetting, WriteByteLimit, 4);
    VISIT_FIELD(GPUMonitorTagGroupSetting, DisplayPriority, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

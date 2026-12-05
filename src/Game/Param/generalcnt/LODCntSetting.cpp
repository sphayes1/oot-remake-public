#include "game/param/generalcnt/LODCntSetting.h"

namespace game::generalcnt { class CntSetting; }

namespace pp {
template <> struct ParamParent<game::generalcnt::LODCntSetting> { using Type = game::generalcnt::CntSetting; };
extern template class ParamClassInfo<game::generalcnt::CntSetting>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::generalcnt {

namespace __attribute__((visibility("hidden"))) LODCntSettingKeys {
inline constexpr char IsEndLODDisable[] = "IsEndLODDisable";
}  // namespace LODCntSettingKeys

namespace __attribute__((visibility("hidden"))) LODCntSettingDefaults {
extern const bool IsEndLODDisable;  // retail default: false (@ 0x83f1edd4)
}  // namespace LODCntSettingDefaults

pp::VisitResult LODCntSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LODCntSetting>(this, LODCntSettingKeys::IsEndLODDisable, mIsEndLODDisable,
            &LODCntSetting::mIsEndLODDisableOverride, 0, LODCntSettingDefaults::IsEndLODDisable))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::generalcnt

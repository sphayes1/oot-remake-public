#include "game/param/generalcnt/LODCntSetting.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::generalcnt {

namespace __attribute__((visibility("hidden"))) LODCntSettingKeys {
inline constexpr char IsEndLODDisable[] = "IsEndLODDisable";
}  // namespace LODCntSettingKeys

pp::VisitResult LODCntSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LODCntSettingKeys::IsEndLODDisable, getIsEndLODDisable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::generalcnt

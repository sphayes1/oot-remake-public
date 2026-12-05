#include "game/param/engine/actor/HostIONodeCategorySetting.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::actor {

namespace __attribute__((visibility("hidden"))) HostIONodeCategorySettingKeys {
inline constexpr char BaseProcCategory[] = "BaseProcCategory";
}  // namespace HostIONodeCategorySettingKeys

pp::VisitResult HostIONodeCategorySetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HostIONodeCategorySettingKeys::BaseProcCategory, getBaseProcCategory()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::actor

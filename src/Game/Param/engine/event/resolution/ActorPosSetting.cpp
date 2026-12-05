#include "game/param/engine/event/ActorPosSetting.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) ActorPosSettingKeys {
inline constexpr char IsReturnStartPosWhenEventEnd[] = "IsReturnStartPosWhenEventEnd";
}  // namespace ActorPosSettingKeys

pp::VisitResult ActorPosSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActorPosSettingKeys::IsReturnStartPosWhenEventEnd, getIsReturnStartPosWhenEventEnd()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event

#include "game/param/engine/event/EventSoundSetting.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) EventSoundSettingKeys {
inline constexpr char IsDisableStartProc[] = "IsDisableStartProc";
inline constexpr char IsExecuteStartProc[] = "IsExecuteStartProc";
inline constexpr char IsWaitOnDeleteIfEmitAny[] = "IsWaitOnDeleteIfEmitAny";
}  // namespace EventSoundSettingKeys

pp::VisitResult EventSoundSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EventSoundSettingKeys::IsDisableStartProc, getIsDisableStartProc())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EventSoundSettingKeys::IsExecuteStartProc, getIsExecuteStartProc()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventSoundSettingKeys::IsWaitOnDeleteIfEmitAny, getIsWaitOnDeleteIfEmitAny()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event

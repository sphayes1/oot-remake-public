#include "game/param/engine/event/EventSoundSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::event::EventSoundSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) EventSoundSettingKeys {
inline constexpr char IsDisableStartProc[] = "IsDisableStartProc";
inline constexpr char IsExecuteStartProc[] = "IsExecuteStartProc";
inline constexpr char IsWaitOnDeleteIfEmitAny[] = "IsWaitOnDeleteIfEmitAny";
}  // namespace EventSoundSettingKeys

namespace __attribute__((visibility("hidden"))) EventSoundSettingDefaults {
extern const bool IsDisableStartProc;  // retail default: false (@ 0x83f8fce8)
extern const bool IsExecuteStartProc;  // retail default: true (@ 0x83f8fce9)
extern const bool IsWaitOnDeleteIfEmitAny;  // retail default: false (@ 0x83f8fcea)
}  // namespace EventSoundSettingDefaults

pp::VisitResult EventSoundSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EventSoundSettingKeys::Key, m##Key, &EventSoundSetting::m##Key##Override, \
                             Index, EventSoundSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EventSoundSetting, IsDisableStartProc, 0);
    VISIT_FIELD(EventSoundSetting, IsExecuteStartProc, 1);
    VISIT_FIELD(EventSoundSetting, IsWaitOnDeleteIfEmitAny, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::event

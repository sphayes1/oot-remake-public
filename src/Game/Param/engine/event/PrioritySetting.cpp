#include "game/param/engine/event/PrioritySetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::event::PrioritySetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::event::PrioritySettingEventPriorityValue>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) PrioritySettingKeys {
inline constexpr char IsSubEvent[] = "IsSubEvent";
inline constexpr char IsNotRejectByMainEvent[] = "IsNotRejectByMainEvent";
inline constexpr char EventPriority[] = "EventPriority";
}  // namespace PrioritySettingKeys

namespace __attribute__((visibility("hidden"))) PrioritySettingDefaults {
extern const bool IsSubEvent;  // retail default: false (@ 0x83f91068)
extern const bool IsNotRejectByMainEvent;  // retail default: false (@ 0x83f91069)
extern const PrioritySettingEventPriorityValue EventPriority;
}  // namespace PrioritySettingDefaults

pp::VisitResult PrioritySetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PrioritySettingKeys::Key, m##Key, &PrioritySetting::m##Key##Override, \
                             Index, PrioritySettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PrioritySetting, IsSubEvent, 0);
    VISIT_FIELD(PrioritySetting, IsNotRejectByMainEvent, 1);
    VISIT_FIELD(PrioritySetting, EventPriority, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::event

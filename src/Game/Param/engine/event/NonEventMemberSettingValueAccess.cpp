#include "game/param/engine/event/NonEventMemberSettingValueAccess.h"

namespace engine::event::NonEventMemberSettingValueAccess { class __attribute__((visibility("hidden"))) NonEventMemberSettingNonEventMemberPauseTypeValue; }

namespace pp {
extern template class TypedParam<engine::event::NonEventMemberSettingValueAccess::NonEventMemberSettingNonEventMemberPauseTypeValue>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) NonEventMemberSettingKeys {
inline constexpr char NonEventMemberPauseType[] = "NonEventMemberPauseType";
}  // namespace NonEventMemberSettingKeys

namespace [[gnu::visibility("hidden")]] NonEventMemberSettingValueAccess {
NonEventMemberSettingNonEventMemberPauseTypeValue& getNonEventMemberPauseType(NonEventMemberSetting& owner);
}  // namespace NonEventMemberSettingValueAccess

pp::VisitResult visitValues(NonEventMemberSetting& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(NonEventMemberSettingKeys::NonEventMemberPauseType, NonEventMemberSettingValueAccess::getNonEventMemberPauseType(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event

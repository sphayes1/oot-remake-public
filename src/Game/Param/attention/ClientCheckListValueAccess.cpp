#include "game/param/attention/ClientCheckListValueAccess.h"

namespace game::attention::ClientCheckListValueAccess { class __attribute__((visibility("hidden"))) ClientCheckListCheckTypeValue; }

namespace pp {
extern template class TypedParam<game::attention::ClientCheckListValueAccess::ClientCheckListCheckTypeValue>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) ClientCheckListKeys {
inline constexpr char CheckType[] = "CheckType";
}  // namespace ClientCheckListKeys

namespace [[gnu::visibility("hidden")]] ClientCheckListValueAccess {
ClientCheckListCheckTypeValue& getCheckType(ClientCheckList& owner);
}  // namespace ClientCheckListValueAccess

pp::VisitResult visitValues(ClientCheckList& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(ClientCheckListKeys::CheckType, ClientCheckListValueAccess::getCheckType(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention

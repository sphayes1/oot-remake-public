#include "game/param/drop/DropTable.h"

namespace pp {
extern template class TypedParam<game::drop::DropTableDropReasonValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropTableKeys {
inline constexpr char DropReason[] = "DropReason";
inline constexpr char DropTableName[] = "DropTableName";
inline constexpr char NotReplaceOnUnlockCondition[] = "NotReplaceOnUnlockCondition";
}  // namespace DropTableKeys

pp::VisitResult DropTable::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DropTableKeys::DropReason, getDropReason()))
        return pp::VisitResult::Stop;
    if (visitor.field(DropTableKeys::DropTableName, getDropTableName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DropTableKeys::NotReplaceOnUnlockCondition, getNotReplaceOnUnlockCondition()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

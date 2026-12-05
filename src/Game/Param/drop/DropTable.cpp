#include "game/param/drop/DropTable.h"

namespace pp {
template <> struct ParamParent<game::drop::DropTable> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::drop::DropTableDropReasonValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropTableKeys {
inline constexpr char DropReason[] = "DropReason";
inline constexpr char DropTableName[] = "DropTableName";
inline constexpr char NotReplaceOnUnlockCondition[] = "NotReplaceOnUnlockCondition";
}  // namespace DropTableKeys

namespace __attribute__((visibility("hidden"))) DropTableDefaults {
extern const DropTableDropReasonValue DropReason;
extern const sead::SafeString DropTableName;
extern const bool NotReplaceOnUnlockCondition;  // retail default: false (@ 0x83f1d5c8)
}  // namespace DropTableDefaults

pp::VisitResult DropTable::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DropTableKeys::Key, m##Key, &DropTable::m##Key##Override, \
                             Index, DropTableDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DropTable, DropReason, 1);
    VISIT_FIELD(DropTable, DropTableName, 2);
    VISIT_FIELD(DropTable, NotReplaceOnUnlockCondition, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

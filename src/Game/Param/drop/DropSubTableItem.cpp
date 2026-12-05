#include "game/param/drop/DropSubTableItem.h"

namespace pp {
template <> struct ParamParent<game::drop::DropSubTableItem> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::drop::DropSubTableItemTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropSubTableItemKeys {
inline constexpr char Type[] = "Type";
inline constexpr char DropActorName[] = "DropActorName";
inline constexpr char DropCreateCount[] = "DropCreateCount";
inline constexpr char DropProbability[] = "DropProbability";
inline constexpr char BadLuckValueRate[] = "BadLuckValueRate";
inline constexpr char IsReplace[] = "IsReplace";
}  // namespace DropSubTableItemKeys

namespace __attribute__((visibility("hidden"))) DropSubTableItemDefaults {
extern const DropSubTableItemTypeValue Type;
extern const sead::SafeString DropActorName;
extern const unsigned int DropCreateCount;  // retail default: 1u (@ 0x83f1d5ac)
extern const int DropProbability;  // retail default: 0 (@ 0x83f1d5b0)
extern const float BadLuckValueRate;  // retail default: 1.0f (@ 0x83f1d5b4)
extern const bool IsReplace;  // retail default: true (@ 0x83f1d5b8)
}  // namespace DropSubTableItemDefaults

pp::VisitResult DropSubTableItem::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DropSubTableItemKeys::Key, m##Key, &DropSubTableItem::m##Key##Override, \
                             Index, DropSubTableItemDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DropSubTableItem, Type, 0);
    VISIT_FIELD(DropSubTableItem, DropActorName, 2);
    VISIT_FIELD(DropSubTableItem, DropCreateCount, 3);
    VISIT_FIELD(DropSubTableItem, DropProbability, 4);
    VISIT_FIELD(DropSubTableItem, BadLuckValueRate, 5);
    VISIT_FIELD(DropSubTableItem, IsReplace, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

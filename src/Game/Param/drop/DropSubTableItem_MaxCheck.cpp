#include "game/param/drop/DropSubTableItem_MaxCheck.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::drop::DropSubTableItem_MaxCheck> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::drop::DropSubTableItem_MaxCheckTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropSubTableItem_MaxCheckKeys {
inline constexpr char Type[] = "Type";
inline constexpr char DropActorName[] = "DropActorName";
inline constexpr char DropCreateCount[] = "DropCreateCount";
}  // namespace DropSubTableItem_MaxCheckKeys

namespace __attribute__((visibility("hidden"))) DropSubTableItem_MaxCheckDefaults {
extern const DropSubTableItem_MaxCheckTypeValue Type;
extern const sead::SafeString DropActorName;
extern const unsigned int DropCreateCount;  // retail default: 1u (@ 0x83f1d5c0)
}  // namespace DropSubTableItem_MaxCheckDefaults

pp::VisitResult DropSubTableItem_MaxCheck::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DropSubTableItem_MaxCheckKeys::Key, m##Key, &DropSubTableItem_MaxCheck::m##Key##Override, \
                             Index, DropSubTableItem_MaxCheckDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DropSubTableItem_MaxCheck, Type, 0);
    VISIT_FIELD(DropSubTableItem_MaxCheck, DropActorName, 1);
    VISIT_FIELD(DropSubTableItem_MaxCheck, DropCreateCount, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

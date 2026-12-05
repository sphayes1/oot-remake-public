#include "game/param/drop/DropSubTableItem_MaxCheck.h"

namespace pp {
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

pp::VisitResult DropSubTableItem_MaxCheck::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DropSubTableItem_MaxCheckKeys::Type, getType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DropSubTableItem_MaxCheckKeys::DropActorName, getDropActorName()))
        return pp::VisitResult::Stop;
    if (visitor.field(DropSubTableItem_MaxCheckKeys::DropCreateCount, getDropCreateCount()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

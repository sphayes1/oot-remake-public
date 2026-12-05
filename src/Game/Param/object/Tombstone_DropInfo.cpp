#include "game/param/object/Tombstone_DropInfo.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::object::Tombstone_DropInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) Tombstone_DropInfoKeys {
inline constexpr char DropActor[] = "DropActor";
inline constexpr char DropProbability[] = "DropProbability";
inline constexpr char MaxExistNum[] = "MaxExistNum";
}  // namespace Tombstone_DropInfoKeys

namespace __attribute__((visibility("hidden"))) Tombstone_DropInfoDefaults {
extern const sead::SafeString DropActor;
extern const float DropProbability;  // retail default: 0.0f (@ 0x83f1fc80)
extern const int MaxExistNum;  // retail default: -1 (@ 0x83f1fc84)
}  // namespace Tombstone_DropInfoDefaults

pp::VisitResult Tombstone_DropInfo::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, Tombstone_DropInfoKeys::Key, m##Key, &Tombstone_DropInfo::m##Key##Override, \
                             Index, Tombstone_DropInfoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(Tombstone_DropInfo, DropActor, 0);
    VISIT_FIELD(Tombstone_DropInfo, DropProbability, 1);
    VISIT_FIELD(Tombstone_DropInfo, MaxExistNum, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object

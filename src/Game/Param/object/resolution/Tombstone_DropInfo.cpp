#include "game/param/object/Tombstone_DropInfo.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) Tombstone_DropInfoKeys {
inline constexpr char DropActor[] = "DropActor";
inline constexpr char DropProbability[] = "DropProbability";
inline constexpr char MaxExistNum[] = "MaxExistNum";
}  // namespace Tombstone_DropInfoKeys

pp::VisitResult Tombstone_DropInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(Tombstone_DropInfoKeys::DropActor, getDropActor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(Tombstone_DropInfoKeys::DropProbability, getDropProbability()))
        return pp::VisitResult::Stop;
    if (visitor.field(Tombstone_DropInfoKeys::MaxExistNum, getMaxExistNum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object

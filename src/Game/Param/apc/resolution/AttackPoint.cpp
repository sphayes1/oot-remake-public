#include "game/param/apc/AttackPoint.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::apc::AttackPointCharactorSizeTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::apc {

namespace __attribute__((visibility("hidden"))) AttackPointKeys {
inline constexpr char Name[] = "Name";
inline constexpr char AttackableDistance[] = "AttackableDistance";
inline constexpr char CharactorSizeType[] = "CharactorSizeType";
inline constexpr char OverwriteAttack_LookIKWaistPos[] = "OverwriteAttack_LookIKWaistPos";
}  // namespace AttackPointKeys

pp::VisitResult AttackPoint::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(AttackPointKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackPointKeys::AttackableDistance, getAttackableDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackPointKeys::CharactorSizeType, getCharactorSizeType()))
        return pp::VisitResult::Stop;
    if (visitor.field(AttackPointKeys::OverwriteAttack_LookIKWaistPos, getOverwriteAttack_LookIKWaistPos()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::apc

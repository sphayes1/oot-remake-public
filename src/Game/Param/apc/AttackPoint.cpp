#include "game/param/apc/AttackPoint.h"
#include "pp/ppParamVisitProfile.h"

namespace game::apc { class ActorPositionData; }

namespace pp {
template <> struct ParamParent<game::apc::AttackPoint> { using Type = game::apc::ActorPositionData; };
extern template class ParamClassInfo<game::apc::ActorPositionData>;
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

namespace __attribute__((visibility("hidden"))) AttackPointDefaults {
extern const sead::SafeString Name;
extern const float AttackableDistance;  // retail default: 0.0f (@ 0x83f10050)
extern const AttackPointCharactorSizeTypeValue CharactorSizeType;
extern const bool OverwriteAttack_LookIKWaistPos;  // retail default: false (@ 0x83f10058)
}  // namespace AttackPointDefaults

pp::VisitResult AttackPoint::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, AttackPointKeys::Key, m##Key, &AttackPoint::m##Key##Override, \
                             Index, AttackPointDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AttackPoint, Name, 0);
    VISIT_FIELD(AttackPoint, AttackableDistance, 1);
    VISIT_FIELD(AttackPoint, CharactorSizeType, 2);
    VISIT_FIELD(AttackPoint, OverwriteAttack_LookIKWaistPos, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::apc

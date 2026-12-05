#include "game/param/enemy/DodongoParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DodongoParamKeys {
inline constexpr char FireMoveSpeed[] = "FireMoveSpeed";
inline constexpr char KeepTime[] = "KeepTime";
inline constexpr char FireMaxLength[] = "FireMaxLength";
inline constexpr char FireEmitInterval[] = "FireEmitInterval";
inline constexpr char FireMinWidth[] = "FireMinWidth";
inline constexpr char FireMaxWidth[] = "FireMaxWidth";
inline constexpr char ApproachFrame[] = "ApproachFrame";
inline constexpr char FireAtkMaxYScale[] = "FireAtkMaxYScale";
inline constexpr char FireWallCheckRadius[] = "FireWallCheckRadius";
inline constexpr char WanderMaxDistance[] = "WanderMaxDistance";
inline constexpr char WanderWatiTime[] = "WanderWatiTime";
inline constexpr char ReturnFromDamageRange[] = "ReturnFromDamageRange";
inline constexpr char ExplosionInterval[] = "ExplosionInterval";
inline constexpr char WaitTime[] = "WaitTime";
inline constexpr char SpinAttackRotateSpeed[] = "SpinAttackRotateSpeed";
inline constexpr char FireAttackRange[] = "FireAttackRange";
inline constexpr char FireAttackAngle[] = "FireAttackAngle";
inline constexpr char TailAttentionBindBone[] = "TailAttentionBindBone";
inline constexpr char TailAttentionBindOffset[] = "TailAttentionBindOffset";
inline constexpr char IsUseFireLookIK[] = "IsUseFireLookIK";
inline constexpr char FireUseLookIKTime[] = "FireUseLookIKTime";
inline constexpr char PathFindingTime[] = "PathFindingTime";
}  // namespace DodongoParamKeys

pp::VisitResult DodongoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(DodongoParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(FireMoveSpeed);
    VISIT_VALUE(KeepTime);
    VISIT_VALUE(FireMaxLength);
    VISIT_VALUE(FireEmitInterval);
    VISIT_VALUE(FireMinWidth);
    VISIT_VALUE(FireMaxWidth);
    VISIT_VALUE(ApproachFrame);
    VISIT_VALUE(FireAtkMaxYScale);
    VISIT_VALUE(FireWallCheckRadius);
    VISIT_VALUE(WanderMaxDistance);
    VISIT_VALUE(WanderWatiTime);
    VISIT_VALUE(ReturnFromDamageRange);
    VISIT_VALUE(ExplosionInterval);
    VISIT_VALUE(WaitTime);
    VISIT_VALUE(SpinAttackRotateSpeed);
    VISIT_VALUE(FireAttackRange);
    VISIT_VALUE(FireAttackAngle);
    VISIT_VALUE(TailAttentionBindBone);
    VISIT_VALUE(TailAttentionBindOffset);
    VISIT_VALUE(IsUseFireLookIK);
    VISIT_VALUE(FireUseLookIKTime);
    VISIT_VALUE(PathFindingTime);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

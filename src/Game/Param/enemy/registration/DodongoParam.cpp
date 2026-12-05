#include "game/param/enemy/DodongoParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DodongoParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::DodongoParam>();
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

namespace __attribute__((visibility("hidden"))) DodongoParamDefaults {
extern const float FireMoveSpeed;  // retail default: 0.0f (@ 0x83f2294c)
extern const float KeepTime;  // retail default: 0.0f (@ 0x83f22950)
extern const float FireMaxLength;  // retail default: 0.0f (@ 0x83f22954)
extern const float FireEmitInterval;  // retail default: 20.0f (@ 0x83f22958)
extern const float FireMinWidth;  // retail default: 0.0f (@ 0x83f2295c)
extern const float FireMaxWidth;  // retail default: 0.5f (@ 0x83f22960)
extern const float ApproachFrame;  // retail default: 30.0f (@ 0x83f22964)
extern const float FireAtkMaxYScale;  // retail default: 0.0f (@ 0x83f22968)
extern const float FireWallCheckRadius;  // retail default: 0.0f (@ 0x83f2296c)
extern const float WanderMaxDistance;  // retail default: 0.0f (@ 0x83f22970)
extern const float WanderWatiTime;  // retail default: 0.0f (@ 0x83f22974)
extern const float ReturnFromDamageRange;  // retail default: 4.0f (@ 0x83f22978)
extern const float ExplosionInterval;  // retail default: 0.0f (@ 0x83f2297c)
extern const float WaitTime;  // retail default: 0.0f (@ 0x83f22980)
extern const float SpinAttackRotateSpeed;  // retail default: 0.0f (@ 0x83f22984)
extern const float FireAttackRange;  // retail default: 0.0f (@ 0x83f22988)
extern const float FireAttackAngle;  // retail default: 0.0f (@ 0x83f2298c)
extern const sead::SafeString TailAttentionBindBone;
extern const sead::Vector3f TailAttentionBindOffset;
extern const bool IsUseFireLookIK;  // retail default: false (@ 0x83f2299c)
extern const float FireUseLookIKTime;  // retail default: 0.0f (@ 0x83f229a0)
extern const float PathFindingTime;  // retail default: 10.0f (@ 0x83f229a4)
}  // namespace DodongoParamDefaults

pp::VisitResult DodongoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DodongoParamKeys::Key, m##Key, &DodongoParam::m##Key##Override, \
                             Index, DodongoParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DodongoParam, FireMoveSpeed, 0);
    VISIT_FIELD(DodongoParam, KeepTime, 1);
    VISIT_FIELD(DodongoParam, FireMaxLength, 2);
    VISIT_FIELD(DodongoParam, FireEmitInterval, 3);
    VISIT_FIELD(DodongoParam, FireMinWidth, 4);
    VISIT_FIELD(DodongoParam, FireMaxWidth, 5);
    VISIT_FIELD(DodongoParam, ApproachFrame, 6);
    VISIT_FIELD(DodongoParam, FireAtkMaxYScale, 7);
    VISIT_FIELD(DodongoParam, FireWallCheckRadius, 8);
    VISIT_FIELD(DodongoParam, WanderMaxDistance, 9);
    VISIT_FIELD(DodongoParam, WanderWatiTime, 10);
    VISIT_FIELD(DodongoParam, ReturnFromDamageRange, 11);
    VISIT_FIELD(DodongoParam, ExplosionInterval, 12);
    VISIT_FIELD(DodongoParam, WaitTime, 13);
    VISIT_FIELD(DodongoParam, SpinAttackRotateSpeed, 14);
    VISIT_FIELD(DodongoParam, FireAttackRange, 15);
    VISIT_FIELD(DodongoParam, FireAttackAngle, 16);
    VISIT_FIELD(DodongoParam, TailAttentionBindBone, 17);
    VISIT_FIELD(DodongoParam, TailAttentionBindOffset, 18);
    VISIT_FIELD(DodongoParam, IsUseFireLookIK, 19);
    VISIT_FIELD(DodongoParam, FireUseLookIKTime, 20);
    VISIT_FIELD(DodongoParam, PathFindingTime, 21);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

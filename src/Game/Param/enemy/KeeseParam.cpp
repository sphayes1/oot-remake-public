#include "game/param/enemy/KeeseParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::KeeseParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::KeeseParamKeeseElementTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) KeeseParamKeys {
inline constexpr char RayLength[] = "RayLength";
inline constexpr char LimitAngle[] = "LimitAngle";
inline constexpr char AfterAttackForceTurnMoveTime[] = "AfterAttackForceTurnMoveTime";
inline constexpr char ReturnToHomeDistance[] = "ReturnToHomeDistance";
inline constexpr char AfterAttackAnimeTime[] = "AfterAttackAnimeTime";
inline constexpr char AfterKnockBackWaitTime[] = "AfterKnockBackWaitTime";
inline constexpr char AfterKnockBackMoveSpeed[] = "AfterKnockBackMoveSpeed";
inline constexpr char AfterKnockBackRotateSpeed[] = "AfterKnockBackRotateSpeed";
inline constexpr char KeeseElementType[] = "KeeseElementType";
inline constexpr char ReturnToHomeMoveSpeed[] = "ReturnToHomeMoveSpeed";
inline constexpr char SurpriseAttackMoveSpeed[] = "SurpriseAttackMoveSpeed";
inline constexpr char SurpriseAttackApproachRatio[] = "SurpriseAttackApproachRatio";
inline constexpr char SurpriseAttackHeightRange[] = "SurpriseAttackHeightRange";
inline constexpr char SAPlayerToKeeseOffset[] = "SAPlayerToKeeseOffset";
inline constexpr char FlapLoopNumRandMin[] = "FlapLoopNumRandMin";
inline constexpr char FlapLoopNumRandMax[] = "FlapLoopNumRandMax";
inline constexpr char WaitThreatRange[] = "WaitThreatRange";
inline constexpr char WaitThreatHeightRange[] = "WaitThreatHeightRange";
inline constexpr char WaitReactDeathRange[] = "WaitReactDeathRange";
inline constexpr char KIsIncrementDefeatedNumOnDeath[] = "KIsIncrementDefeatedNumOnDeath";
inline constexpr char KeeseDefeatedNumActorName[] = "KeeseDefeatedNumActorName";
inline constexpr char KeeseDefeatedNumGameDataName[] = "KeeseDefeatedNumGameDataName";
inline constexpr char KeeseDefeatedNumGameDataHash[] = "KeeseDefeatedNumGameDataHash";
}  // namespace KeeseParamKeys

namespace __attribute__((visibility("hidden"))) KeeseParamDefaults {
extern const float RayLength;  // retail default: 1.0f (@ 0x83f234bc)
extern const float LimitAngle;  // retail default: 0.0f (@ 0x83f234c0)
extern const float AfterAttackForceTurnMoveTime;  // retail default: 240.0f (@ 0x83f234c4)
extern const float ReturnToHomeDistance;  // retail default: 0.0f (@ 0x83f234c8)
extern const float AfterAttackAnimeTime;  // retail default: 0.0f (@ 0x83f234cc)
extern const float AfterKnockBackWaitTime;  // retail default: 0.0f (@ 0x83f234d0)
extern const float AfterKnockBackMoveSpeed;  // retail default: 0.0f (@ 0x83f234d4)
extern const float AfterKnockBackRotateSpeed;  // retail default: 0.0f (@ 0x83f234d8)
extern const KeeseParamKeeseElementTypeValue KeeseElementType;
extern const float ReturnToHomeMoveSpeed;  // retail default: 0.0f (@ 0x83f234e0)
extern const float SurpriseAttackMoveSpeed;  // retail default: 0.0f (@ 0x83f234e4)
extern const float SurpriseAttackApproachRatio;  // retail default: 0.0f (@ 0x83f234e8)
extern const float SurpriseAttackHeightRange;  // retail default: 0.0f (@ 0x83f234ec)
extern const float SAPlayerToKeeseOffset;  // retail default: 0.0f (@ 0x83f234f0)
extern const int FlapLoopNumRandMin;  // retail default: 1 (@ 0x83f234f4)
extern const int FlapLoopNumRandMax;  // retail default: 1 (@ 0x83f234f8)
extern const float WaitThreatRange;  // retail default: 0.0f (@ 0x83f234fc)
extern const float WaitThreatHeightRange;  // retail default: 6.0f (@ 0x83f23500)
extern const float WaitReactDeathRange;  // retail default: 5.0f (@ 0x83f23504)
extern const bool KIsIncrementDefeatedNumOnDeath;  // retail default: false (@ 0x83f23508)
extern const sead::SafeString KeeseDefeatedNumActorName;
extern const sead::SafeString KeeseDefeatedNumGameDataName;
extern const unsigned int KeeseDefeatedNumGameDataHash;  // retail default: 0u (@ 0x83f2350c)
}  // namespace KeeseParamDefaults

pp::VisitResult KeeseParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, KeeseParamKeys::Key, m##Key, &KeeseParam::m##Key##Override, \
                             Index, KeeseParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(KeeseParam, RayLength, 0);
    VISIT_FIELD(KeeseParam, LimitAngle, 1);
    VISIT_FIELD(KeeseParam, AfterAttackForceTurnMoveTime, 2);
    VISIT_FIELD(KeeseParam, ReturnToHomeDistance, 3);
    VISIT_FIELD(KeeseParam, AfterAttackAnimeTime, 4);
    VISIT_FIELD(KeeseParam, AfterKnockBackWaitTime, 5);
    VISIT_FIELD(KeeseParam, AfterKnockBackMoveSpeed, 6);
    VISIT_FIELD(KeeseParam, AfterKnockBackRotateSpeed, 7);
    VISIT_FIELD(KeeseParam, KeeseElementType, 8);
    VISIT_FIELD(KeeseParam, ReturnToHomeMoveSpeed, 9);
    VISIT_FIELD(KeeseParam, SurpriseAttackMoveSpeed, 10);
    VISIT_FIELD(KeeseParam, SurpriseAttackApproachRatio, 11);
    VISIT_FIELD(KeeseParam, SurpriseAttackHeightRange, 12);
    VISIT_FIELD(KeeseParam, SAPlayerToKeeseOffset, 13);
    VISIT_FIELD(KeeseParam, FlapLoopNumRandMin, 14);
    VISIT_FIELD(KeeseParam, FlapLoopNumRandMax, 15);
    VISIT_FIELD(KeeseParam, WaitThreatRange, 16);
    VISIT_FIELD(KeeseParam, WaitThreatHeightRange, 17);
    VISIT_FIELD(KeeseParam, WaitReactDeathRange, 18);
    VISIT_FIELD(KeeseParam, KIsIncrementDefeatedNumOnDeath, 19);
    VISIT_FIELD(KeeseParam, KeeseDefeatedNumActorName, 20);
    VISIT_FIELD(KeeseParam, KeeseDefeatedNumGameDataName, 21);
    VISIT_FIELD(KeeseParam, KeeseDefeatedNumGameDataHash, 22);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

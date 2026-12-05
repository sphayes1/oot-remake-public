#include "game/param/enemy/KeeseParam.h"
#include "pp/ppAlignedValueField.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::KeeseParamKeeseElementTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<bool>;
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

pp::VisitResult KeeseParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (pp::visitAlignedField(visitor, KeeseParamKeys::RayLength, getRayLength())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::LimitAngle, getLimitAngle()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::AfterAttackForceTurnMoveTime, getAfterAttackForceTurnMoveTime()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::ReturnToHomeDistance, getReturnToHomeDistance()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::AfterAttackAnimeTime, getAfterAttackAnimeTime()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::AfterKnockBackWaitTime, getAfterKnockBackWaitTime()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::AfterKnockBackMoveSpeed, getAfterKnockBackMoveSpeed()))
        return pp::VisitResult::Stop;
    auto& degrees = getAfterKnockBackRotateSpeedDegrees();
    auto& radians = getAfterKnockBackRotateSpeedRadians();
    if (pp::visitAlignedAngle(visitor, KeeseParamKeys::AfterKnockBackRotateSpeed, degrees, radians))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::KeeseElementType, getKeeseElementType()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::ReturnToHomeMoveSpeed, getReturnToHomeMoveSpeed()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::SurpriseAttackMoveSpeed, getSurpriseAttackMoveSpeed()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::SurpriseAttackApproachRatio, getSurpriseAttackApproachRatio()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::SurpriseAttackHeightRange, getSurpriseAttackHeightRange()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::SAPlayerToKeeseOffset, getSAPlayerToKeeseOffset()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::FlapLoopNumRandMin, getFlapLoopNumRandMin()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::FlapLoopNumRandMax, getFlapLoopNumRandMax()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::WaitThreatRange, getWaitThreatRange()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::WaitThreatHeightRange, getWaitThreatHeightRange()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::WaitReactDeathRange, getWaitReactDeathRange()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::KIsIncrementDefeatedNumOnDeath, getKIsIncrementDefeatedNumOnDeath()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::KeeseDefeatedNumActorName, getKeeseDefeatedNumActorName()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::KeeseDefeatedNumGameDataName, getKeeseDefeatedNumGameDataName()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, KeeseParamKeys::KeeseDefeatedNumGameDataHash, getKeeseDefeatedNumGameDataHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

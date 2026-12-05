#include "game/param/death/DeathReasonProceduresCell.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::death::DeathReasonProceduresCellDeathProcedureValue>;
extern template class TypedParam<game::death::DeathReasonProceduresCellPreDeathEffectSettingValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::death::DeathReasonProceduresCellPetrifiedTimeTypeValue>;
extern template class TypedParam<game::death::DeathReasonProceduresCellDeathProcedureTypeValue>;
extern template class TypedParam<game::death::DeathReasonProceduresCellDeathExtendDownTimeTypeValue>;
}  // namespace pp

namespace game::death {

namespace __attribute__((visibility("hidden"))) DeathReasonProceduresCellKeys {
inline constexpr char IsIgnoreThisDeathReason[] = "IsIgnoreThisDeathReason";
inline constexpr char IsIgnoreUntilGrounded[] = "IsIgnoreUntilGrounded";
inline constexpr char IsWaitForSignal[] = "IsWaitForSignal";
inline constexpr char IsDelayFinalDeathProcedures[] = "IsDelayFinalDeathProcedures";
inline constexpr char DelayFinalDeathProceduresFrames[] = "DelayFinalDeathProceduresFrames";
inline constexpr char DeathProcedure[] = "DeathProcedure";
inline constexpr char PreDeathEffectSetting[] = "PreDeathEffectSetting";
inline constexpr char IsEmitDeathEffect[] = "IsEmitDeathEffect";
inline constexpr char IsDropItem[] = "IsDropItem";
inline constexpr char IsSetRespawnFlagToFalse[] = "IsSetRespawnFlagToFalse";
inline constexpr char IsSetGmdRespawnFlagToFalse[] = "IsSetGmdRespawnFlagToFalse";
inline constexpr char IsInvalidateAttention[] = "IsInvalidateAttention";
inline constexpr char IsRegisteredEnemyDictionary[] = "IsRegisteredEnemyDictionary";
inline constexpr char IsForceRetryDropItemPreSelect[] = "IsForceRetryDropItemPreSelect";
inline constexpr char PetrifiedStartFrame[] = "PetrifiedStartFrame";
inline constexpr char PetrifiedEffectKeyName[] = "PetrifiedEffectKeyName";
inline constexpr char PetrifiedTimeType[] = "PetrifiedTimeType";
inline constexpr char DeathProcedureType[] = "DeathProcedureType";
inline constexpr char IsPlayAnimImmediate[] = "IsPlayAnimImmediate";
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char EffectPartial[] = "EffectPartial";
inline constexpr char EffectKeyName[] = "EffectKeyName";
inline constexpr char DeathExtendDownTimeType[] = "DeathExtendDownTimeType";
inline constexpr char CustomDeathStartTime[] = "CustomDeathStartTime";
inline constexpr char IsForceStopSignalAfterDeath[] = "IsForceStopSignalAfterDeath";
inline constexpr char IsRequestDestruction[] = "IsRequestDestruction";
inline constexpr char IsRequestDestructionBurned[] = "IsRequestDestructionBurned";
}  // namespace DeathReasonProceduresCellKeys

pp::VisitResult DeathReasonProceduresCell::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(DeathReasonProceduresCellKeys::IsIgnoreThisDeathReason, getIsIgnoreThisDeathReason()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsIgnoreUntilGrounded, getIsIgnoreUntilGrounded()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsWaitForSignal, getIsWaitForSignal()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsDelayFinalDeathProcedures, getIsDelayFinalDeathProcedures())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::DelayFinalDeathProceduresFrames, getDelayFinalDeathProceduresFrames()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::DeathProcedure, getDeathProcedure()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::PreDeathEffectSetting, getPreDeathEffectSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsEmitDeathEffect, getIsEmitDeathEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsDropItem, getIsDropItem()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsSetRespawnFlagToFalse, getIsSetRespawnFlagToFalse()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsSetGmdRespawnFlagToFalse, getIsSetGmdRespawnFlagToFalse()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsInvalidateAttention, getIsInvalidateAttention()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsRegisteredEnemyDictionary, getIsRegisteredEnemyDictionary()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsForceRetryDropItemPreSelect, getIsForceRetryDropItemPreSelect()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::PetrifiedStartFrame, getPetrifiedStartFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::PetrifiedEffectKeyName, getPetrifiedEffectKeyName()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::PetrifiedTimeType, getPetrifiedTimeType()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::DeathProcedureType, getDeathProcedureType()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsPlayAnimImmediate, getIsPlayAnimImmediate()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::ASCommand, getASCommand()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::EffectPartial, getEffectPartial()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::EffectKeyName, getEffectKeyName()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::DeathExtendDownTimeType, getDeathExtendDownTimeType()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::CustomDeathStartTime, getCustomDeathStartTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsForceStopSignalAfterDeath, getIsForceStopSignalAfterDeath()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsRequestDestruction, getIsRequestDestruction()))
        return pp::VisitResult::Stop;
    if (visitor.field(DeathReasonProceduresCellKeys::IsRequestDestructionBurned, getIsRequestDestructionBurned()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::death

#include "game/param/death/DeathReasonProceduresCell.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace pp { class CombinationDataCellBase; }

namespace pp {
template <> struct ParamParent<game::death::DeathReasonProceduresCell> { using Type = pp::CombinationDataCellBase; };
extern template class ParamClassInfo<pp::CombinationDataCellBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::death::DeathReasonProceduresCellDeathExtendDownTimeTypeValue>;
extern template class TypedParam<game::death::DeathReasonProceduresCellDeathProcedureTypeValue>;
extern template class TypedParam<game::death::DeathReasonProceduresCellDeathProcedureValue>;
extern template class TypedParam<game::death::DeathReasonProceduresCellPetrifiedTimeTypeValue>;
extern template class TypedParam<game::death::DeathReasonProceduresCellPreDeathEffectSettingValue>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) DeathReasonProceduresCellDefaults {
extern const bool IsIgnoreThisDeathReason;  // retail default: false (@ 0x83f1d0fc)
extern const bool IsIgnoreUntilGrounded;  // retail default: false (@ 0x83f1d0fd)
extern const bool IsWaitForSignal;  // retail default: false (@ 0x83f1d0fe)
extern const bool IsDelayFinalDeathProcedures;  // retail default: false (@ 0x83f1d0ff)
extern const float DelayFinalDeathProceduresFrames;  // retail default: 3.0f (@ 0x83f1d100)
extern const DeathReasonProceduresCellDeathProcedureValue DeathProcedure;
extern const DeathReasonProceduresCellPreDeathEffectSettingValue PreDeathEffectSetting;
extern const bool IsEmitDeathEffect;  // retail default: false (@ 0x83f1d10c)
extern const bool IsDropItem;  // retail default: false (@ 0x83f1d10d)
extern const bool IsSetRespawnFlagToFalse;  // retail default: false (@ 0x83f1d10e)
extern const bool IsSetGmdRespawnFlagToFalse;  // retail default: true (@ 0x83f1d10f)
extern const bool IsInvalidateAttention;  // retail default: true (@ 0x83f1d110)
extern const bool IsRegisteredEnemyDictionary;  // retail default: true (@ 0x83f1d111)
extern const bool IsForceRetryDropItemPreSelect;  // retail default: false (@ 0x83f1d112)
extern const float PetrifiedStartFrame;  // retail default: 10.0f (@ 0x83f1d114)
extern const sead::SafeString PetrifiedEffectKeyName;
extern const DeathReasonProceduresCellPetrifiedTimeTypeValue PetrifiedTimeType;
extern const DeathReasonProceduresCellDeathProcedureTypeValue DeathProcedureType;
extern const bool IsPlayAnimImmediate;  // retail default: true (@ 0x83f1d120)
extern const sead::SafeString ASCommand;
extern const sead::SafeString EffectPartial;
extern const sead::SafeString EffectKeyName;
extern const DeathReasonProceduresCellDeathExtendDownTimeTypeValue DeathExtendDownTimeType;
extern const float CustomDeathStartTime;  // retail default: 5.0f (@ 0x83f1d128)
extern const bool IsForceStopSignalAfterDeath;  // retail default: false (@ 0x83f1d12c)
extern const bool IsRequestDestruction;  // retail default: true (@ 0x83f1d12d)
extern const bool IsRequestDestructionBurned;  // retail default: false (@ 0x83f1d12e)
}  // namespace DeathReasonProceduresCellDefaults

pp::VisitResult DeathReasonProceduresCell::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DeathReasonProceduresCellKeys::Key, m##Key, &DeathReasonProceduresCell::m##Key##Override, \
                             Index, DeathReasonProceduresCellDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DeathReasonProceduresCell, IsIgnoreThisDeathReason, 0);
    VISIT_FIELD(DeathReasonProceduresCell, IsIgnoreUntilGrounded, 1);
    VISIT_FIELD(DeathReasonProceduresCell, IsWaitForSignal, 2);
    VISIT_FIELD(DeathReasonProceduresCell, IsDelayFinalDeathProcedures, 3);
    VISIT_FIELD(DeathReasonProceduresCell, DelayFinalDeathProceduresFrames, 4);
    VISIT_FIELD(DeathReasonProceduresCell, DeathProcedure, 5);
    VISIT_FIELD(DeathReasonProceduresCell, PreDeathEffectSetting, 6);
    VISIT_FIELD(DeathReasonProceduresCell, IsEmitDeathEffect, 7);
    VISIT_FIELD(DeathReasonProceduresCell, IsDropItem, 8);
    VISIT_FIELD(DeathReasonProceduresCell, IsSetRespawnFlagToFalse, 9);
    VISIT_FIELD(DeathReasonProceduresCell, IsSetGmdRespawnFlagToFalse, 10);
    VISIT_FIELD(DeathReasonProceduresCell, IsInvalidateAttention, 11);
    VISIT_FIELD(DeathReasonProceduresCell, IsRegisteredEnemyDictionary, 12);
    VISIT_FIELD(DeathReasonProceduresCell, IsForceRetryDropItemPreSelect, 13);
    VISIT_FIELD(DeathReasonProceduresCell, PetrifiedStartFrame, 14);
    VISIT_FIELD(DeathReasonProceduresCell, PetrifiedEffectKeyName, 15);
    VISIT_FIELD(DeathReasonProceduresCell, PetrifiedTimeType, 16);
    VISIT_FIELD(DeathReasonProceduresCell, DeathProcedureType, 17);
    VISIT_FIELD(DeathReasonProceduresCell, IsPlayAnimImmediate, 18);
    VISIT_FIELD(DeathReasonProceduresCell, ASCommand, 19);
    VISIT_FIELD(DeathReasonProceduresCell, EffectPartial, 20);
    VISIT_FIELD(DeathReasonProceduresCell, EffectKeyName, 21);
    VISIT_FIELD(DeathReasonProceduresCell, DeathExtendDownTimeType, 22);
    VISIT_FIELD(DeathReasonProceduresCell, CustomDeathStartTime, 23);
    VISIT_FIELD(DeathReasonProceduresCell, IsForceStopSignalAfterDeath, 24);
    VISIT_FIELD(DeathReasonProceduresCell, IsRequestDestruction, 25);
    VISIT_FIELD(DeathReasonProceduresCell, IsRequestDestructionBurned, 26);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::death

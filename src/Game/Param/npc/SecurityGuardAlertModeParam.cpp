#include "game/param/npc/SecurityGuardAlertModeParam.h"

namespace pp {
template <> struct ParamParent<game::npc::SecurityGuardAlertModeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::npc::SecurityGuardAlertModeParamCustomLOSBaseXValue>;
extern template class TypedParam<game::npc::SecurityGuardAlertModeParamTerrorEmitTypeWhenDownValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) SecurityGuardAlertModeParamKeys {
inline constexpr char UseTurnWhenBeforeDiscover[] = "UseTurnWhenBeforeDiscover";
inline constexpr char TurnASCommandWhenBeforeDiscover[] = "TurnASCommandWhenBeforeDiscover";
inline constexpr char ASRateWhenBeforeDiscover[] = "ASRateWhenBeforeDiscover";
inline constexpr char DiscoverASCommand[] = "DiscoverASCommand";
inline constexpr char IsMoveToTargetWhenAlerted[] = "IsMoveToTargetWhenAlerted";
inline constexpr char ReactionHearingLevel[] = "ReactionHearingLevel";
inline constexpr char IsDown[] = "IsDown";
inline constexpr char DownTime[] = "DownTime";
inline constexpr char TerrorEmitTypeWhenDown[] = "TerrorEmitTypeWhenDown";
inline constexpr char TerrorEmitLevelWhenDown[] = "TerrorEmitLevelWhenDown";
inline constexpr char TerrorEmitRadiusWhenDown[] = "TerrorEmitRadiusWhenDown";
inline constexpr char IsTurnAroundRegularly[] = "IsTurnAroundRegularly";
inline constexpr char TurnAroundWaitTime[] = "TurnAroundWaitTime";
inline constexpr char IsFindPlayerImmediate[] = "IsFindPlayerImmediate";
inline constexpr char UseCustomLOS[] = "UseCustomLOS";
inline constexpr char CustomLOSBaseBoneName[] = "CustomLOSBaseBoneName";
inline constexpr char CustomLOSBoneOffset[] = "CustomLOSBoneOffset";
inline constexpr char CustomLOSBaseX[] = "CustomLOSBaseX";
inline constexpr char CustomLOSBaseY[] = "CustomLOSBaseY";
inline constexpr char CustomLOSBaseZ[] = "CustomLOSBaseZ";
inline constexpr char CheckActionContinueTime[] = "CheckActionContinueTime";
inline constexpr char CheckActionContinueTimeRatio[] = "CheckActionContinueTimeRatio";
inline constexpr char ReceiveDamageCountThreshold[] = "ReceiveDamageCountThreshold";
inline constexpr char IsCustomLockOnWhenReceiveTerror[] = "IsCustomLockOnWhenReceiveTerror";
inline constexpr char FoundPlayerWhenSmallHitGDName[] = "FoundPlayerWhenSmallHitGDName";
}  // namespace SecurityGuardAlertModeParamKeys

namespace __attribute__((visibility("hidden"))) SecurityGuardAlertModeParamDefaults {
extern const bool UseTurnWhenBeforeDiscover;  // retail default: false (@ 0x83f24b08)
extern const sead::SafeString TurnASCommandWhenBeforeDiscover;
extern const float ASRateWhenBeforeDiscover;  // retail default: 1.0f (@ 0x83f24b0c)
extern const sead::SafeString DiscoverASCommand;
extern const bool IsMoveToTargetWhenAlerted;  // retail default: false (@ 0x83f24b10)
extern const float ReactionHearingLevel;  // retail default: 0.001f (@ 0x83f24b14)
extern const bool IsDown;  // retail default: false (@ 0x83f24b18)
extern const float DownTime;  // retail default: 600.0f (@ 0x83f24b1c)
extern const SecurityGuardAlertModeParamTerrorEmitTypeWhenDownValue TerrorEmitTypeWhenDown;
extern const float TerrorEmitLevelWhenDown;  // retail default: 3.0f (@ 0x83f24b24)
extern const float TerrorEmitRadiusWhenDown;  // retail default: 5.0f (@ 0x83f24b28)
extern const bool IsTurnAroundRegularly;  // retail default: false (@ 0x83f24b2c)
extern const float TurnAroundWaitTime;  // retail default: 600.0f (@ 0x83f24b30)
extern const bool IsFindPlayerImmediate;  // retail default: false (@ 0x83f24b34)
extern const bool UseCustomLOS;  // retail default: false (@ 0x83f24b35)
extern const sead::SafeString CustomLOSBaseBoneName;
extern const sead::Vector3f CustomLOSBoneOffset;
extern const SecurityGuardAlertModeParamCustomLOSBaseXValue CustomLOSBaseX;
extern const SecurityGuardAlertModeParamCustomLOSBaseXValue CustomLOSBaseY;
extern const SecurityGuardAlertModeParamCustomLOSBaseXValue CustomLOSBaseZ;
extern const float CheckActionContinueTime;  // retail default: 180.0f (@ 0x83f24b50)
extern const float CheckActionContinueTimeRatio;  // retail default: 2.0f (@ 0x83f24b54)
extern const int ReceiveDamageCountThreshold;  // retail default: 3 (@ 0x83f24b58)
extern const bool IsCustomLockOnWhenReceiveTerror;  // retail default: false (@ 0x83f24b5c)
extern const sead::SafeString FoundPlayerWhenSmallHitGDName;
}  // namespace SecurityGuardAlertModeParamDefaults

pp::VisitResult SecurityGuardAlertModeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, SecurityGuardAlertModeParamKeys::Key, m##Key, &SecurityGuardAlertModeParam::m##Key##Override, \
                             Index, SecurityGuardAlertModeParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(SecurityGuardAlertModeParam, UseTurnWhenBeforeDiscover, 1);
    VISIT_FIELD(SecurityGuardAlertModeParam, TurnASCommandWhenBeforeDiscover, 2);
    VISIT_FIELD(SecurityGuardAlertModeParam, ASRateWhenBeforeDiscover, 3);
    VISIT_FIELD(SecurityGuardAlertModeParam, DiscoverASCommand, 4);
    VISIT_FIELD(SecurityGuardAlertModeParam, IsMoveToTargetWhenAlerted, 5);
    VISIT_FIELD(SecurityGuardAlertModeParam, ReactionHearingLevel, 6);
    VISIT_FIELD(SecurityGuardAlertModeParam, IsDown, 7);
    VISIT_FIELD(SecurityGuardAlertModeParam, DownTime, 8);
    VISIT_FIELD(SecurityGuardAlertModeParam, TerrorEmitTypeWhenDown, 9);
    VISIT_FIELD(SecurityGuardAlertModeParam, TerrorEmitLevelWhenDown, 10);
    VISIT_FIELD(SecurityGuardAlertModeParam, TerrorEmitRadiusWhenDown, 11);
    VISIT_FIELD(SecurityGuardAlertModeParam, IsTurnAroundRegularly, 17);
    VISIT_FIELD(SecurityGuardAlertModeParam, TurnAroundWaitTime, 19);
    VISIT_FIELD(SecurityGuardAlertModeParam, IsFindPlayerImmediate, 20);
    VISIT_FIELD(SecurityGuardAlertModeParam, UseCustomLOS, 21);
    VISIT_FIELD(SecurityGuardAlertModeParam, CustomLOSBaseBoneName, 23);
    VISIT_FIELD(SecurityGuardAlertModeParam, CustomLOSBoneOffset, 24);
    VISIT_FIELD(SecurityGuardAlertModeParam, CustomLOSBaseX, 25);
    VISIT_FIELD(SecurityGuardAlertModeParam, CustomLOSBaseY, 26);
    VISIT_FIELD(SecurityGuardAlertModeParam, CustomLOSBaseZ, 27);
    VISIT_FIELD(SecurityGuardAlertModeParam, CheckActionContinueTime, 28);
    VISIT_FIELD(SecurityGuardAlertModeParam, CheckActionContinueTimeRatio, 29);
    VISIT_FIELD(SecurityGuardAlertModeParam, ReceiveDamageCountThreshold, 30);
    VISIT_FIELD(SecurityGuardAlertModeParam, IsCustomLockOnWhenReceiveTerror, 31);
    VISIT_FIELD(SecurityGuardAlertModeParam, FoundPlayerWhenSmallHitGDName, 32);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

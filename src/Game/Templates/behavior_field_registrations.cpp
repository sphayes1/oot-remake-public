#include "pp/registrations/BehaviorFieldRegistrations.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ActionSeqProcBase; }
namespace game::bsa { class ActionSeqProcChangeAttackInterval; }
namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcChangeAttackInterval> { using Type = game::bsa::ActionSeqProcBase; };
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeqProcChangeAttackIntervalFieldNames {
inline constexpr char IsReset[] = "IsReset";
inline constexpr char ChangeKey[] = "ChangeKey";
}
namespace [[gnu::visibility("hidden")]] ActionSeqProcChangeAttackIntervalFieldDefaults {
extern const bool IsReset;
extern const sead::SafeString ChangeKey;
}

pp::VisitResult ActionSeqProcChangeAttackIntervalRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (registerBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeqProcChangeAttackInterval>(this, ActionSeqProcChangeAttackIntervalFieldNames::IsReset, mIsReset,
            &ActionSeqProcChangeAttackIntervalRegistration::mIsResetOverride, 0, ActionSeqProcChangeAttackIntervalFieldDefaults::IsReset))
        return pp::VisitResult::Stop;
    if (visitor.field<ActionSeqProcChangeAttackInterval>(this, ActionSeqProcChangeAttackIntervalFieldNames::ChangeKey, mChangeKey,
            &ActionSeqProcChangeAttackIntervalRegistration::mChangeKeyOverride, 1, ActionSeqProcChangeAttackIntervalFieldDefaults::ChangeKey))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa { class ActionSeqProcBase; }
namespace game::bsa { class ActionSeqProcChangeToOverrideAffiliationParameter; }
namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcChangeToOverrideAffiliationParameter> { using Type = game::bsa::ActionSeqProcBase; };
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeqProcChangeToOverrideAffiliationParameterFieldNames {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char Key[] = "Key";
}
namespace [[gnu::visibility("hidden")]] ActionSeqProcChangeToOverrideAffiliationParameterFieldDefaults {
extern const bool IsEnable;
extern const sead::SafeString Key;
}

pp::VisitResult ActionSeqProcChangeToOverrideAffiliationParameterRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (registerBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeqProcChangeToOverrideAffiliationParameter>(this, ActionSeqProcChangeToOverrideAffiliationParameterFieldNames::IsEnable, mIsEnable,
            &ActionSeqProcChangeToOverrideAffiliationParameterRegistration::mIsEnableOverride, 0, ActionSeqProcChangeToOverrideAffiliationParameterFieldDefaults::IsEnable))
        return pp::VisitResult::Stop;
    if (visitor.field<ActionSeqProcChangeToOverrideAffiliationParameter>(this, ActionSeqProcChangeToOverrideAffiliationParameterFieldNames::Key, mKey,
            &ActionSeqProcChangeToOverrideAffiliationParameterRegistration::mKeyOverride, 1, ActionSeqProcChangeToOverrideAffiliationParameterFieldDefaults::Key))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa { class ActionSeq_Simple; }
namespace game::bsa { class ActionSeq_SimpleWithTurn; }
namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_SimpleWithTurn> { using Type = game::bsa::ActionSeq_Simple; };
extern template class ParamClassInfo<game::bsa::ActionSeq_Simple>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeq_SimpleWithTurnFieldNames {
inline constexpr char DegreeIfTurn[] = "DegreeIfTurn";
inline constexpr char DegreeTurnEnd[] = "DegreeTurnEnd";
inline constexpr char TurnTimeOutTime[] = "TurnTimeOutTime";
}
namespace [[gnu::visibility("hidden")]] ActionSeq_SimpleWithTurnFieldDefaults {
extern const float DegreeIfTurn;
extern const float DegreeTurnEnd;
extern const float TurnTimeOutTime;
}

pp::VisitResult ActionSeq_SimpleWithTurnRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (registerBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeq_SimpleWithTurn>(this, ActionSeq_SimpleWithTurnFieldNames::DegreeIfTurn, mDegreeIfTurn,
            &ActionSeq_SimpleWithTurnRegistration::mDegreeIfTurnOverride, 0, ActionSeq_SimpleWithTurnFieldDefaults::DegreeIfTurn))
        return pp::VisitResult::Stop;
    if (visitor.field<ActionSeq_SimpleWithTurn>(this, ActionSeq_SimpleWithTurnFieldNames::DegreeTurnEnd, mDegreeTurnEnd,
            &ActionSeq_SimpleWithTurnRegistration::mDegreeTurnEndOverride, 1, ActionSeq_SimpleWithTurnFieldDefaults::DegreeTurnEnd))
        return pp::VisitResult::Stop;
    if (visitor.field<ActionSeq_SimpleWithTurn>(this, ActionSeq_SimpleWithTurnFieldNames::TurnTimeOutTime, mTurnTimeOutTime,
            &ActionSeq_SimpleWithTurnRegistration::mTurnTimeOutTimeOverride, 2, ActionSeq_SimpleWithTurnFieldDefaults::TurnTimeOutTime))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa { class ActionVerbPickConditionBase; }
namespace game::bsa { class ActionVerbPickConditionCoopAllyStandbyPos; }
namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionCoopAllyStandbyPos> { using Type = game::bsa::ActionVerbPickConditionBase; };
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionCoopAllyStandbyPosFieldNames {
inline constexpr char Distance[] = "Distance";
inline constexpr char IsUseFarDistance[] = "IsUseFarDistance";
}
namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionCoopAllyStandbyPosFieldDefaults {
extern const float Distance;
extern const bool IsUseFarDistance;
}

pp::VisitResult ActionVerbPickConditionCoopAllyStandbyPosRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (registerBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionVerbPickConditionCoopAllyStandbyPos>(this, ActionVerbPickConditionCoopAllyStandbyPosFieldNames::Distance, mDistance,
            &ActionVerbPickConditionCoopAllyStandbyPosRegistration::mDistanceOverride, 0, ActionVerbPickConditionCoopAllyStandbyPosFieldDefaults::Distance))
        return pp::VisitResult::Stop;
    if (visitor.field<ActionVerbPickConditionCoopAllyStandbyPos>(this, ActionVerbPickConditionCoopAllyStandbyPosFieldNames::IsUseFarDistance, mIsUseFarDistance,
            &ActionVerbPickConditionCoopAllyStandbyPosRegistration::mIsUseFarDistanceOverride, 1, ActionVerbPickConditionCoopAllyStandbyPosFieldDefaults::IsUseFarDistance))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa { class ActionVerbPickConditionBase; }
namespace game::bsa { class ActionVerbPickConditionDistance; }
namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionDistance> { using Type = game::bsa::ActionVerbPickConditionBase; };
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionDistanceFieldNames {
inline constexpr char Distance[] = "Distance";
inline constexpr char IsUseFarDistance[] = "IsUseFarDistance";
}
namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionDistanceFieldDefaults {
extern const float Distance;
extern const bool IsUseFarDistance;
}

pp::VisitResult ActionVerbPickConditionDistanceRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (registerBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionVerbPickConditionDistance>(this, ActionVerbPickConditionDistanceFieldNames::Distance, mDistance,
            &ActionVerbPickConditionDistanceRegistration::mDistanceOverride, 0, ActionVerbPickConditionDistanceFieldDefaults::Distance))
        return pp::VisitResult::Stop;
    if (visitor.field<ActionVerbPickConditionDistance>(this, ActionVerbPickConditionDistanceFieldNames::IsUseFarDistance, mIsUseFarDistance,
            &ActionVerbPickConditionDistanceRegistration::mIsUseFarDistanceOverride, 1, ActionVerbPickConditionDistanceFieldDefaults::IsUseFarDistance))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa { class ActionVerbPickConditionBase; }
namespace game::bsa { class ActionVerbPickConditionGeneralCounter; }
namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionGeneralCounter> { using Type = game::bsa::ActionVerbPickConditionBase; };
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionGeneralCounterFieldNames {
inline constexpr char Key[] = "Key";
inline constexpr char IsEnded[] = "IsEnded";
}
namespace [[gnu::visibility("hidden")]] ActionVerbPickConditionGeneralCounterFieldDefaults {
extern const sead::SafeString Key;
extern const bool IsEnded;
}

pp::VisitResult ActionVerbPickConditionGeneralCounterRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (registerBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionVerbPickConditionGeneralCounter>(this, ActionVerbPickConditionGeneralCounterFieldNames::Key, mKey,
            &ActionVerbPickConditionGeneralCounterRegistration::mKeyOverride, 0, ActionVerbPickConditionGeneralCounterFieldDefaults::Key))
        return pp::VisitResult::Stop;
    if (visitor.field<ActionVerbPickConditionGeneralCounter>(this, ActionVerbPickConditionGeneralCounterFieldNames::IsEnded, mIsEnded,
            &ActionVerbPickConditionGeneralCounterRegistration::mIsEndedOverride, 1, ActionVerbPickConditionGeneralCounterFieldDefaults::IsEnded))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa { class ConditionBase; }
namespace game::bsa { class ConditionBlackboardS32; }
namespace pp {
template <> struct ParamParent<game::bsa::ConditionBlackboardS32> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ConditionBlackboardS32FieldNames {
inline constexpr char Key[] = "Key";
inline constexpr char Value[] = "Value";
}
namespace [[gnu::visibility("hidden")]] ConditionBlackboardS32FieldDefaults {
extern const sead::SafeString Key;
extern const int Value;
}

pp::VisitResult ConditionBlackboardS32Registration::registerFields(pp::ParamVisitor& visitor) {
    if (registerBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionBlackboardS32>(this, ConditionBlackboardS32FieldNames::Key, mKey,
            &ConditionBlackboardS32Registration::mKeyOverride, 0, ConditionBlackboardS32FieldDefaults::Key))
        return pp::VisitResult::Stop;
    if (visitor.field<ConditionBlackboardS32>(this, ConditionBlackboardS32FieldNames::Value, mValue,
            &ConditionBlackboardS32Registration::mValueOverride, 1, ConditionBlackboardS32FieldDefaults::Value))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa { class ConditionBase; }
namespace game::bsa { class ConditionLogicInputBool; }
namespace pp {
template <> struct ParamParent<game::bsa::ConditionLogicInputBool> { using Type = game::bsa::ConditionBase; };
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ConditionLogicInputBoolFieldNames {
inline constexpr char PlugName[] = "PlugName";
inline constexpr char Value[] = "Value";
}
namespace [[gnu::visibility("hidden")]] ConditionLogicInputBoolFieldDefaults {
extern const sead::SafeString PlugName;
extern const bool Value;
}

pp::VisitResult ConditionLogicInputBoolRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (registerBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionLogicInputBool>(this, ConditionLogicInputBoolFieldNames::PlugName, mPlugName,
            &ConditionLogicInputBoolRegistration::mPlugNameOverride, 0, ConditionLogicInputBoolFieldDefaults::PlugName))
        return pp::VisitResult::Stop;
    if (visitor.field<ConditionLogicInputBool>(this, ConditionLogicInputBoolFieldNames::Value, mValue,
            &ConditionLogicInputBoolRegistration::mValueOverride, 1, ConditionLogicInputBoolFieldDefaults::Value))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace pp { class TypedParamBase; }
namespace game::bsa { class EventOverrideReactVerbSetting; }
namespace pp {
template <> struct ParamParent<game::bsa::EventOverrideReactVerbSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::bsa::ReactionKey>;
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] EventOverrideReactVerbSettingFieldNames {
inline constexpr char Key[] = "Key";
inline constexpr char IsIgnoreActionSetting[] = "IsIgnoreActionSetting";
}
namespace [[gnu::visibility("hidden")]] EventOverrideReactVerbSettingFieldDefaults {
extern const game::bsa::ReactionKey Key;
extern const bool IsIgnoreActionSetting;
}

pp::VisitResult EventOverrideReactVerbSettingRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (visitor.field<EventOverrideReactVerbSetting>(this, EventOverrideReactVerbSettingFieldNames::Key, mKey,
            &EventOverrideReactVerbSettingRegistration::mKeyOverride, 0, EventOverrideReactVerbSettingFieldDefaults::Key))
        return pp::VisitResult::Stop;
    if (visitor.field<EventOverrideReactVerbSetting>(this, EventOverrideReactVerbSettingFieldNames::IsIgnoreActionSetting, mIsIgnoreActionSetting,
            &EventOverrideReactVerbSettingRegistration::mIsIgnoreActionSettingOverride, 1, EventOverrideReactVerbSettingFieldDefaults::IsIgnoreActionSetting))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

#include "game/param/navi/NaviBalloonMessageParam.h"

namespace pp {
template <> struct ParamParent<game::navi::NaviBalloonMessageParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamDelayTimeValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamDestructionTimeValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamDisplayProportionValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamDisplayTimeValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamEmotionTypeValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamLookTargetValue>;
extern template class TypedParam<game::navi::NaviBalloonMessageParamLookTimeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) NaviBalloonMessageParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char DelayTime[] = "DelayTime";
inline constexpr char DisplayTime[] = "DisplayTime";
inline constexpr char DisplayProportion[] = "DisplayProportion";
inline constexpr char DestructionTime[] = "DestructionTime";
inline constexpr char IsSetReadFlagIfDestruction[] = "IsSetReadFlagIfDestruction";
inline constexpr char LookTime[] = "LookTime";
inline constexpr char LookTarget[] = "LookTarget";
inline constexpr char LookTargetWorldPos[] = "LookTargetWorldPos";
inline constexpr char IsEmotionChange[] = "IsEmotionChange";
inline constexpr char EmotionType[] = "EmotionType";
inline constexpr char EmotionFrame[] = "EmotionFrame";
inline constexpr char IsSpeakSeriousSituation[] = "IsSpeakSeriousSituation";
inline constexpr char IsDisplayDuringAttention[] = "IsDisplayDuringAttention";
inline constexpr char IsCancelAtObjectAttention[] = "IsCancelAtObjectAttention";
inline constexpr char IsCancelAtEnemyAttention[] = "IsCancelAtEnemyAttention";
inline constexpr char IsIgnoreInterval[] = "IsIgnoreInterval";
inline constexpr char IsNotRequestInCombat[] = "IsNotRequestInCombat";
inline constexpr char IsSetReadFlagIfNoRequest[] = "IsSetReadFlagIfNoRequest";
inline constexpr char IsCheckConditionsBeforeDisplay[] = "IsCheckConditionsBeforeDisplay";
inline constexpr char Priority[] = "Priority";
inline constexpr char GameDataResetOnPlayerLifeMax[] = "GameDataResetOnPlayerLifeMax";
}  // namespace NaviBalloonMessageParamKeys

namespace __attribute__((visibility("hidden"))) NaviBalloonMessageParamDefaults {
extern const sead::SafeString Name;
extern const NaviBalloonMessageParamDelayTimeValue DelayTime;
extern const NaviBalloonMessageParamDisplayTimeValue DisplayTime;
extern const NaviBalloonMessageParamDisplayProportionValue DisplayProportion;
extern const NaviBalloonMessageParamDestructionTimeValue DestructionTime;
extern const bool IsSetReadFlagIfDestruction;  // retail default: true (@ 0x83f1f82c)
extern const NaviBalloonMessageParamLookTimeValue LookTime;
extern const NaviBalloonMessageParamLookTargetValue LookTarget;
extern const sead::Vector3f LookTargetWorldPos;
extern const bool IsEmotionChange;  // retail default: false (@ 0x83f1f844)
extern const NaviBalloonMessageParamEmotionTypeValue EmotionType;
extern const int EmotionFrame;  // retail default: -1 (@ 0x83f1f84c)
extern const bool IsSpeakSeriousSituation;  // retail default: false (@ 0x83f1f850)
extern const bool IsDisplayDuringAttention;  // retail default: false (@ 0x83f1f851)
extern const bool IsCancelAtObjectAttention;  // retail default: true (@ 0x83f1f852)
extern const bool IsCancelAtEnemyAttention;  // retail default: true (@ 0x83f1f853)
extern const bool IsIgnoreInterval;  // retail default: false (@ 0x83f1f854)
extern const bool IsNotRequestInCombat;  // retail default: true (@ 0x83f1f855)
extern const bool IsSetReadFlagIfNoRequest;  // retail default: true (@ 0x83f1f856)
extern const bool IsCheckConditionsBeforeDisplay;  // retail default: false (@ 0x83f1f857)
extern const int Priority;  // retail default: -1 (@ 0x83f1f858)
extern const bool GameDataResetOnPlayerLifeMax;  // retail default: false (@ 0x83f1f85c)
}  // namespace NaviBalloonMessageParamDefaults

pp::VisitResult NaviBalloonMessageParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, NaviBalloonMessageParamKeys::Key, m##Key, &NaviBalloonMessageParam::m##Key##Override, \
                             Index, NaviBalloonMessageParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NaviBalloonMessageParam, Name, 0);
    VISIT_FIELD(NaviBalloonMessageParam, DelayTime, 2);
    VISIT_FIELD(NaviBalloonMessageParam, DisplayTime, 3);
    VISIT_FIELD(NaviBalloonMessageParam, DisplayProportion, 4);
    VISIT_FIELD(NaviBalloonMessageParam, DestructionTime, 5);
    VISIT_FIELD(NaviBalloonMessageParam, IsSetReadFlagIfDestruction, 6);
    VISIT_FIELD(NaviBalloonMessageParam, LookTime, 7);
    VISIT_FIELD(NaviBalloonMessageParam, LookTarget, 8);
    VISIT_FIELD(NaviBalloonMessageParam, LookTargetWorldPos, 9);
    VISIT_FIELD(NaviBalloonMessageParam, IsEmotionChange, 10);
    VISIT_FIELD(NaviBalloonMessageParam, EmotionType, 11);
    VISIT_FIELD(NaviBalloonMessageParam, EmotionFrame, 12);
    VISIT_FIELD(NaviBalloonMessageParam, IsSpeakSeriousSituation, 13);
    VISIT_FIELD(NaviBalloonMessageParam, IsDisplayDuringAttention, 14);
    VISIT_FIELD(NaviBalloonMessageParam, IsCancelAtObjectAttention, 15);
    VISIT_FIELD(NaviBalloonMessageParam, IsCancelAtEnemyAttention, 16);
    VISIT_FIELD(NaviBalloonMessageParam, IsIgnoreInterval, 17);
    VISIT_FIELD(NaviBalloonMessageParam, IsNotRequestInCombat, 18);
    VISIT_FIELD(NaviBalloonMessageParam, IsSetReadFlagIfNoRequest, 19);
    VISIT_FIELD(NaviBalloonMessageParam, IsCheckConditionsBeforeDisplay, 20);
    VISIT_FIELD(NaviBalloonMessageParam, Priority, 23);
    VISIT_FIELD(NaviBalloonMessageParam, GameDataResetOnPlayerLifeMax, 24);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::navi

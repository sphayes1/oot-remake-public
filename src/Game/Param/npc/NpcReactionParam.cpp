#include "game/param/npc/NpcReactionParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcReactionParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcReactionParamKeys {
inline constexpr char IsActLikeNotArmed[] = "IsActLikeNotArmed";
inline constexpr char AlwaysCrouchWhenTerror[] = "AlwaysCrouchWhenTerror";
inline constexpr char IsStaggerSmall[] = "IsStaggerSmall";
inline constexpr char DoStaggerUpper[] = "DoStaggerUpper";
inline constexpr char DoNotPlayASWhenTerrorByFlame[] = "DoNotPlayASWhenTerrorByFlame";
inline constexpr char EnableIsIndoorWhenExtractEscTgt[] = "EnableIsIndoorWhenExtractEscTgt";
inline constexpr char AlwaysCrouchAtThreatWhenSitting[] = "AlwaysCrouchAtThreatWhenSitting";
inline constexpr char ChgPostureAtThreatWhenSitting[] = "ChgPostureAtThreatWhenSitting";
inline constexpr char IsStaggerSmallObject[] = "IsStaggerSmallObject";
inline constexpr char AIScheduleEquipmentWhenTerror[] = "AIScheduleEquipmentWhenTerror";
inline constexpr char NoHasCrouchOffAnime[] = "NoHasCrouchOffAnime";
inline constexpr char DoNothingWhenAtckByNonAtckTgt[] = "DoNothingWhenAtckByNonAtckTgt";
inline constexpr char IsDisplayTerrorMessageOnly[] = "IsDisplayTerrorMessageOnly";
inline constexpr char EnableDisplayTerrorMsgOnlyGD[] = "EnableDisplayTerrorMsgOnlyGD";
inline constexpr char EnableDisplayTerrorMsgOnlyBB[] = "EnableDisplayTerrorMsgOnlyBB";
inline constexpr char IgnoreAimTerror[] = "IgnoreAimTerror";
inline constexpr char IsContinueArrivalASWhenTerror[] = "IsContinueArrivalASWhenTerror";
inline constexpr char IgnoreInterruptDamageAction[] = "IgnoreInterruptDamageAction";
inline constexpr char UseDefaultInterruptDamageAction[] = "UseDefaultInterruptDamageAction";
inline constexpr char UseCustomTerrorMessage[] = "UseCustomTerrorMessage";
inline constexpr char TerrorMsgOnlyFacialAS[] = "TerrorMsgOnlyFacialAS";
inline constexpr char IsPlaySpScaredAnimWhenTerrorLv3[] = "IsPlaySpScaredAnimWhenTerrorLv3";
inline constexpr char SpScaredAnimWhenTerrorLv3[] = "SpScaredAnimWhenTerrorLv3";
inline constexpr char SpScaredTurnAnimWhenTerrorLv3[] = "SpScaredTurnAnimWhenTerrorLv3";
}  // namespace NpcReactionParamKeys

namespace __attribute__((visibility("hidden"))) NpcReactionParamDefaults {
extern const bool IsActLikeNotArmed;  // retail default: false (@ 0x83f249a5)
extern const bool AlwaysCrouchWhenTerror;  // retail default: false (@ 0x83f249a6)
extern const bool IsStaggerSmall;  // retail default: true (@ 0x83f249a7)
extern const bool DoStaggerUpper;  // retail default: true (@ 0x83f249a8)
extern const bool DoNotPlayASWhenTerrorByFlame;  // retail default: false (@ 0x83f249a9)
extern const bool EnableIsIndoorWhenExtractEscTgt;  // retail default: true (@ 0x83f249aa)
extern const bool AlwaysCrouchAtThreatWhenSitting;  // retail default: false (@ 0x83f249ab)
extern const bool ChgPostureAtThreatWhenSitting;  // retail default: true (@ 0x83f249ac)
extern const bool IsStaggerSmallObject;  // retail default: true (@ 0x83f249ad)
extern const bool AIScheduleEquipmentWhenTerror;  // retail default: false (@ 0x83f249ae)
extern const bool NoHasCrouchOffAnime;  // retail default: false (@ 0x83f249af)
extern const bool DoNothingWhenAtckByNonAtckTgt;  // retail default: false (@ 0x83f249b0)
extern const bool IsDisplayTerrorMessageOnly;  // retail default: false (@ 0x83f249b1)
extern const sead::SafeString EnableDisplayTerrorMsgOnlyGD;
extern const sead::SafeString EnableDisplayTerrorMsgOnlyBB;
extern const bool IgnoreAimTerror;  // retail default: false (@ 0x83f249b2)
extern const bool IsContinueArrivalASWhenTerror;  // retail default: false (@ 0x83f249b3)
extern const bool IgnoreInterruptDamageAction;  // retail default: false (@ 0x83f249b4)
extern const bool UseDefaultInterruptDamageAction;  // retail default: false (@ 0x83f249b5)
extern const bool UseCustomTerrorMessage;  // retail default: false (@ 0x83f249b6)
extern const sead::SafeString TerrorMsgOnlyFacialAS;
extern const bool IsPlaySpScaredAnimWhenTerrorLv3;  // retail default: false (@ 0x83f249b7)
extern const sead::SafeString SpScaredAnimWhenTerrorLv3;
extern const sead::SafeString SpScaredTurnAnimWhenTerrorLv3;
}  // namespace NpcReactionParamDefaults

pp::VisitResult NpcReactionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, NpcReactionParamKeys::Key, m##Key, &NpcReactionParam::m##Key##Override, \
                             Index, NpcReactionParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcReactionParam, IsActLikeNotArmed, 0);
    VISIT_FIELD(NpcReactionParam, AlwaysCrouchWhenTerror, 1);
    VISIT_FIELD(NpcReactionParam, IsStaggerSmall, 2);
    VISIT_FIELD(NpcReactionParam, DoStaggerUpper, 3);
    VISIT_FIELD(NpcReactionParam, DoNotPlayASWhenTerrorByFlame, 4);
    VISIT_FIELD(NpcReactionParam, EnableIsIndoorWhenExtractEscTgt, 5);
    VISIT_FIELD(NpcReactionParam, AlwaysCrouchAtThreatWhenSitting, 6);
    VISIT_FIELD(NpcReactionParam, ChgPostureAtThreatWhenSitting, 7);
    VISIT_FIELD(NpcReactionParam, IsStaggerSmallObject, 8);
    VISIT_FIELD(NpcReactionParam, AIScheduleEquipmentWhenTerror, 9);
    VISIT_FIELD(NpcReactionParam, NoHasCrouchOffAnime, 10);
    VISIT_FIELD(NpcReactionParam, DoNothingWhenAtckByNonAtckTgt, 11);
    VISIT_FIELD(NpcReactionParam, IsDisplayTerrorMessageOnly, 12);
    VISIT_FIELD(NpcReactionParam, EnableDisplayTerrorMsgOnlyGD, 13);
    VISIT_FIELD(NpcReactionParam, EnableDisplayTerrorMsgOnlyBB, 14);
    VISIT_FIELD(NpcReactionParam, IgnoreAimTerror, 15);
    VISIT_FIELD(NpcReactionParam, IsContinueArrivalASWhenTerror, 16);
    VISIT_FIELD(NpcReactionParam, IgnoreInterruptDamageAction, 17);
    VISIT_FIELD(NpcReactionParam, UseDefaultInterruptDamageAction, 18);
    VISIT_FIELD(NpcReactionParam, UseCustomTerrorMessage, 19);
    VISIT_FIELD(NpcReactionParam, TerrorMsgOnlyFacialAS, 21);
    VISIT_FIELD(NpcReactionParam, IsPlaySpScaredAnimWhenTerrorLv3, 22);
    VISIT_FIELD(NpcReactionParam, SpScaredAnimWhenTerrorLv3, 23);
    VISIT_FIELD(NpcReactionParam, SpScaredTurnAnimWhenTerrorLv3, 24);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

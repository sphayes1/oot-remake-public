#include "game/param/GameSafetySetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::GameSafetySetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::GameSafetySetting>();
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) GameSafetySettingKeys {
inline constexpr char IsDisableSave[] = "IsDisableSave";
inline constexpr char IsDisableWarp[] = "IsDisableWarp";
inline constexpr char IsCheckSafetyArea[] = "IsCheckSafetyArea";
inline constexpr char NoEscapeRangeAreaName[] = "NoEscapeRangeAreaName";
inline constexpr char NoEscapeRangeAnchorName[] = "NoEscapeRangeAnchorName";
inline constexpr char NameHash[] = "NameHash";
inline constexpr char CustomEventName[] = "CustomEventName";
inline constexpr char IsDisableAutoPlacement[] = "IsDisableAutoPlacement";
inline constexpr char IsDisableOpenTreasureBox[] = "IsDisableOpenTreasureBox";
inline constexpr char IsDisableGrab[] = "IsDisableGrab";
inline constexpr char DoSaveWhenEnd[] = "DoSaveWhenEnd";
inline constexpr char IsDisableBoot[] = "IsDisableBoot";
inline constexpr char IsDisableTimeProgress[] = "IsDisableTimeProgress";
}  // namespace GameSafetySettingKeys

namespace __attribute__((visibility("hidden"))) GameSafetySettingDefaults {
extern const bool IsDisableSave;  // retail default: true (@ 0x83f21c00)
extern const bool IsDisableWarp;  // retail default: true (@ 0x83f21c01)
extern const bool IsCheckSafetyArea;  // retail default: true (@ 0x83f21c02)
extern const sead::SafeString NoEscapeRangeAreaName;
extern const sead::SafeString NoEscapeRangeAnchorName;
extern const unsigned int NameHash;  // retail default: 0u (@ 0x83f21c04)
extern const sead::SafeString CustomEventName;
extern const bool IsDisableAutoPlacement;  // retail default: false (@ 0x83f21c08)
extern const bool IsDisableOpenTreasureBox;  // retail default: false (@ 0x83f21c09)
extern const bool IsDisableGrab;  // retail default: true (@ 0x83f21c0a)
extern const bool DoSaveWhenEnd;  // retail default: true (@ 0x83f21c0b)
extern const bool IsDisableBoot;  // retail default: true (@ 0x83f21c0c)
extern const bool IsDisableTimeProgress;  // retail default: false (@ 0x83f21c0d)
}  // namespace GameSafetySettingDefaults

pp::VisitResult GameSafetySetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GameSafetySettingKeys::Key, m##Key, &GameSafetySetting::m##Key##Override, \
                             Index, GameSafetySettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameSafetySetting, IsDisableSave, 0);
    VISIT_FIELD(GameSafetySetting, IsDisableWarp, 1);
    VISIT_FIELD(GameSafetySetting, IsCheckSafetyArea, 2);
    VISIT_FIELD(GameSafetySetting, NoEscapeRangeAreaName, 3);
    VISIT_FIELD(GameSafetySetting, NoEscapeRangeAnchorName, 4);
    VISIT_FIELD(GameSafetySetting, NameHash, 5);
    VISIT_FIELD(GameSafetySetting, CustomEventName, 6);
    VISIT_FIELD(GameSafetySetting, IsDisableAutoPlacement, 7);
    VISIT_FIELD(GameSafetySetting, IsDisableOpenTreasureBox, 8);
    VISIT_FIELD(GameSafetySetting, IsDisableGrab, 9);
    VISIT_FIELD(GameSafetySetting, DoSaveWhenEnd, 10);
    VISIT_FIELD(GameSafetySetting, IsDisableBoot, 11);
    VISIT_FIELD(GameSafetySetting, IsDisableTimeProgress, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game

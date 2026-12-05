#include "game/param/event/GameEventEffectSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::event { class EventEffectSetting; }

namespace pp {
template <> struct ParamParent<game::event::GameEventEffectSetting> { using Type = engine::event::EventEffectSetting; };
extern template class ParamClassInfo<engine::event::EventEffectSetting>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) GameEventEffectSettingKeys {
inline constexpr char UselessEffectDisable[] = "UselessEffectDisable";
inline constexpr char EffectCalcEnable[] = "EffectCalcEnable";
inline constexpr char EnableNaviAttention[] = "EnableNaviAttention";
inline constexpr char EnableLockOn[] = "EnableLockOn";
inline constexpr char DestructionInvisible[] = "DestructionInvisible";
inline constexpr char XluIndirectBufferFullResolution[] = "XluIndirectBufferFullResolution";
}  // namespace GameEventEffectSettingKeys

namespace __attribute__((visibility("hidden"))) GameEventEffectSettingDefaults {
extern const bool UselessEffectDisable;  // retail default: false (@ 0x83f0f870)
extern const bool EffectCalcEnable;  // retail default: true (@ 0x83f0f871)
extern const bool EnableNaviAttention;  // retail default: false (@ 0x83f0f872)
extern const bool EnableLockOn;  // retail default: false (@ 0x83f0f873)
extern const bool DestructionInvisible;  // retail default: false (@ 0x83f0f874)
extern const bool XluIndirectBufferFullResolution;  // retail default: false (@ 0x83f0f875)
}  // namespace GameEventEffectSettingDefaults

pp::VisitResult GameEventEffectSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GameEventEffectSettingKeys::Key, m##Key, &GameEventEffectSetting::m##Key##Override, \
                             Index, GameEventEffectSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameEventEffectSetting, UselessEffectDisable, 0);
    VISIT_FIELD(GameEventEffectSetting, EffectCalcEnable, 1);
    VISIT_FIELD(GameEventEffectSetting, EnableNaviAttention, 2);
    VISIT_FIELD(GameEventEffectSetting, EnableLockOn, 3);
    VISIT_FIELD(GameEventEffectSetting, DestructionInvisible, 4);
    VISIT_FIELD(GameEventEffectSetting, XluIndirectBufferFullResolution, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::event

#include "game/param/event/GameEventSoundSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::event { class EventSoundSetting; }

namespace pp {
template <> struct ParamParent<game::event::GameEventSoundSetting> { using Type = engine::event::EventSoundSetting; };
extern template class ParamClassInfo<engine::event::EventSoundSetting>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) GameEventSoundSettingKeys {
inline constexpr char IsEnabledStartProc[] = "IsEnabledStartProc";
inline constexpr char IsBgmDuckingOnFlowchart[] = "IsBgmDuckingOnFlowchart";
inline constexpr char IsSEDuckingOnFlowchart[] = "IsSEDuckingOnFlowchart";
inline constexpr char IsStopInGameBgmOnTimeline_Movie[] = "IsStopInGameBgmOnTimeline_Movie";
inline constexpr char IsStopInGameBgmIncludePlayable[] = "IsStopInGameBgmIncludePlayable";
inline constexpr char IsReleaseDuckingOnFinish[] = "IsReleaseDuckingOnFinish";
inline constexpr char IsIgnoreSettingOnSubEvent[] = "IsIgnoreSettingOnSubEvent";
inline constexpr char FlowChartBgmDucking[] = "FlowChartBgmDucking";
inline constexpr char FlowChartSEDucking[] = "FlowChartSEDucking";
inline constexpr char TimelineDucking[] = "TimelineDucking";
inline constexpr char MovieDucking[] = "MovieDucking";
inline constexpr char ListenerSwitchFadeTimeToEvent[] = "ListenerSwitchFadeTimeToEvent";
inline constexpr char ListenerSwitchFadeTimeToPlayer[] = "ListenerSwitchFadeTimeToPlayer";
inline constexpr char IsPauseOneshotSEOnFlowchart[] = "IsPauseOneshotSEOnFlowchart";
}  // namespace GameEventSoundSettingKeys

namespace __attribute__((visibility("hidden"))) GameEventSoundSettingDefaults {
extern const bool IsEnabledStartProc;  // retail default: true (@ 0x83f0f876)
extern const bool IsBgmDuckingOnFlowchart;  // retail default: true (@ 0x83f0f877)
extern const bool IsSEDuckingOnFlowchart;  // retail default: true (@ 0x83f0f878)
extern const bool IsStopInGameBgmOnTimeline_Movie;  // retail default: true (@ 0x83f0f879)
extern const bool IsStopInGameBgmIncludePlayable;  // retail default: true (@ 0x83f0f87a)
extern const bool IsReleaseDuckingOnFinish;  // retail default: true (@ 0x83f0f87b)
extern const bool IsIgnoreSettingOnSubEvent;  // retail default: true (@ 0x83f0f87c)
extern const sead::SafeString FlowChartBgmDucking;
extern const sead::SafeString FlowChartSEDucking;
extern const sead::SafeString TimelineDucking;
extern const sead::SafeString MovieDucking;
extern const float ListenerSwitchFadeTimeToEvent;  // retail default: 0.133333f (@ 0x83f0f880)
extern const float ListenerSwitchFadeTimeToPlayer;  // retail default: 0.133333f (@ 0x83f0f884)
extern const bool IsPauseOneshotSEOnFlowchart;  // retail default: false (@ 0x83f0f888)
}  // namespace GameEventSoundSettingDefaults

pp::VisitResult GameEventSoundSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GameEventSoundSettingKeys::Key, m##Key, &GameEventSoundSetting::m##Key##Override, \
                             Index, GameEventSoundSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameEventSoundSetting, IsEnabledStartProc, 0);
    VISIT_FIELD(GameEventSoundSetting, IsBgmDuckingOnFlowchart, 1);
    VISIT_FIELD(GameEventSoundSetting, IsSEDuckingOnFlowchart, 2);
    VISIT_FIELD(GameEventSoundSetting, IsStopInGameBgmOnTimeline_Movie, 3);
    VISIT_FIELD(GameEventSoundSetting, IsStopInGameBgmIncludePlayable, 4);
    VISIT_FIELD(GameEventSoundSetting, IsReleaseDuckingOnFinish, 5);
    VISIT_FIELD(GameEventSoundSetting, IsIgnoreSettingOnSubEvent, 6);
    VISIT_FIELD(GameEventSoundSetting, FlowChartBgmDucking, 7);
    VISIT_FIELD(GameEventSoundSetting, FlowChartSEDucking, 8);
    VISIT_FIELD(GameEventSoundSetting, TimelineDucking, 9);
    VISIT_FIELD(GameEventSoundSetting, MovieDucking, 10);
    VISIT_FIELD(GameEventSoundSetting, ListenerSwitchFadeTimeToEvent, 12);
    VISIT_FIELD(GameEventSoundSetting, ListenerSwitchFadeTimeToPlayer, 13);
    VISIT_FIELD(GameEventSoundSetting, IsPauseOneshotSEOnFlowchart, 14);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::event

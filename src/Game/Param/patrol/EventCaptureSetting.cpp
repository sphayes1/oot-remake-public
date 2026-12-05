#include "game/param/patrol/EventCaptureSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::patrol::EventCaptureSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::patrol::EventCaptureSettingResolutionValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::patrol::EventCaptureSetting>();
}  // namespace pp

namespace game::patrol {

namespace __attribute__((visibility("hidden"))) EventCaptureSettingKeys {
inline constexpr char TargetEventSettingParam[] = "TargetEventSettingParam";
inline constexpr char EventSettingParamFileName[] = "EventSettingParamFileName";
inline constexpr char ScriptPath[] = "ScriptPath";
inline constexpr char Resolution[] = "Resolution";
inline constexpr char IsSetCaptureCutNumber[] = "IsSetCaptureCutNumber";
inline constexpr char CaptureStartCutNum[] = "CaptureStartCutNum";
inline constexpr char CaptureEndCutNum[] = "CaptureEndCutNum";
inline constexpr char IsManyCapture[] = "IsManyCapture";
inline constexpr char CaptureCount[] = "CaptureCount";
inline constexpr char Label[] = "Label";
inline constexpr char IsPreRenderEvent[] = "IsPreRenderEvent";
inline constexpr char IsUseExr[] = "IsUseExr";
inline constexpr char EnableAviUpload[] = "EnableAviUpload";
inline constexpr char IsVisibleDebugDraw[] = "IsVisibleDebugDraw";
inline constexpr char IsVisibleUI[] = "IsVisibleUI";
inline constexpr char IsPostMovie[] = "IsPostMovie";
inline constexpr char IsUnEquipe[] = "IsUnEquipe";
inline constexpr char IsChangeNight[] = "IsChangeNight";
}  // namespace EventCaptureSettingKeys

namespace __attribute__((visibility("hidden"))) EventCaptureSettingDefaults {
extern const sead::SafeString TargetEventSettingParam;
extern const sead::SafeString EventSettingParamFileName;
extern const sead::SafeString ScriptPath;
extern const EventCaptureSettingResolutionValue Resolution;
extern const bool IsSetCaptureCutNumber;  // retail default: false (@ 0x83f29ac8)
extern const int CaptureStartCutNum;  // retail default: 1 (@ 0x83f29acc)
extern const int CaptureEndCutNum;  // retail default: -1 (@ 0x83f29ad0)
extern const bool IsManyCapture;  // retail default: false (@ 0x83f29ad4)
extern const unsigned int CaptureCount;  // retail default: 1u (@ 0x83f29ad8)
extern const sead::SafeString Label;
extern const bool IsPreRenderEvent;  // retail default: false (@ 0x83f29adc)
extern const bool IsUseExr;  // retail default: false (@ 0x83f29add)
extern const bool EnableAviUpload;  // retail default: false (@ 0x83f29ade)
extern const bool IsVisibleDebugDraw;  // retail default: true (@ 0x83f29adf)
extern const bool IsVisibleUI;  // retail default: true (@ 0x83f29ae0)
extern const bool IsPostMovie;  // retail default: true (@ 0x83f29ae1)
extern const bool IsUnEquipe;  // retail default: false (@ 0x83f29ae2)
extern const bool IsChangeNight;  // retail default: false (@ 0x83f29ae3)
}  // namespace EventCaptureSettingDefaults

pp::VisitResult EventCaptureSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EventCaptureSettingKeys::Key, m##Key, &EventCaptureSetting::m##Key##Override, \
                             Index, EventCaptureSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EventCaptureSetting, TargetEventSettingParam, 0);
    VISIT_FIELD(EventCaptureSetting, EventSettingParamFileName, 1);
    VISIT_FIELD(EventCaptureSetting, ScriptPath, 2);
    VISIT_FIELD(EventCaptureSetting, Resolution, 3);
    VISIT_FIELD(EventCaptureSetting, IsSetCaptureCutNumber, 4);
    VISIT_FIELD(EventCaptureSetting, CaptureStartCutNum, 5);
    VISIT_FIELD(EventCaptureSetting, CaptureEndCutNum, 6);
    VISIT_FIELD(EventCaptureSetting, IsManyCapture, 7);
    VISIT_FIELD(EventCaptureSetting, CaptureCount, 8);
    VISIT_FIELD(EventCaptureSetting, Label, 9);
    VISIT_FIELD(EventCaptureSetting, IsPreRenderEvent, 10);
    VISIT_FIELD(EventCaptureSetting, IsUseExr, 11);
    VISIT_FIELD(EventCaptureSetting, EnableAviUpload, 12);
    VISIT_FIELD(EventCaptureSetting, IsVisibleDebugDraw, 13);
    VISIT_FIELD(EventCaptureSetting, IsVisibleUI, 14);
    VISIT_FIELD(EventCaptureSetting, IsPostMovie, 15);
    VISIT_FIELD(EventCaptureSetting, IsUnEquipe, 16);
    VISIT_FIELD(EventCaptureSetting, IsChangeNight, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::patrol

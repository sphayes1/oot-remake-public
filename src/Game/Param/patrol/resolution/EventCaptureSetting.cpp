#include "game/param/patrol/EventCaptureSetting.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::patrol::EventCaptureSettingResolutionValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<unsigned int>;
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

pp::VisitResult EventCaptureSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EventCaptureSettingKeys::TargetEventSettingParam, getTargetEventSettingParam())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::EventSettingParamFileName, getEventSettingParamFileName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::ScriptPath, getScriptPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::Resolution, getResolution()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::IsSetCaptureCutNumber, getIsSetCaptureCutNumber()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::CaptureStartCutNum, getCaptureStartCutNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::CaptureEndCutNum, getCaptureEndCutNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::IsManyCapture, getIsManyCapture()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::CaptureCount, getCaptureCount()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::Label, getLabel()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::IsPreRenderEvent, getIsPreRenderEvent()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::IsUseExr, getIsUseExr()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::EnableAviUpload, getEnableAviUpload()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::IsVisibleDebugDraw, getIsVisibleDebugDraw()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::IsVisibleUI, getIsVisibleUI()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::IsPostMovie, getIsPostMovie()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::IsUnEquipe, getIsUnEquipe()))
        return pp::VisitResult::Stop;
    if (visitor.field(EventCaptureSettingKeys::IsChangeNight, getIsChangeNight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::patrol

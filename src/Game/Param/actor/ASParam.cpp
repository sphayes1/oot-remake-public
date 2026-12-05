#include "game/param/actor/ASParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::actor::ASParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::actor::ASParam>();
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) ASParamKeys {
inline constexpr char TalkFadeDuration[] = "TalkFadeDuration";
inline constexpr char Handover[] = "Handover";
}  // namespace ASParamKeys

namespace __attribute__((visibility("hidden"))) ASParamDefaults {
extern const float TalkFadeDuration;  // retail default: 30.0f (@ 0x83f21e98)
extern const sead::SafeString Handover;
}  // namespace ASParamDefaults

pp::VisitResult ASParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ASParam>(this, ASParamKeys::TalkFadeDuration, mTalkFadeDuration,
            &ASParam::mTalkFadeDurationOverride, 0, ASParamDefaults::TalkFadeDuration))
        return pp::VisitResult::Stop;
    if (visitor.field<ASParam>(this, ASParamKeys::Handover, mHandover,
            &ASParam::mHandoverOverride, 1, ASParamDefaults::Handover))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor

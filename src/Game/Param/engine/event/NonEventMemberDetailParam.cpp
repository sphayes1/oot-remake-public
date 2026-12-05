#include "game/param/engine/event/NonEventMemberDetailParam.h"

namespace pp {
template <> struct ParamParent<engine::event::NonEventMemberDetailParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) NonEventMemberDetailParamKeys {
inline constexpr char IsEnableHide[] = "IsEnableHide";
inline constexpr char HideDisFromPerformer[] = "HideDisFromPerformer";
}  // namespace NonEventMemberDetailParamKeys

namespace __attribute__((visibility("hidden"))) NonEventMemberDetailParamDefaults {
extern const bool IsEnableHide;  // retail default: true (@ 0x83f91001)
extern const float HideDisFromPerformer;  // retail default: -1.0f (@ 0x83f91004)
}  // namespace NonEventMemberDetailParamDefaults

pp::VisitResult NonEventMemberDetailParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<NonEventMemberDetailParam>(this, NonEventMemberDetailParamKeys::IsEnableHide, mIsEnableHide,
            &NonEventMemberDetailParam::mIsEnableHideOverride, 0, NonEventMemberDetailParamDefaults::IsEnableHide))
        return pp::VisitResult::Stop;
    if (visitor.field<NonEventMemberDetailParam>(this, NonEventMemberDetailParamKeys::HideDisFromPerformer, mHideDisFromPerformer,
            &NonEventMemberDetailParam::mHideDisFromPerformerOverride, 1, NonEventMemberDetailParamDefaults::HideDisFromPerformer))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event

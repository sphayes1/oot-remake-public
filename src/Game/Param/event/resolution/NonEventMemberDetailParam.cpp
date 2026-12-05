#include "game/param/engine/event/NonEventMemberDetailParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) NonEventMemberDetailParamKeys {
inline constexpr char IsEnableHide[] = "IsEnableHide";
inline constexpr char HideDisFromPerformer[] = "HideDisFromPerformer";
}  // namespace NonEventMemberDetailParamKeys

pp::VisitResult NonEventMemberDetailParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(NonEventMemberDetailParamKeys::IsEnableHide, getIsEnableHide())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(NonEventMemberDetailParamKeys::HideDisFromPerformer, getHideDisFromPerformer()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event

#include "game/param/component/AttentionReceiverParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) AttentionReceiverParamKeys {
inline constexpr char IsValidAtReset[] = "IsValidAtReset";
inline constexpr char IsDoActionUITarget[] = "IsDoActionUITarget";
inline constexpr char HasLockOnState[] = "HasLockOnState";
inline constexpr char UseAttentionPosAtEachOtherCheck[] = "UseAttentionPosAtEachOtherCheck";
inline constexpr char IsCheckScreen[] = "IsCheckScreen";
inline constexpr char IsReceivableInLightMode[] = "IsReceivableInLightMode";
inline constexpr char StateKeepTimeStartUpToActive[] = "StateKeepTimeStartUpToActive";
inline constexpr char StateKeepTimeToggleWaitToIdle[] = "StateKeepTimeToggleWaitToIdle";
inline constexpr char IsReceiveOnlySpecifiedAction[] = "IsReceiveOnlySpecifiedAction";
}  // namespace AttentionReceiverParamKeys

pp::VisitResult AttentionReceiverParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(AttentionReceiverParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(IsValidAtReset);
    VISIT_VALUE(IsDoActionUITarget);
    VISIT_VALUE(HasLockOnState);
    VISIT_VALUE(UseAttentionPosAtEachOtherCheck);
    VISIT_VALUE(IsCheckScreen);
    VISIT_VALUE(IsReceivableInLightMode);
    VISIT_VALUE(StateKeepTimeStartUpToActive);
    VISIT_VALUE(StateKeepTimeToggleWaitToIdle);
    VISIT_VALUE(IsReceiveOnlySpecifiedAction);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::component

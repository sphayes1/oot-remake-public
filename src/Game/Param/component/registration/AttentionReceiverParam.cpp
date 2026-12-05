#include "game/param/component/AttentionReceiverParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::AttentionReceiverParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) AttentionReceiverParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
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

namespace __attribute__((visibility("hidden"))) AttentionReceiverParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const bool IsValidAtReset;  // retail default: true (@ 0x83f14e50)
extern const bool IsDoActionUITarget;  // retail default: false (@ 0x83f14e51)
extern const bool HasLockOnState;  // retail default: false (@ 0x83f14e52)
extern const bool UseAttentionPosAtEachOtherCheck;  // retail default: false (@ 0x83f14e53)
extern const bool IsCheckScreen;  // retail default: false (@ 0x83f14e54)
extern const bool IsReceivableInLightMode;  // retail default: false (@ 0x83f14e55)
extern const float StateKeepTimeStartUpToActive;  // retail default: 30.0f (@ 0x83f14e58)
extern const float StateKeepTimeToggleWaitToIdle;  // retail default: 4.0f (@ 0x83f14e5c)
extern const bool IsReceiveOnlySpecifiedAction;  // retail default: true (@ 0x83f14e60)
}  // namespace AttentionReceiverParamDefaults

pp::VisitResult AttentionReceiverParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, AttentionReceiverParamKeys::Key, m##Key, &AttentionReceiverParam::m##Key##Override, \
                             Index, AttentionReceiverParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(AttentionReceiverParam, IsValidAtReset, 0);
    VISIT_FIELD(AttentionReceiverParam, IsDoActionUITarget, 1);
    VISIT_FIELD(AttentionReceiverParam, HasLockOnState, 2);
    VISIT_FIELD(AttentionReceiverParam, UseAttentionPosAtEachOtherCheck, 3);
    VISIT_FIELD(AttentionReceiverParam, IsCheckScreen, 4);
    VISIT_FIELD(AttentionReceiverParam, IsReceivableInLightMode, 5);
    VISIT_FIELD(AttentionReceiverParam, StateKeepTimeStartUpToActive, 6);
    VISIT_FIELD(AttentionReceiverParam, StateKeepTimeToggleWaitToIdle, 7);
    VISIT_FIELD(AttentionReceiverParam, IsReceiveOnlySpecifiedAction, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component

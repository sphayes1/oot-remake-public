#include "game/param/component/AttentionSenderParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::AttentionSenderParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) AttentionSenderParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char IsAttackedAnytime[] = "IsAttackedAnytime";
inline constexpr char IsAttackTargetForLookAtOnly[] = "IsAttackTargetForLookAtOnly";
inline constexpr char IsLookAtTarget[] = "IsLookAtTarget";
inline constexpr char IsDrawnShieldTarget[] = "IsDrawnShieldTarget";
inline constexpr char IsAxisYNegate[] = "IsAxisYNegate";
inline constexpr char RideScale[] = "RideScale";
}  // namespace AttentionSenderParamKeys

namespace __attribute__((visibility("hidden"))) AttentionSenderParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const bool IsAttackedAnytime;  // retail default: false (@ 0x83f14e61)
extern const bool IsAttackTargetForLookAtOnly;  // retail default: false (@ 0x83f14e62)
extern const bool IsLookAtTarget;  // retail default: true (@ 0x83f14e63)
extern const bool IsDrawnShieldTarget;  // retail default: false (@ 0x83f14e64)
extern const bool IsAxisYNegate;  // retail default: false (@ 0x83f14e65)
extern const float RideScale;  // retail default: 1.5f (@ 0x83f14e68)
}  // namespace AttentionSenderParamDefaults

pp::VisitResult AttentionSenderParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, AttentionSenderParamKeys::Key, m##Key, &AttentionSenderParam::m##Key##Override, \
                             Index, AttentionSenderParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(AttentionSenderParam, IsAttackedAnytime, 1);
    VISIT_FIELD(AttentionSenderParam, IsAttackTargetForLookAtOnly, 2);
    VISIT_FIELD(AttentionSenderParam, IsLookAtTarget, 3);
    VISIT_FIELD(AttentionSenderParam, IsDrawnShieldTarget, 4);
    VISIT_FIELD(AttentionSenderParam, IsAxisYNegate, 5);
    VISIT_FIELD(AttentionSenderParam, RideScale, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component

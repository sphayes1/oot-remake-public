#include "game/param/component/RagdollReactionControllerParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::RagdollReactionControllerParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::RagdollReactionControllerParamTrackForwardDirValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) RagdollReactionControllerParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char IsEnableAutoRagdollReaction[] = "IsEnableAutoRagdollReaction";
inline constexpr char IsEnableGuardRagdollReaction[] = "IsEnableGuardRagdollReaction";
inline constexpr char TrackForwardDir[] = "TrackForwardDir";
inline constexpr char TrackUpDir[] = "TrackUpDir";
inline constexpr char TrackUpDirCCt[] = "TrackUpDirCCt";
inline constexpr char IsCorrectYupCCt[] = "IsCorrectYupCCt";
inline constexpr char WhileAttackingRate[] = "WhileAttackingRate";
inline constexpr char ChaseAttackBlastOffScale[] = "ChaseAttackBlastOffScale";
inline constexpr char IsUseSmashRateDirectImpulse[] = "IsUseSmashRateDirectImpulse";
inline constexpr char WaterResistScale[] = "WaterResistScale";
inline constexpr char IsFrozenCctProcess[] = "IsFrozenCctProcess";
inline constexpr char FrozenHeadRB[] = "FrozenHeadRB";
inline constexpr char FrozenFootRB[] = "FrozenFootRB";
inline constexpr char FrozenRootRB[] = "FrozenRootRB";
inline constexpr char IsForbidRotVelInvXSmallDamage[] = "IsForbidRotVelInvXSmallDamage";
inline constexpr char IsForbidRotVelInvXFullDynamic[] = "IsForbidRotVelInvXFullDynamic";
inline constexpr char AdditionalParamTablePath[] = "AdditionalParamTablePath";
}  // namespace RagdollReactionControllerParamKeys

namespace __attribute__((visibility("hidden"))) RagdollReactionControllerParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const bool IsEnableAutoRagdollReaction;  // retail default: true (@ 0x83f16f40)
extern const bool IsEnableGuardRagdollReaction;  // retail default: false (@ 0x83f16f41)
extern const RagdollReactionControllerParamTrackForwardDirValue TrackForwardDir;
extern const RagdollReactionControllerParamTrackForwardDirValue TrackUpDir;
extern const RagdollReactionControllerParamTrackForwardDirValue TrackUpDirCCt;
extern const bool IsCorrectYupCCt;  // retail default: false (@ 0x83f16f50)
extern const float WhileAttackingRate;  // retail default: 1.0f (@ 0x83f16f54)
extern const float ChaseAttackBlastOffScale;  // retail default: 1.0f (@ 0x83f16f58)
extern const bool IsUseSmashRateDirectImpulse;  // retail default: true (@ 0x83f16f5c)
extern const float WaterResistScale;  // retail default: 0.6f (@ 0x83f16f60)
extern const bool IsFrozenCctProcess;  // retail default: false (@ 0x83f16f64)
extern const sead::SafeString FrozenHeadRB;
extern const sead::SafeString FrozenFootRB;
extern const sead::SafeString FrozenRootRB;
extern const bool IsForbidRotVelInvXSmallDamage;  // retail default: false (@ 0x83f16f65)
extern const bool IsForbidRotVelInvXFullDynamic;  // retail default: false (@ 0x83f16f66)
extern const sead::SafeString AdditionalParamTablePath;
}  // namespace RagdollReactionControllerParamDefaults

pp::VisitResult RagdollReactionControllerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, RagdollReactionControllerParamKeys::Key, m##Key, &RagdollReactionControllerParam::m##Key##Override, \
                             Index, RagdollReactionControllerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(RagdollReactionControllerParam, IsEnableAutoRagdollReaction, 0);
    VISIT_FIELD(RagdollReactionControllerParam, IsEnableGuardRagdollReaction, 1);
    VISIT_FIELD(RagdollReactionControllerParam, TrackForwardDir, 4);
    VISIT_FIELD(RagdollReactionControllerParam, TrackUpDir, 5);
    VISIT_FIELD(RagdollReactionControllerParam, TrackUpDirCCt, 6);
    VISIT_FIELD(RagdollReactionControllerParam, IsCorrectYupCCt, 7);
    VISIT_FIELD(RagdollReactionControllerParam, WhileAttackingRate, 8);
    VISIT_FIELD(RagdollReactionControllerParam, ChaseAttackBlastOffScale, 9);
    VISIT_FIELD(RagdollReactionControllerParam, IsUseSmashRateDirectImpulse, 10);
    VISIT_FIELD(RagdollReactionControllerParam, WaterResistScale, 11);
    VISIT_FIELD(RagdollReactionControllerParam, IsFrozenCctProcess, 12);
    VISIT_FIELD(RagdollReactionControllerParam, FrozenHeadRB, 13);
    VISIT_FIELD(RagdollReactionControllerParam, FrozenFootRB, 14);
    VISIT_FIELD(RagdollReactionControllerParam, FrozenRootRB, 15);
    VISIT_FIELD(RagdollReactionControllerParam, IsForbidRotVelInvXSmallDamage, 16);
    VISIT_FIELD(RagdollReactionControllerParam, IsForbidRotVelInvXFullDynamic, 17);
    VISIT_FIELD(RagdollReactionControllerParam, AdditionalParamTablePath, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component

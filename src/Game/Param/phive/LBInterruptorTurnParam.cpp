#include "game/param/phive/LBInterruptorTurnParam.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class LocomotionBehaviorInterruptorParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBInterruptorTurnParam> { using Type = phive::LocomotionBehaviorInterruptorParamBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<phive::LocomotionBehaviorInterruptorParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<phive::LBInterruptorTurnParam>::storage[sizeof(ParamTypeSlot<phive::LBInterruptorTurnParam>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<phive::LBInterruptorTurnParam>::guard;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBInterruptorTurnParamKeys {
inline constexpr char InterruptAngleDeg[] = "InterruptAngleDeg";
inline constexpr char IsStopOnly[] = "IsStopOnly";
inline constexpr char InterruptBehaviorType[] = "InterruptBehaviorType";
}  // namespace LBInterruptorTurnParamKeys

namespace __attribute__((visibility("hidden"))) LBInterruptorTurnParamDefaults {
extern const float InterruptAngleDeg;  // retail default: 120.0f (@ 0x83f8c564)
extern const bool IsStopOnly;  // retail default: true (@ 0x83f8c568)
extern const sead::SafeString InterruptBehaviorType;
}  // namespace LBInterruptorTurnParamDefaults

pp::VisitResult LBInterruptorTurnParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, LBInterruptorTurnParamKeys::Key, m##Key, &LBInterruptorTurnParam::m##Key##Override, \
                             Index, LBInterruptorTurnParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LBInterruptorTurnParam, InterruptAngleDeg, 0);
    VISIT_FIELD(LBInterruptorTurnParam, IsStopOnly, 1);
    VISIT_FIELD(LBInterruptorTurnParam, InterruptBehaviorType, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive

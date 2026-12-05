#include "game/param/phive/LBResultAnimationBasicParam.h"

namespace phive { class LocomotionBehaviorResultParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBResultAnimationBasicParam> { using Type = phive::LocomotionBehaviorResultParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorResultParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBResultAnimationBasicParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBResultAnimationBasicParamKeys {
inline constexpr char Partial[] = "Partial";
inline constexpr char SuccessAtFinish[] = "SuccessAtFinish";
inline constexpr char SuccessAtFinishCommand[] = "SuccessAtFinishCommand";
inline constexpr char SuccessAtTriggerEvent[] = "SuccessAtTriggerEvent";
inline constexpr char SuccessAtTriggerEventID[] = "SuccessAtTriggerEventID";
}  // namespace LBResultAnimationBasicParamKeys

namespace __attribute__((visibility("hidden"))) LBResultAnimationBasicParamDefaults {
extern const sead::SafeString Partial;
extern const bool SuccessAtFinish;  // retail default: false (@ 0x83f8c604)
extern const sead::SafeString SuccessAtFinishCommand;
extern const bool SuccessAtTriggerEvent;  // retail default: false (@ 0x83f8c605)
extern const sead::SafeString SuccessAtTriggerEventID;
}  // namespace LBResultAnimationBasicParamDefaults

pp::VisitResult LBResultAnimationBasicParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LBResultAnimationBasicParamKeys::Key, m##Key, &LBResultAnimationBasicParam::m##Key##Override, \
                             Index, LBResultAnimationBasicParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LBResultAnimationBasicParam, Partial, 0);
    VISIT_FIELD(LBResultAnimationBasicParam, SuccessAtFinish, 1);
    VISIT_FIELD(LBResultAnimationBasicParam, SuccessAtFinishCommand, 2);
    VISIT_FIELD(LBResultAnimationBasicParam, SuccessAtTriggerEvent, 3);
    VISIT_FIELD(LBResultAnimationBasicParam, SuccessAtTriggerEventID, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive

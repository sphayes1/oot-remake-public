#include "game/param/phive/LBProcessorChangeGravityParam.h"

namespace phive { class LocomotionBehaviorProcessorParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBProcessorChangeGravityParam> { using Type = phive::LocomotionBehaviorProcessorParamBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<phive::LocomotionBehaviorProcessorParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBProcessorChangeGravityParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBProcessorChangeGravityParamKeys {
inline constexpr char EnableGravityScale[] = "EnableGravityScale";
inline constexpr char GravityScale[] = "GravityScale";
inline constexpr char EnableGravity[] = "EnableGravity";
inline constexpr char Gravity[] = "Gravity";
inline constexpr char IsResetForLeave[] = "IsResetForLeave";
}  // namespace LBProcessorChangeGravityParamKeys

namespace __attribute__((visibility("hidden"))) LBProcessorChangeGravityParamDefaults {
extern const bool EnableGravityScale;  // retail default: false (@ 0x83f8c6d8)
extern const float GravityScale;  // retail default: 1.0f (@ 0x83f8c6dc)
extern const bool EnableGravity;  // retail default: false (@ 0x83f8c6e0)
extern const sead::Vector3f Gravity;
extern const bool IsResetForLeave;  // retail default: true (@ 0x83f8c6f0)
}  // namespace LBProcessorChangeGravityParamDefaults

pp::VisitResult LBProcessorChangeGravityParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LBProcessorChangeGravityParamKeys::Key, m##Key, &LBProcessorChangeGravityParam::m##Key##Override, \
                             Index, LBProcessorChangeGravityParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LBProcessorChangeGravityParam, EnableGravityScale, 0);
    VISIT_FIELD(LBProcessorChangeGravityParam, GravityScale, 1);
    VISIT_FIELD(LBProcessorChangeGravityParam, EnableGravity, 2);
    VISIT_FIELD(LBProcessorChangeGravityParam, Gravity, 3);
    VISIT_FIELD(LBProcessorChangeGravityParam, IsResetForLeave, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive

#include "game/param/phive/HandTwoBoneIKSolverParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class TwoBoneIKSolverParam; }

namespace pp {
template <> struct ParamParent<phive::HandTwoBoneIKSolverParam> { using Type = phive::TwoBoneIKSolverParam; };
extern template class ParamClassInfo<phive::TwoBoneIKSolverParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HandTwoBoneIKSolverParamKeys {
inline constexpr char IKOffsetBone[] = "IKOffsetBone";
inline constexpr char UseClavicle[] = "UseClavicle";
inline constexpr char ClavicleRatioUpward[] = "ClavicleRatioUpward";
inline constexpr char ClavicleRatio[] = "ClavicleRatio";
inline constexpr char ClavicleRatioDownward[] = "ClavicleRatioDownward";
}  // namespace HandTwoBoneIKSolverParamKeys

namespace __attribute__((visibility("hidden"))) HandTwoBoneIKSolverParamDefaults {
extern const sead::SafeString IKOffsetBone;
extern const bool UseClavicle;  // retail default: false (@ 0x83f8a504)
extern const float ClavicleRatioUpward;  // retail default: 0.0f (@ 0x83f8a508)
extern const float ClavicleRatio;  // retail default: 0.0f (@ 0x83f8a50c)
extern const float ClavicleRatioDownward;  // retail default: 0.0f (@ 0x83f8a510)
}  // namespace HandTwoBoneIKSolverParamDefaults

pp::VisitResult HandTwoBoneIKSolverParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, HandTwoBoneIKSolverParamKeys::Key, m##Key, &HandTwoBoneIKSolverParam::m##Key##Override, \
                             Index, HandTwoBoneIKSolverParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HandTwoBoneIKSolverParam, IKOffsetBone, 0);
    VISIT_FIELD(HandTwoBoneIKSolverParam, UseClavicle, 1);
    VISIT_FIELD(HandTwoBoneIKSolverParam, ClavicleRatioUpward, 2);
    VISIT_FIELD(HandTwoBoneIKSolverParam, ClavicleRatio, 3);
    VISIT_FIELD(HandTwoBoneIKSolverParam, ClavicleRatioDownward, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive

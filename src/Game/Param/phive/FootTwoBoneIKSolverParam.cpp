#include "game/param/phive/FootTwoBoneIKSolverParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class TwoBoneIKSolverParam; }

namespace pp {
template <> struct ParamParent<phive::FootTwoBoneIKSolverParam> { using Type = phive::TwoBoneIKSolverParam; };
extern template class ParamClassInfo<phive::TwoBoneIKSolverParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::FootTwoBoneIKSolverParamAnkleContactOffsetCalcModeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) FootTwoBoneIKSolverParamKeys {
inline constexpr char EnableToeControl[] = "EnableToeControl";
inline constexpr char ToeBone[] = "ToeBone";
inline constexpr char AnkleContactOffsetCalcMode[] = "AnkleContactOffsetCalcMode";
inline constexpr char ManualAnkleContactOffset[] = "ManualAnkleContactOffset";
}  // namespace FootTwoBoneIKSolverParamKeys

namespace __attribute__((visibility("hidden"))) FootTwoBoneIKSolverParamDefaults {
extern const bool EnableToeControl;  // retail default: false (@ 0x83f88b33)
extern const sead::SafeString ToeBone;
extern const FootTwoBoneIKSolverParamAnkleContactOffsetCalcModeValue AnkleContactOffsetCalcMode;
extern const sead::Vector3f ManualAnkleContactOffset;
}  // namespace FootTwoBoneIKSolverParamDefaults

pp::VisitResult FootTwoBoneIKSolverParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, FootTwoBoneIKSolverParamKeys::Key, m##Key, &FootTwoBoneIKSolverParam::m##Key##Override, \
                             Index, FootTwoBoneIKSolverParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FootTwoBoneIKSolverParam, EnableToeControl, 0);
    VISIT_FIELD(FootTwoBoneIKSolverParam, ToeBone, 1);
    VISIT_FIELD(FootTwoBoneIKSolverParam, AnkleContactOffsetCalcMode, 2);
    VISIT_FIELD(FootTwoBoneIKSolverParam, ManualAnkleContactOffset, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive

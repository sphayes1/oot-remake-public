#include "game/param/phive/WaterReactionUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::WaterReactionUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) WaterReactionUnitParamKeys {
inline constexpr char Frequency[] = "Frequency";
inline constexpr char ResponseFactor[] = "ResponseFactor";
inline constexpr char SwingFactor[] = "SwingFactor";
inline constexpr char WaterDampingFactor[] = "WaterDampingFactor";
inline constexpr char SubFlow[] = "SubFlow";
inline constexpr char ReactionSpeed[] = "ReactionSpeed";
}  // namespace WaterReactionUnitParamKeys

namespace __attribute__((visibility("hidden"))) WaterReactionUnitParamDefaults {
extern const float Frequency;  // retail default: 1.0f (@ 0x83f8887c)
extern const float ResponseFactor;  // retail default: 0.5f (@ 0x83f88880)
extern const float SwingFactor;  // retail default: 0.25f (@ 0x83f88884)
extern const float WaterDampingFactor;  // retail default: 0.5f (@ 0x83f88888)
extern const sead::Vector3f SubFlow;
extern const float ReactionSpeed;  // retail default: 0.0f (@ 0x83f88898)
}  // namespace WaterReactionUnitParamDefaults

pp::VisitResult WaterReactionUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, WaterReactionUnitParamKeys::Key, m##Key, &WaterReactionUnitParam::m##Key##Override, \
                             Index, WaterReactionUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WaterReactionUnitParam, Frequency, 0);
    VISIT_FIELD(WaterReactionUnitParam, ResponseFactor, 1);
    VISIT_FIELD(WaterReactionUnitParam, SwingFactor, 2);
    VISIT_FIELD(WaterReactionUnitParam, WaterDampingFactor, 3);
    VISIT_FIELD(WaterReactionUnitParam, SubFlow, 4);
    VISIT_FIELD(WaterReactionUnitParam, ReactionSpeed, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive

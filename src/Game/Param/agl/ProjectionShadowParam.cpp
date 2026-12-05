#include "game/param/agl/ProjectionShadowParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<agl::ProjectionShadowParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector2f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ProjectionShadowParamKeys {
inline constexpr char BiasScale[] = "BiasScale";
inline constexpr char AnimTransVel[] = "AnimTransVel";
inline constexpr char AnimSwingCycX[] = "AnimSwingCycX";
inline constexpr char AnimSwingCycY[] = "AnimSwingCycY";
inline constexpr char AnimSwingAmp[] = "AnimSwingAmp";
inline constexpr char BiasTrans[] = "BiasTrans";
inline constexpr char AnimRotSpeed[] = "AnimRotSpeed";
inline constexpr char BiasRotate[] = "BiasRotate";
inline constexpr char Repeat[] = "Repeat";
}  // namespace ProjectionShadowParamKeys

namespace __attribute__((visibility("hidden"))) ProjectionShadowParamDefaults {
extern const sead::Vector2f BiasScale;
extern const sead::Vector2f AnimTransVel;
extern const int AnimSwingCycX;  // retail default: 0 (@ 0x83f46c44)
extern const int AnimSwingCycY;  // retail default: 0 (@ 0x83f46c48)
extern const sead::Vector2f AnimSwingAmp;
extern const sead::Vector2f BiasTrans;
extern const float AnimRotSpeed;  // retail default: 0.0f (@ 0x83f46c5c)
extern const float BiasRotate;  // retail default: 0.0f (@ 0x83f46c60)
extern const bool Repeat;  // retail default: false (@ 0x83f46c64)
}  // namespace ProjectionShadowParamDefaults

pp::VisitResult ProjectionShadowParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ProjectionShadowParamKeys::Key, m##Key, &ProjectionShadowParam::m##Key##Override, \
                             Index, ProjectionShadowParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ProjectionShadowParam, BiasScale, 0);
    VISIT_FIELD(ProjectionShadowParam, AnimTransVel, 1);
    VISIT_FIELD(ProjectionShadowParam, AnimSwingCycX, 2);
    VISIT_FIELD(ProjectionShadowParam, AnimSwingCycY, 3);
    VISIT_FIELD(ProjectionShadowParam, AnimSwingAmp, 4);
    VISIT_FIELD(ProjectionShadowParam, BiasTrans, 5);
    VISIT_FIELD(ProjectionShadowParam, AnimRotSpeed, 6);
    VISIT_FIELD(ProjectionShadowParam, BiasRotate, 7);
    VISIT_FIELD(ProjectionShadowParam, Repeat, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult ProjectionShadowParam::vfn_19(pp::ValueVisitor& visitor) {
#define VISIT_VALUE(Key) \
    if (visitor.field(ProjectionShadowParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(BiasScale);
    VISIT_VALUE(AnimTransVel);
    VISIT_VALUE(AnimSwingCycX);
    VISIT_VALUE(AnimSwingCycY);
    VISIT_VALUE(AnimSwingAmp);
    VISIT_VALUE(BiasTrans);
    VISIT_VALUE(AnimRotSpeed);
    VISIT_VALUE(BiasRotate);
    VISIT_VALUE(Repeat);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace agl

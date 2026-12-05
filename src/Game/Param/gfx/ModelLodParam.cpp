#include "game/param/gfx/ModelLodParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::gfx::ModelLodParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) ModelLodParamKeys {
inline constexpr char DynamicOffsetForNormal[] = "DynamicOffsetForNormal";
inline constexpr char DynamicOffsetForStaticDemo[] = "DynamicOffsetForStaticDemo";
inline constexpr char StaticOffset[] = "StaticOffset";
inline constexpr char FovyScaleForNoraml[] = "FovyScaleForNoraml";
inline constexpr char FovyScaleForTimeline[] = "FovyScaleForTimeline";
inline constexpr char MaxLevelDistScale[] = "MaxLevelDistScale";
inline constexpr char LodStartDistCoefForHandheld[] = "LodStartDistCoefForHandheld";
inline constexpr char LodStartDistCoefForConsole[] = "LodStartDistCoefForConsole";
}  // namespace ModelLodParamKeys

namespace __attribute__((visibility("hidden"))) ModelLodParamDefaults {
extern const float DynamicOffsetForNormal;  // retail default: 0.0f (@ 0x83f2804c)
extern const float DynamicOffsetForStaticDemo;  // retail default: 10000.0f (@ 0x83f28050)
extern const float StaticOffset;  // retail default: 0.0f (@ 0x83f28054)
extern const float FovyScaleForNoraml;  // retail default: 450.0f (@ 0x83f28058)
extern const float FovyScaleForTimeline;  // retail default: 300.0f (@ 0x83f2805c)
extern const float MaxLevelDistScale;  // retail default: 1.0f (@ 0x83f28060)
extern const float LodStartDistCoefForHandheld;  // retail default: 0.8f (@ 0x83f28064)
extern const float LodStartDistCoefForConsole;  // retail default: 1.0f (@ 0x83f28068)
}  // namespace ModelLodParamDefaults

pp::VisitResult ModelLodParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ModelLodParamKeys::Key, m##Key, &ModelLodParam::m##Key##Override, \
                             Index, ModelLodParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ModelLodParam, DynamicOffsetForNormal, 0);
    VISIT_FIELD(ModelLodParam, DynamicOffsetForStaticDemo, 1);
    VISIT_FIELD(ModelLodParam, StaticOffset, 2);
    VISIT_FIELD(ModelLodParam, FovyScaleForNoraml, 3);
    VISIT_FIELD(ModelLodParam, FovyScaleForTimeline, 4);
    VISIT_FIELD(ModelLodParam, MaxLevelDistScale, 5);
    VISIT_FIELD(ModelLodParam, LodStartDistCoefForHandheld, 6);
    VISIT_FIELD(ModelLodParam, LodStartDistCoefForConsole, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

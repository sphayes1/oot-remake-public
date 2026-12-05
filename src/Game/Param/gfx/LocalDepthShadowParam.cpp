#include "game/param/gfx/LocalDepthShadowParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::gfx::LocalDepthShadowParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocalDepthShadowParamKeys {
inline constexpr char NPCFadeStart[] = "NPCFadeStart";
inline constexpr char NPCFadeEnd[] = "NPCFadeEnd";
inline constexpr char ZDirEfficiencyInDungeon[] = "ZDirEfficiencyInDungeon";
inline constexpr char AoShadowUpperDampStart[] = "AoShadowUpperDampStart";
inline constexpr char AoShadowUpperDampEnd[] = "AoShadowUpperDampEnd";
}  // namespace LocalDepthShadowParamKeys

namespace __attribute__((visibility("hidden"))) LocalDepthShadowParamDefaults {
extern const float NPCFadeStart;  // retail default: 100.0f (@ 0x83f27e70)
extern const float NPCFadeEnd;  // retail default: 150.0f (@ 0x83f27e74)
extern const float ZDirEfficiencyInDungeon;  // retail default: 0.0f (@ 0x83f27e78)
extern const float AoShadowUpperDampStart;  // retail default: 0.4f (@ 0x83f27e7c)
extern const float AoShadowUpperDampEnd;  // retail default: 0.6f (@ 0x83f27e80)
}  // namespace LocalDepthShadowParamDefaults

pp::VisitResult LocalDepthShadowParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 2)>(visitor, this, LocalDepthShadowParamKeys::Key, m##Key, &LocalDepthShadowParam::m##Key##Override, \
                             Index, LocalDepthShadowParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocalDepthShadowParam, NPCFadeStart, 2);
    VISIT_FIELD(LocalDepthShadowParam, NPCFadeEnd, 3);
    VISIT_FIELD(LocalDepthShadowParam, ZDirEfficiencyInDungeon, 4);
    VISIT_FIELD(LocalDepthShadowParam, AoShadowUpperDampStart, 5);
    VISIT_FIELD(LocalDepthShadowParam, AoShadowUpperDampEnd, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

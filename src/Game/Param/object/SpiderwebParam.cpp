#include "game/param/object/SpiderwebParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::SpiderwebParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SpiderwebParamKeys {
inline constexpr char FallHeight_Shallow[] = "FallHeight_Shallow";
inline constexpr char FallHeight_Deep[] = "FallHeight_Deep";
inline constexpr char FallHeight_Break[] = "FallHeight_Break";
inline constexpr char SpringStiffnessMin[] = "SpringStiffnessMin";
inline constexpr char SpringStiffnessMax[] = "SpringStiffnessMax";
inline constexpr char SpringDampingMin[] = "SpringDampingMin";
inline constexpr char SpringDampingMax[] = "SpringDampingMax";
inline constexpr char ReturnSec[] = "ReturnSec";
inline constexpr char SpringControlScale[] = "SpringControlScale";
inline constexpr char ForceEffectLenMin[] = "ForceEffectLenMin";
inline constexpr char ForceEffectLenMax[] = "ForceEffectLenMax";
inline constexpr char ForceFieldPowerMin[] = "ForceFieldPowerMin";
inline constexpr char ForceFieldPowerMax[] = "ForceFieldPowerMax";
inline constexpr char StetchRateThresholdPlayLandSE[] = "StetchRateThresholdPlayLandSE";
inline constexpr char StetchRateThresholdFadeLandSE[] = "StetchRateThresholdFadeLandSE";
inline constexpr char SpeedThreSholdFadeWalkOnSE[] = "SpeedThreSholdFadeWalkOnSE";
inline constexpr char IntervalOfWalkOnSE[] = "IntervalOfWalkOnSE";
inline constexpr char SpeedCutOffFadeFrameWalkOnSE[] = "SpeedCutOffFadeFrameWalkOnSE";
inline constexpr char IntervalCutOffFadeFrameWalkOnSE[] = "IntervalCutOffFadeFrameWalkOnSE";
}  // namespace SpiderwebParamKeys

namespace __attribute__((visibility("hidden"))) SpiderwebParamDefaults {
extern const float FallHeight_Shallow;  // retail default: 0.0f (@ 0x83f253d4)
extern const float FallHeight_Deep;  // retail default: 7.5f (@ 0x83f253d8)
extern const float FallHeight_Break;  // retail default: 15.0f (@ 0x83f253dc)
extern const float SpringStiffnessMin;  // retail default: 3.0f (@ 0x83f253e0)
extern const float SpringStiffnessMax;  // retail default: 50.0f (@ 0x83f253e4)
extern const float SpringDampingMin;  // retail default: 2.0f (@ 0x83f253e8)
extern const float SpringDampingMax;  // retail default: 10.0f (@ 0x83f253ec)
extern const float ReturnSec;  // retail default: 3.0f (@ 0x83f253f0)
extern const float SpringControlScale;  // retail default: 3.0f (@ 0x83f253f4)
extern const float ForceEffectLenMin;  // retail default: 1.5f (@ 0x83f253f8)
extern const float ForceEffectLenMax;  // retail default: 4.0f (@ 0x83f253fc)
extern const float ForceFieldPowerMin;  // retail default: 100.0f (@ 0x83f25400)
extern const float ForceFieldPowerMax;  // retail default: 500.0f (@ 0x83f25404)
extern const float StetchRateThresholdPlayLandSE;  // retail default: 0.01f (@ 0x83f25408)
extern const float StetchRateThresholdFadeLandSE;  // retail default: 0.05f (@ 0x83f2540c)
extern const float SpeedThreSholdFadeWalkOnSE;  // retail default: 0.01f (@ 0x83f25410)
extern const float IntervalOfWalkOnSE;  // retail default: 2.0f (@ 0x83f25414)
extern const int SpeedCutOffFadeFrameWalkOnSE;  // retail default: 10 (@ 0x83f25418)
extern const int IntervalCutOffFadeFrameWalkOnSE;  // retail default: 20 (@ 0x83f2541c)
}  // namespace SpiderwebParamDefaults

pp::VisitResult SpiderwebParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, SpiderwebParamKeys::Key, m##Key, &SpiderwebParam::m##Key##Override, \
                             Index, SpiderwebParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SpiderwebParam, FallHeight_Shallow, 0);
    VISIT_FIELD(SpiderwebParam, FallHeight_Deep, 1);
    VISIT_FIELD(SpiderwebParam, FallHeight_Break, 2);
    VISIT_FIELD(SpiderwebParam, SpringStiffnessMin, 3);
    VISIT_FIELD(SpiderwebParam, SpringStiffnessMax, 4);
    VISIT_FIELD(SpiderwebParam, SpringDampingMin, 5);
    VISIT_FIELD(SpiderwebParam, SpringDampingMax, 6);
    VISIT_FIELD(SpiderwebParam, ReturnSec, 7);
    VISIT_FIELD(SpiderwebParam, SpringControlScale, 8);
    VISIT_FIELD(SpiderwebParam, ForceEffectLenMin, 9);
    VISIT_FIELD(SpiderwebParam, ForceEffectLenMax, 10);
    VISIT_FIELD(SpiderwebParam, ForceFieldPowerMin, 11);
    VISIT_FIELD(SpiderwebParam, ForceFieldPowerMax, 12);
    VISIT_FIELD(SpiderwebParam, StetchRateThresholdPlayLandSE, 13);
    VISIT_FIELD(SpiderwebParam, StetchRateThresholdFadeLandSE, 14);
    VISIT_FIELD(SpiderwebParam, SpeedThreSholdFadeWalkOnSE, 15);
    VISIT_FIELD(SpiderwebParam, IntervalOfWalkOnSE, 16);
    VISIT_FIELD(SpiderwebParam, SpeedCutOffFadeFrameWalkOnSE, 17);
    VISIT_FIELD(SpiderwebParam, IntervalCutOffFadeFrameWalkOnSE, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object

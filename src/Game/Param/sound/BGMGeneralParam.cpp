#include "game/param/sound/BGMGeneralParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::sound::BGMGeneralParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BGMGeneralParamKeys {
inline constexpr char BattleStatusTotalMoveDistNormal[] = "BattleStatusTotalMoveDistNormal";
inline constexpr char BattleStatusPreventRestSec[] = "BattleStatusPreventRestSec";
inline constexpr char IndoorFilterVolume[] = "IndoorFilterVolume";
inline constexpr char IndoorFilterFadeTime[] = "IndoorFilterFadeTime";
inline constexpr char RestingFilterVolume[] = "RestingFilterVolume";
inline constexpr char RestingFilterStartFadeTime[] = "RestingFilterStartFadeTime";
inline constexpr char RestingFilterStopFadeTime[] = "RestingFilterStopFadeTime";
inline constexpr char FishingFilterVolume[] = "FishingFilterVolume";
inline constexpr char FishingFilterStartDelayTime[] = "FishingFilterStartDelayTime";
inline constexpr char FishingFilterStartFadeTime[] = "FishingFilterStartFadeTime";
inline constexpr char FishingFilterEndFadeTime[] = "FishingFilterEndFadeTime";
}  // namespace BGMGeneralParamKeys

namespace __attribute__((visibility("hidden"))) BGMGeneralParamDefaults {
extern const float BattleStatusTotalMoveDistNormal;  // retail default: 130.0f (@ 0x83f2fdb4)
extern const float BattleStatusPreventRestSec;  // retail default: 20.0f (@ 0x83f2fdb8)
extern const float IndoorFilterVolume;  // retail default: 0.5f (@ 0x83f2fdbc)
extern const float IndoorFilterFadeTime;  // retail default: 0.8f (@ 0x83f2fdc0)
extern const float RestingFilterVolume;  // retail default: 0.707946f (@ 0x83f2fdc4)
extern const float RestingFilterStartFadeTime;  // retail default: 5.0f (@ 0x83f2fdc8)
extern const float RestingFilterStopFadeTime;  // retail default: 1.0f (@ 0x83f2fdcc)
extern const float FishingFilterVolume;  // retail default: 0.5f (@ 0x83f2fdd0)
extern const float FishingFilterStartDelayTime;  // retail default: 0.0f (@ 0x83f2fdd4)
extern const float FishingFilterStartFadeTime;  // retail default: 3.0f (@ 0x83f2fdd8)
extern const float FishingFilterEndFadeTime;  // retail default: 3.0f (@ 0x83f2fddc)
}  // namespace BGMGeneralParamDefaults

pp::VisitResult BGMGeneralParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 4)>(visitor, this, BGMGeneralParamKeys::Key, m##Key, &BGMGeneralParam::m##Key##Override, \
                             Index, BGMGeneralParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BGMGeneralParam, BattleStatusTotalMoveDistNormal, 4);
    VISIT_FIELD(BGMGeneralParam, BattleStatusPreventRestSec, 5);
    VISIT_FIELD(BGMGeneralParam, IndoorFilterVolume, 6);
    VISIT_FIELD(BGMGeneralParam, IndoorFilterFadeTime, 7);
    VISIT_FIELD(BGMGeneralParam, RestingFilterVolume, 8);
    VISIT_FIELD(BGMGeneralParam, RestingFilterStartFadeTime, 9);
    VISIT_FIELD(BGMGeneralParam, RestingFilterStopFadeTime, 10);
    VISIT_FIELD(BGMGeneralParam, FishingFilterVolume, 11);
    VISIT_FIELD(BGMGeneralParam, FishingFilterStartDelayTime, 12);
    VISIT_FIELD(BGMGeneralParam, FishingFilterStartFadeTime, 13);
    VISIT_FIELD(BGMGeneralParam, FishingFilterEndFadeTime, 14);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound

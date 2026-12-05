#include "game/param/horse/HorseGlobalParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::horse::HorseGlobalParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::horse {

namespace __attribute__((visibility("hidden"))) HorseGlobalParamKeys {
inline constexpr char DamageColor[] = "DamageColor";
inline constexpr char DamageColorChangeTime[] = "DamageColorChangeTime";
inline constexpr char MaxDistanceXZForCallDirect[] = "MaxDistanceXZForCallDirect";
inline constexpr char OwnedHorseCreateSceneForDebug[] = "OwnedHorseCreateSceneForDebug";
inline constexpr char OwnedHorseCreatePosForDebug[] = "OwnedHorseCreatePosForDebug";
}  // namespace HorseGlobalParamKeys

namespace __attribute__((visibility("hidden"))) HorseGlobalParamDefaults {
extern const pp::Color4f DamageColor;
extern const float DamageColorChangeTime;  // retail default: 0.0f (@ 0x83f244b0)
extern const float MaxDistanceXZForCallDirect;  // retail default: 200.0f (@ 0x83f244b4)
extern const sead::SafeString OwnedHorseCreateSceneForDebug;
extern const sead::Vector3f OwnedHorseCreatePosForDebug;
}  // namespace HorseGlobalParamDefaults

pp::VisitResult HorseGlobalParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, HorseGlobalParamKeys::Key, m##Key, &HorseGlobalParam::m##Key##Override, \
                             Index, HorseGlobalParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HorseGlobalParam, DamageColor, 0);
    VISIT_FIELD(HorseGlobalParam, DamageColorChangeTime, 1);
    VISIT_FIELD(HorseGlobalParam, MaxDistanceXZForCallDirect, 7);
    VISIT_FIELD(HorseGlobalParam, OwnedHorseCreateSceneForDebug, 9);
    VISIT_FIELD(HorseGlobalParam, OwnedHorseCreatePosForDebug, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::horse

#include "game/param/effect/EffectModuleParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::effect::EffectModuleParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::effect {

namespace __attribute__((visibility("hidden"))) EffectModuleParamKeys {
inline constexpr char IsDebugHyruleCastleCS[] = "IsDebugHyruleCastleCS";
inline constexpr char HyruleCastleCSCenter[] = "HyruleCastleCSCenter";
inline constexpr char HyruleCastleCSRadius[] = "HyruleCastleCSRadius";
inline constexpr char IsDebugHyruleCastleHypocenter[] = "IsDebugHyruleCastleHypocenter";
inline constexpr char HyruleCastleHypocenterCenter[] = "HyruleCastleHypocenterCenter";
inline constexpr char HyruleCastleHypocenterRadius[] = "HyruleCastleHypocenterRadius";
inline constexpr char HyruleCastleHypocenterHeight[] = "HyruleCastleHypocenterHeight";
inline constexpr char IsDebugDeathMountainHypocenter[] = "IsDebugDeathMountainHypocenter";
inline constexpr char DeathMountainHypocenterCenter[] = "DeathMountainHypocenterCenter";
inline constexpr char DeathMountainHypocenterRadius[] = "DeathMountainHypocenterRadius";
inline constexpr char DeathMountainHypocenterHeight[] = "DeathMountainHypocenterHeight";
inline constexpr char IsDebugKorokForest[] = "IsDebugKorokForest";
inline constexpr char KorokForestCenter[] = "KorokForestCenter";
inline constexpr char KorokForestRadius[] = "KorokForestRadius";
inline constexpr char KorokForestHeight[] = "KorokForestHeight";
}  // namespace EffectModuleParamKeys

namespace __attribute__((visibility("hidden"))) EffectModuleParamDefaults {
extern const bool IsDebugHyruleCastleCS;  // retail default: false (@ 0x83f0f660)
extern const sead::Vector3f HyruleCastleCSCenter;
extern const float HyruleCastleCSRadius;  // retail default: 350.0f (@ 0x83f0f670)
extern const bool IsDebugHyruleCastleHypocenter;  // retail default: false (@ 0x83f0f674)
extern const sead::Vector3f HyruleCastleHypocenterCenter;
extern const float HyruleCastleHypocenterRadius;  // retail default: 250.0f (@ 0x83f0f684)
extern const float HyruleCastleHypocenterHeight;  // retail default: 50.0f (@ 0x83f0f688)
extern const bool IsDebugDeathMountainHypocenter;  // retail default: false (@ 0x83f0f68c)
extern const sead::Vector3f DeathMountainHypocenterCenter;
extern const float DeathMountainHypocenterRadius;  // retail default: 125.0f (@ 0x83f0f69c)
extern const float DeathMountainHypocenterHeight;  // retail default: 60.0f (@ 0x83f0f6a0)
extern const bool IsDebugKorokForest;  // retail default: false (@ 0x83f0f6a4)
extern const sead::Vector3f KorokForestCenter;
extern const float KorokForestRadius;  // retail default: 100.0f (@ 0x83f0f6b4)
extern const float KorokForestHeight;  // retail default: 300.0f (@ 0x83f0f6b8)
}  // namespace EffectModuleParamDefaults

pp::VisitResult EffectModuleParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 5)>(visitor, this, EffectModuleParamKeys::Key, m##Key, &EffectModuleParam::m##Key##Override, \
                             Index, EffectModuleParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EffectModuleParam, IsDebugHyruleCastleCS, 5);
    VISIT_FIELD(EffectModuleParam, HyruleCastleCSCenter, 6);
    VISIT_FIELD(EffectModuleParam, HyruleCastleCSRadius, 7);
    VISIT_FIELD(EffectModuleParam, IsDebugHyruleCastleHypocenter, 8);
    VISIT_FIELD(EffectModuleParam, HyruleCastleHypocenterCenter, 9);
    VISIT_FIELD(EffectModuleParam, HyruleCastleHypocenterRadius, 10);
    VISIT_FIELD(EffectModuleParam, HyruleCastleHypocenterHeight, 11);
    VISIT_FIELD(EffectModuleParam, IsDebugDeathMountainHypocenter, 12);
    VISIT_FIELD(EffectModuleParam, DeathMountainHypocenterCenter, 13);
    VISIT_FIELD(EffectModuleParam, DeathMountainHypocenterRadius, 14);
    VISIT_FIELD(EffectModuleParam, DeathMountainHypocenterHeight, 15);
    VISIT_FIELD(EffectModuleParam, IsDebugKorokForest, 16);
    VISIT_FIELD(EffectModuleParam, KorokForestCenter, 17);
    VISIT_FIELD(EffectModuleParam, KorokForestRadius, 18);
    VISIT_FIELD(EffectModuleParam, KorokForestHeight, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::effect

#include "game/param/foliage/ResFoliageScene.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResFoliageScene> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResFoliageSceneKeys {
inline constexpr char IsEnableUndergrowth4[] = "IsEnableUndergrowth4";
inline constexpr char IsEnableUndergrowth8[] = "IsEnableUndergrowth8";
inline constexpr char IsEnableMoss[] = "IsEnableMoss";
inline constexpr char IsEnableTurf[] = "IsEnableTurf";
inline constexpr char IsEnableStone[] = "IsEnableStone";
inline constexpr char IsEnableForest[] = "IsEnableForest";
inline constexpr char IsEnableFrost[] = "IsEnableFrost";
inline constexpr char DropParam[] = "DropParam";
inline constexpr char TurfDensity[] = "TurfDensity";
inline constexpr char TurfMinBlades[] = "TurfMinBlades";
inline constexpr char TurfRoughness[] = "TurfRoughness";
inline constexpr char TurfShadowAlpha[] = "TurfShadowAlpha";
inline constexpr char FrostEmissionRate[] = "FrostEmissionRate";
inline constexpr char ImpostorTransRate[] = "ImpostorTransRate";
inline constexpr char ImpostorTransRateNoShdw[] = "ImpostorTransRateNoShdw";
inline constexpr char GridSize[] = "GridSize";
inline constexpr char FixedProjShdwCull[] = "FixedProjShdwCull";
inline constexpr char DisableTurfShdw[] = "DisableTurfShdw";
inline constexpr char DisableLieError[] = "DisableLieError";
inline constexpr char IsExistLakeHylia[] = "IsExistLakeHylia";
inline constexpr char DisableBlade[] = "DisableBlade";
inline constexpr char HandheldAggressive[] = "HandheldAggressive";
inline constexpr char DisableVfocImpostor[] = "DisableVfocImpostor";
inline constexpr char MossBoost[] = "MossBoost";
inline constexpr char StoneBoost[] = "StoneBoost";
inline constexpr char Undergrowth8DistCoef[] = "Undergrowth8DistCoef";
inline constexpr char LeafShadowMargin[] = "LeafShadowMargin";
inline constexpr char LeafShadowMarginEx[] = "LeafShadowMarginEx";
inline constexpr char TurfStart[] = "TurfStart";
inline constexpr char TurfFarPow[] = "TurfFarPow";
}  // namespace ResFoliageSceneKeys

namespace __attribute__((visibility("hidden"))) ResFoliageSceneDefaults {
extern const bool IsEnableUndergrowth4;  // retail default: false (@ 0x83f0fcdd)
extern const bool IsEnableUndergrowth8;  // retail default: false (@ 0x83f0fcde)
extern const bool IsEnableMoss;  // retail default: false (@ 0x83f0fcdf)
extern const bool IsEnableTurf;  // retail default: false (@ 0x83f0fce0)
extern const bool IsEnableStone;  // retail default: false (@ 0x83f0fce1)
extern const bool IsEnableForest;  // retail default: false (@ 0x83f0fce2)
extern const bool IsEnableFrost;  // retail default: false (@ 0x83f0fce3)
extern const sead::SafeString DropParam;
extern const float TurfDensity;  // retail default: 50.0f (@ 0x83f0fce4)
extern const int TurfMinBlades;  // retail default: 1 (@ 0x83f0fce8)
extern const float TurfRoughness;  // retail default: 0.8f (@ 0x83f0fcec)
extern const float TurfShadowAlpha;  // retail default: 0.97f (@ 0x83f0fcf0)
extern const float FrostEmissionRate;  // retail default: 0.333f (@ 0x83f0fcf4)
extern const float ImpostorTransRate;  // retail default: 0.5f (@ 0x83f0fcf8)
extern const float ImpostorTransRateNoShdw;  // retail default: 0.1f (@ 0x83f0fcfc)
extern const float GridSize;  // retail default: 4.0f (@ 0x83f0fd00)
extern const bool FixedProjShdwCull;  // retail default: false (@ 0x83f0fd04)
extern const bool DisableTurfShdw;  // retail default: false (@ 0x83f0fd05)
extern const bool DisableLieError;  // retail default: false (@ 0x83f0fd06)
extern const bool IsExistLakeHylia;  // retail default: false (@ 0x83f0fd07)
extern const bool DisableBlade;  // retail default: true (@ 0x83f0fd08)
extern const bool HandheldAggressive;  // retail default: false (@ 0x83f0fd09)
extern const bool DisableVfocImpostor;  // retail default: false (@ 0x83f0fd0a)
extern const bool MossBoost;  // retail default: false (@ 0x83f0fd0b)
extern const bool StoneBoost;  // retail default: false (@ 0x83f0fd0c)
extern const float Undergrowth8DistCoef;  // retail default: 0.0f (@ 0x83f0fd10)
extern const float LeafShadowMargin;  // retail default: 0.0f (@ 0x83f0fd14)
extern const float LeafShadowMarginEx;  // retail default: 0.0f (@ 0x83f0fd18)
extern const float TurfStart;  // retail default: 8.0f (@ 0x83f0fd1c)
extern const float TurfFarPow;  // retail default: 1.0f (@ 0x83f0fd20)
}  // namespace ResFoliageSceneDefaults

pp::VisitResult ResFoliageScene::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResFoliageSceneKeys::Key, m##Key, &ResFoliageScene::m##Key##Override, \
                             Index, ResFoliageSceneDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResFoliageScene, IsEnableUndergrowth4, 0);
    VISIT_FIELD(ResFoliageScene, IsEnableUndergrowth8, 1);
    VISIT_FIELD(ResFoliageScene, IsEnableMoss, 2);
    VISIT_FIELD(ResFoliageScene, IsEnableTurf, 3);
    VISIT_FIELD(ResFoliageScene, IsEnableStone, 4);
    VISIT_FIELD(ResFoliageScene, IsEnableForest, 5);
    VISIT_FIELD(ResFoliageScene, IsEnableFrost, 6);
    VISIT_FIELD(ResFoliageScene, DropParam, 7);
    VISIT_FIELD(ResFoliageScene, TurfDensity, 8);
    VISIT_FIELD(ResFoliageScene, TurfMinBlades, 9);
    VISIT_FIELD(ResFoliageScene, TurfRoughness, 10);
    VISIT_FIELD(ResFoliageScene, TurfShadowAlpha, 11);
    VISIT_FIELD(ResFoliageScene, FrostEmissionRate, 12);
    VISIT_FIELD(ResFoliageScene, ImpostorTransRate, 13);
    VISIT_FIELD(ResFoliageScene, ImpostorTransRateNoShdw, 14);
    VISIT_FIELD(ResFoliageScene, GridSize, 15);
    VISIT_FIELD(ResFoliageScene, FixedProjShdwCull, 16);
    VISIT_FIELD(ResFoliageScene, DisableTurfShdw, 17);
    VISIT_FIELD(ResFoliageScene, DisableLieError, 18);
    VISIT_FIELD(ResFoliageScene, IsExistLakeHylia, 19);
    VISIT_FIELD(ResFoliageScene, DisableBlade, 20);
    VISIT_FIELD(ResFoliageScene, HandheldAggressive, 21);
    VISIT_FIELD(ResFoliageScene, DisableVfocImpostor, 22);
    VISIT_FIELD(ResFoliageScene, MossBoost, 23);
    VISIT_FIELD(ResFoliageScene, StoneBoost, 24);
    VISIT_FIELD(ResFoliageScene, Undergrowth8DistCoef, 25);
    VISIT_FIELD(ResFoliageScene, LeafShadowMargin, 26);
    VISIT_FIELD(ResFoliageScene, LeafShadowMarginEx, 27);
    VISIT_FIELD(ResFoliageScene, TurfStart, 28);
    VISIT_FIELD(ResFoliageScene, TurfFarPow, 29);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage

#include "pp/visitors/foliageParameterVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::foliage {

namespace [[gnu::visibility("hidden")]] ResFoliageSceneFields {
inline constexpr char kIsEnableUndergrowth4[] = "IsEnableUndergrowth4";
inline constexpr char kIsEnableUndergrowth8[] = "IsEnableUndergrowth8";
inline constexpr char kIsEnableMoss[] = "IsEnableMoss";
inline constexpr char kIsEnableTurf[] = "IsEnableTurf";
inline constexpr char kIsEnableStone[] = "IsEnableStone";
inline constexpr char kIsEnableForest[] = "IsEnableForest";
inline constexpr char kIsEnableFrost[] = "IsEnableFrost";
inline constexpr char kDropParam[] = "DropParam";
inline constexpr char kTurfDensity[] = "TurfDensity";
inline constexpr char kTurfMinBlades[] = "TurfMinBlades";
inline constexpr char kTurfRoughness[] = "TurfRoughness";
inline constexpr char kTurfShadowAlpha[] = "TurfShadowAlpha";
inline constexpr char kFrostEmissionRate[] = "FrostEmissionRate";
inline constexpr char kImpostorTransRate[] = "ImpostorTransRate";
inline constexpr char kImpostorTransRateNoShdw[] = "ImpostorTransRateNoShdw";
inline constexpr char kGridSize[] = "GridSize";
inline constexpr char kFixedProjShdwCull[] = "FixedProjShdwCull";
inline constexpr char kDisableTurfShdw[] = "DisableTurfShdw";
inline constexpr char kDisableLieError[] = "DisableLieError";
inline constexpr char kIsExistLakeHylia[] = "IsExistLakeHylia";
inline constexpr char kDisableBlade[] = "DisableBlade";
inline constexpr char kHandheldAggressive[] = "HandheldAggressive";
inline constexpr char kDisableVfocImpostor[] = "DisableVfocImpostor";
inline constexpr char kMossBoost[] = "MossBoost";
inline constexpr char kStoneBoost[] = "StoneBoost";
inline constexpr char kUndergrowth8DistCoef[] = "Undergrowth8DistCoef";
inline constexpr char kLeafShadowMargin[] = "LeafShadowMargin";
inline constexpr char kLeafShadowMarginEx[] = "LeafShadowMarginEx";
inline constexpr char kTurfStart[] = "TurfStart";
inline constexpr char kTurfFarPow[] = "TurfFarPow";

bool& getIsEnableUndergrowth4(ResFoliageScene& owner);
bool& getIsEnableUndergrowth8(ResFoliageScene& owner);
bool& getIsEnableMoss(ResFoliageScene& owner);
bool& getIsEnableTurf(ResFoliageScene& owner);
bool& getIsEnableStone(ResFoliageScene& owner);
bool& getIsEnableForest(ResFoliageScene& owner);
bool& getIsEnableFrost(ResFoliageScene& owner);
sead::SafeString& getDropParam(ResFoliageScene& owner);
float& getTurfDensity(ResFoliageScene& owner);
int& getTurfMinBlades(ResFoliageScene& owner);
float& getTurfRoughness(ResFoliageScene& owner);
float& getTurfShadowAlpha(ResFoliageScene& owner);
float& getFrostEmissionRate(ResFoliageScene& owner);
float& getImpostorTransRate(ResFoliageScene& owner);
float& getImpostorTransRateNoShdw(ResFoliageScene& owner);
float& getGridSize(ResFoliageScene& owner);
bool& getFixedProjShdwCull(ResFoliageScene& owner);
bool& getDisableTurfShdw(ResFoliageScene& owner);
bool& getDisableLieError(ResFoliageScene& owner);
bool& getIsExistLakeHylia(ResFoliageScene& owner);
bool& getDisableBlade(ResFoliageScene& owner);
bool& getHandheldAggressive(ResFoliageScene& owner);
bool& getDisableVfocImpostor(ResFoliageScene& owner);
bool& getMossBoost(ResFoliageScene& owner);
bool& getStoneBoost(ResFoliageScene& owner);
float& getUndergrowth8DistCoef(ResFoliageScene& owner);
float& getLeafShadowMargin(ResFoliageScene& owner);
float& getLeafShadowMarginEx(ResFoliageScene& owner);
float& getTurfStart(ResFoliageScene& owner);
float& getTurfFarPow(ResFoliageScene& owner);
}  // namespace ResFoliageSceneFields

pp::VisitResult visitValues(ResFoliageScene& owner, pp::ValueVisitor& visitor) {
    namespace fields = ResFoliageSceneFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsEnableUndergrowth4>{fields::kIsEnableUndergrowth4},
        pp::AccessorValueField<&fields::getIsEnableUndergrowth8>{fields::kIsEnableUndergrowth8},
        pp::AccessorValueField<&fields::getIsEnableMoss>{fields::kIsEnableMoss},
        pp::AccessorValueField<&fields::getIsEnableTurf>{fields::kIsEnableTurf},
        pp::AccessorValueField<&fields::getIsEnableStone>{fields::kIsEnableStone},
        pp::AccessorValueField<&fields::getIsEnableForest>{fields::kIsEnableForest},
        pp::AccessorValueField<&fields::getIsEnableFrost>{fields::kIsEnableFrost},
        pp::AccessorValueField<&fields::getDropParam>{fields::kDropParam},
        pp::AccessorValueField<&fields::getTurfDensity>{fields::kTurfDensity},
        pp::AccessorValueField<&fields::getTurfMinBlades>{fields::kTurfMinBlades},
        pp::AccessorValueField<&fields::getTurfRoughness>{fields::kTurfRoughness},
        pp::AccessorValueField<&fields::getTurfShadowAlpha>{fields::kTurfShadowAlpha},
        pp::AccessorValueField<&fields::getFrostEmissionRate>{fields::kFrostEmissionRate},
        pp::AccessorValueField<&fields::getImpostorTransRate>{fields::kImpostorTransRate},
        pp::AccessorValueField<&fields::getImpostorTransRateNoShdw>{fields::kImpostorTransRateNoShdw},
        pp::AccessorValueField<&fields::getGridSize>{fields::kGridSize},
        pp::AccessorValueField<&fields::getFixedProjShdwCull>{fields::kFixedProjShdwCull},
        pp::AccessorValueField<&fields::getDisableTurfShdw>{fields::kDisableTurfShdw},
        pp::AccessorValueField<&fields::getDisableLieError>{fields::kDisableLieError},
        pp::AccessorValueField<&fields::getIsExistLakeHylia>{fields::kIsExistLakeHylia},
        pp::AccessorValueField<&fields::getDisableBlade>{fields::kDisableBlade},
        pp::AccessorValueField<&fields::getHandheldAggressive>{fields::kHandheldAggressive},
        pp::AccessorValueField<&fields::getDisableVfocImpostor>{fields::kDisableVfocImpostor},
        pp::AccessorValueField<&fields::getMossBoost>{fields::kMossBoost},
        pp::AccessorValueField<&fields::getStoneBoost>{fields::kStoneBoost},
        pp::AccessorValueField<&fields::getUndergrowth8DistCoef>{fields::kUndergrowth8DistCoef},
        pp::AccessorValueField<&fields::getLeafShadowMargin>{fields::kLeafShadowMargin},
        pp::AccessorValueField<&fields::getLeafShadowMarginEx>{fields::kLeafShadowMarginEx},
        pp::AccessorValueField<&fields::getTurfStart>{fields::kTurfStart},
        pp::AccessorValueField<&fields::getTurfFarPow>{fields::kTurfFarPow});
}

}  // namespace game::foliage

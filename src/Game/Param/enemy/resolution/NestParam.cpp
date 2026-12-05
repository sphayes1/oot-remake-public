#include "game/param/enemy/NestParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::NestParamOutsideOfTerritoryCheckTypeValue>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) NestParamKeys {
inline constexpr char TimeDirectVisitNestBegin[] = "TimeDirectVisitNestBegin";
inline constexpr char TimeDirectVisitNestEnd[] = "TimeDirectVisitNestEnd";
inline constexpr char OutsideOfTerritoryCheckType[] = "OutsideOfTerritoryCheckType";
inline constexpr char TerritoryScaleForRetToHomePos[] = "TerritoryScaleForRetToHomePos";
inline constexpr char EnableHeightScale[] = "EnableHeightScale";
inline constexpr char ConsiderCaveAsOutsideTerritory[] = "ConsiderCaveAsOutsideTerritory";
inline constexpr char InCaveJudgeDist[] = "InCaveJudgeDist";
inline constexpr char IgnoreNonEnemySearchArea[] = "IgnoreNonEnemySearchArea";
inline constexpr char IgnoreZeroTerritory[] = "IgnoreZeroTerritory";
inline constexpr char ZeroTerritoryRadius[] = "ZeroTerritoryRadius";
inline constexpr char ConsiderCaveAsTerritory[] = "ConsiderCaveAsTerritory";
inline constexpr char InvalidCaveAsTerritoryAtNight[] = "InvalidCaveAsTerritoryAtNight";
inline constexpr char InsideCaveJudgeOfsRadius[] = "InsideCaveJudgeOfsRadius";
inline constexpr char InsideCaveRadiusScaleForRetHome[] = "InsideCaveRadiusScaleForRetHome";
inline constexpr char DesableReturnUntilEnterInside[] = "DesableReturnUntilEnterInside";
inline constexpr char OffsetTimeForceReturnToNest[] = "OffsetTimeForceReturnToNest";
inline constexpr char IsKeepFirstVisitNest[] = "IsKeepFirstVisitNest";
inline constexpr char IsCheckAnchorTooFar[] = "IsCheckAnchorTooFar";
}  // namespace NestParamKeys

pp::VisitResult NestParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(NestParamKeys::TimeDirectVisitNestBegin, getTimeDirectVisitNestBegin()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::TimeDirectVisitNestEnd, getTimeDirectVisitNestEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::OutsideOfTerritoryCheckType, getOutsideOfTerritoryCheckType()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::TerritoryScaleForRetToHomePos, getTerritoryScaleForRetToHomePos()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::EnableHeightScale, getEnableHeightScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::ConsiderCaveAsOutsideTerritory, getConsiderCaveAsOutsideTerritory()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::InCaveJudgeDist, getInCaveJudgeDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::IgnoreNonEnemySearchArea, getIgnoreNonEnemySearchArea()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::IgnoreZeroTerritory, getIgnoreZeroTerritory()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::ZeroTerritoryRadius, getZeroTerritoryRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::ConsiderCaveAsTerritory, getConsiderCaveAsTerritory()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::InvalidCaveAsTerritoryAtNight, getInvalidCaveAsTerritoryAtNight()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::InsideCaveJudgeOfsRadius, getInsideCaveJudgeOfsRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::InsideCaveRadiusScaleForRetHome, getInsideCaveRadiusScaleForRetHome()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::DesableReturnUntilEnterInside, getDesableReturnUntilEnterInside()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::OffsetTimeForceReturnToNest, getOffsetTimeForceReturnToNest()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::IsKeepFirstVisitNest, getIsKeepFirstVisitNest()))
        return pp::VisitResult::Stop;
    if (visitor.field(NestParamKeys::IsCheckAnchorTooFar, getIsCheckAnchorTooFar()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

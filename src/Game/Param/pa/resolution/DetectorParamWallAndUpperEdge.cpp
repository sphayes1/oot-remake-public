#include "game/param/pa/DetectorParamWallAndUpperEdge.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::pa::DetectorParamWallAndUpperEdgeDetectWallTopTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamWallAndUpperEdgeKeys {
inline constexpr char FrontWallHitAngleYFromBaseDir[] = "FrontWallHitAngleYFromBaseDir";
inline constexpr char SideMarginOnPreCheckMode[] = "SideMarginOnPreCheckMode";
inline constexpr char CheckWallHeightMax[] = "CheckWallHeightMax";
inline constexpr char PreWallHeightCheckNum[] = "PreWallHeightCheckNum";
inline constexpr char IsIgnoreCharacterHeightStep[] = "IsIgnoreCharacterHeightStep";
inline constexpr char WallHeightCheckPosOfsXZFront[] = "WallHeightCheckPosOfsXZFront";
inline constexpr char WallHeightCheckPosOfsXZBack[] = "WallHeightCheckPosOfsXZBack";
inline constexpr char PermitWallTopAngleDegreeMax[] = "PermitWallTopAngleDegreeMax";
inline constexpr char DetectWallTopType[] = "DetectWallTopType";
inline constexpr char HandPosHalfOfs[] = "HandPosHalfOfs";
inline constexpr char IsEnableWallTopSpaceCheck[] = "IsEnableWallTopSpaceCheck";
inline constexpr char WallTopSpaceCheckWallDirOfs[] = "WallTopSpaceCheckWallDirOfs";
inline constexpr char NeedWallTopSpaceRatio[] = "NeedWallTopSpaceRatio";
inline constexpr char TopSpaceSphereCastRadiusScale[] = "TopSpaceSphereCastRadiusScale";
inline constexpr char IsCheckUpperEdgeDetail[] = "IsCheckUpperEdgeDetail";
inline constexpr char UpperEdgeDetailCheckRadiusScale[] = "UpperEdgeDetailCheckRadiusScale";
inline constexpr char WallThicknessMax[] = "WallThicknessMax";
inline constexpr char IsUseHangSpaceCheck[] = "IsUseHangSpaceCheck";
inline constexpr char CheckHeightLengthFromEdge[] = "CheckHeightLengthFromEdge";
inline constexpr char CheckRadiusScale[] = "CheckRadiusScale";
inline constexpr char EnableWaterHeight[] = "EnableWaterHeight";
}  // namespace DetectorParamWallAndUpperEdgeKeys

pp::VisitResult DetectorParamWallAndUpperEdge::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::SideMarginOnPreCheckMode, getSideMarginOnPreCheckMode())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::CheckWallHeightMax, getCheckWallHeightMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::PreWallHeightCheckNum, getPreWallHeightCheckNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::IsIgnoreCharacterHeightStep, getIsIgnoreCharacterHeightStep()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::WallHeightCheckPosOfsXZFront, getWallHeightCheckPosOfsXZFront()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::WallHeightCheckPosOfsXZBack, getWallHeightCheckPosOfsXZBack()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::PermitWallTopAngleDegreeMax, getPermitWallTopAngleDegreeMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::DetectWallTopType, getDetectWallTopType()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::HandPosHalfOfs, getHandPosHalfOfs()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::IsEnableWallTopSpaceCheck, getIsEnableWallTopSpaceCheck()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::WallTopSpaceCheckWallDirOfs, getWallTopSpaceCheckWallDirOfs()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::NeedWallTopSpaceRatio, getNeedWallTopSpaceRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::TopSpaceSphereCastRadiusScale, getTopSpaceSphereCastRadiusScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::IsCheckUpperEdgeDetail, getIsCheckUpperEdgeDetail()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::UpperEdgeDetailCheckRadiusScale, getUpperEdgeDetailCheckRadiusScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::WallThicknessMax, getWallThicknessMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::IsUseHangSpaceCheck, getIsUseHangSpaceCheck()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::CheckHeightLengthFromEdge, getCheckHeightLengthFromEdge()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::CheckRadiusScale, getCheckRadiusScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamWallAndUpperEdgeKeys::EnableWaterHeight, getEnableWaterHeight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

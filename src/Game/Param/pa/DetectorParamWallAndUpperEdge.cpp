#include "game/param/pa/DetectorParamWallAndUpperEdge.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorParamBase; }
namespace game::pa { class DetectorParamWall; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamWall> { using Type = game::pa::DetectorParamBase; };
template <> struct ParamParent<game::pa::DetectorParamWallAndUpperEdge> { using Type = game::pa::DetectorParamWall; };
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<game::pa::DetectorParamWall>;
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

namespace __attribute__((visibility("hidden"))) DetectorParamWallAndUpperEdgeDefaults {
extern const float FrontWallHitAngleYFromBaseDir;  // retail default: 45.0f (@ 0x83f202b0)
extern const float SideMarginOnPreCheckMode;  // retail default: 0.05f (@ 0x83f202b4)
extern const float CheckWallHeightMax;  // retail default: 2.0f (@ 0x83f202b8)
extern const int PreWallHeightCheckNum;  // retail default: 4 (@ 0x83f202bc)
extern const bool IsIgnoreCharacterHeightStep;  // retail default: false (@ 0x83f202c0)
extern const float WallHeightCheckPosOfsXZFront;  // retail default: 0.1f (@ 0x83f202c4)
extern const float WallHeightCheckPosOfsXZBack;  // retail default: 0.2f (@ 0x83f202c8)
extern const float PermitWallTopAngleDegreeMax;  // retail default: 30.0f (@ 0x83f202cc)
extern const DetectorParamWallAndUpperEdgeDetectWallTopTypeValue DetectWallTopType;
extern const float HandPosHalfOfs;  // retail default: 0.2f (@ 0x83f202d4)
extern const bool IsEnableWallTopSpaceCheck;  // retail default: false (@ 0x83f202d8)
extern const float WallTopSpaceCheckWallDirOfs;  // retail default: 0.1f (@ 0x83f202dc)
extern const float NeedWallTopSpaceRatio;  // retail default: 0.8f (@ 0x83f202e0)
extern const float TopSpaceSphereCastRadiusScale;  // retail default: 0.8f (@ 0x83f202e4)
extern const bool IsCheckUpperEdgeDetail;  // retail default: false (@ 0x83f202e8)
extern const float UpperEdgeDetailCheckRadiusScale;  // retail default: 0.5f (@ 0x83f202ec)
extern const float WallThicknessMax;  // retail default: 0.2f (@ 0x83f202f0)
extern const bool IsUseHangSpaceCheck;  // retail default: false (@ 0x83f202f4)
extern const float CheckHeightLengthFromEdge;  // retail default: 1.0f (@ 0x83f202f8)
extern const float CheckRadiusScale;  // retail default: 1.0f (@ 0x83f202fc)
extern const float EnableWaterHeight;  // retail default: 0.0f (@ 0x83f20300)
}  // namespace DetectorParamWallAndUpperEdgeDefaults

pp::VisitResult DetectorParamWallAndUpperEdge::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 1)>(visitor, this, DetectorParamWallAndUpperEdgeKeys::Key, m##Key, &DetectorParamWallAndUpperEdge::m##Key##Override, \
                             Index, DetectorParamWallAndUpperEdgeDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorParamWall, FrontWallHitAngleYFromBaseDir, 1);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, SideMarginOnPreCheckMode, 0);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, CheckWallHeightMax, 3);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, PreWallHeightCheckNum, 4);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, IsIgnoreCharacterHeightStep, 5);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, WallHeightCheckPosOfsXZFront, 6);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, WallHeightCheckPosOfsXZBack, 7);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, PermitWallTopAngleDegreeMax, 8);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, DetectWallTopType, 10);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, HandPosHalfOfs, 11);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, IsEnableWallTopSpaceCheck, 12);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, WallTopSpaceCheckWallDirOfs, 13);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, NeedWallTopSpaceRatio, 14);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, TopSpaceSphereCastRadiusScale, 15);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, IsCheckUpperEdgeDetail, 16);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, UpperEdgeDetailCheckRadiusScale, 17);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, WallThicknessMax, 18);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, IsUseHangSpaceCheck, 19);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, CheckHeightLengthFromEdge, 21);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, CheckRadiusScale, 22);
    VISIT_FIELD(DetectorParamWallAndUpperEdge, EnableWaterHeight, 23);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

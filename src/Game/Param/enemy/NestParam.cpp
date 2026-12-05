#include "game/param/enemy/NestParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::enemy::NestParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::NestParamOutsideOfTerritoryCheckTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) NestParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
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

namespace __attribute__((visibility("hidden"))) NestParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const float TimeDirectVisitNestBegin;  // retail default: 21.0f (@ 0x83f16608)
extern const float TimeDirectVisitNestEnd;  // retail default: 6.0f (@ 0x83f1660c)
extern const NestParamOutsideOfTerritoryCheckTypeValue OutsideOfTerritoryCheckType;
extern const float TerritoryScaleForRetToHomePos;  // retail default: 0.8f (@ 0x83f16614)
extern const bool EnableHeightScale;  // retail default: false (@ 0x83f16618)
extern const bool ConsiderCaveAsOutsideTerritory;  // retail default: false (@ 0x83f16619)
extern const float InCaveJudgeDist;  // retail default: 0.0f (@ 0x83f1661c)
extern const bool IgnoreNonEnemySearchArea;  // retail default: false (@ 0x83f16620)
extern const bool IgnoreZeroTerritory;  // retail default: false (@ 0x83f16621)
extern const float ZeroTerritoryRadius;  // retail default: 5.0f (@ 0x83f16624)
extern const bool ConsiderCaveAsTerritory;  // retail default: false (@ 0x83f16628)
extern const bool InvalidCaveAsTerritoryAtNight;  // retail default: false (@ 0x83f16629)
extern const float InsideCaveJudgeOfsRadius;  // retail default: 0.0f (@ 0x83f1662c)
extern const float InsideCaveRadiusScaleForRetHome;  // retail default: 1.0f (@ 0x83f16630)
extern const bool DesableReturnUntilEnterInside;  // retail default: false (@ 0x83f16634)
extern const float OffsetTimeForceReturnToNest;  // retail default: 0.0f (@ 0x83f16638)
extern const bool IsKeepFirstVisitNest;  // retail default: false (@ 0x83f1663c)
extern const bool IsCheckAnchorTooFar;  // retail default: false (@ 0x83f1663d)
}  // namespace NestParamDefaults

pp::VisitResult NestParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, NestParamKeys::Key, m##Key, &NestParam::m##Key##Override, \
                             Index, NestParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(NestParam, TimeDirectVisitNestBegin, 0);
    VISIT_FIELD(NestParam, TimeDirectVisitNestEnd, 1);
    VISIT_FIELD(NestParam, OutsideOfTerritoryCheckType, 2);
    VISIT_FIELD(NestParam, TerritoryScaleForRetToHomePos, 5);
    VISIT_FIELD(NestParam, EnableHeightScale, 6);
    VISIT_FIELD(NestParam, ConsiderCaveAsOutsideTerritory, 7);
    VISIT_FIELD(NestParam, InCaveJudgeDist, 8);
    VISIT_FIELD(NestParam, IgnoreNonEnemySearchArea, 9);
    VISIT_FIELD(NestParam, IgnoreZeroTerritory, 10);
    VISIT_FIELD(NestParam, ZeroTerritoryRadius, 11);
    VISIT_FIELD(NestParam, ConsiderCaveAsTerritory, 12);
    VISIT_FIELD(NestParam, InvalidCaveAsTerritoryAtNight, 13);
    VISIT_FIELD(NestParam, InsideCaveJudgeOfsRadius, 14);
    VISIT_FIELD(NestParam, InsideCaveRadiusScaleForRetHome, 15);
    VISIT_FIELD(NestParam, DesableReturnUntilEnterInside, 16);
    VISIT_FIELD(NestParam, OffsetTimeForceReturnToNest, 17);
    VISIT_FIELD(NestParam, IsKeepFirstVisitNest, 18);
    VISIT_FIELD(NestParam, IsCheckAnchorTooFar, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

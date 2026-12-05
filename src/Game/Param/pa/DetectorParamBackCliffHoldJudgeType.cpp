#include "game/param/pa/DetectorParamBackCliffHoldJudgeType.h"

namespace game::pa { class DetectorParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamBackCliffHoldJudgeType> { using Type = game::pa::DetectorParamBase; };
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamBackCliffHoldJudgeTypeKeys {
inline constexpr char RelatedWallAndUpperEdgeKey[] = "RelatedWallAndUpperEdgeKey";
inline constexpr char HeightCheckLength[] = "HeightCheckLength";
inline constexpr char PermitGroundAngleDegree[] = "PermitGroundAngleDegree";
}  // namespace DetectorParamBackCliffHoldJudgeTypeKeys

namespace __attribute__((visibility("hidden"))) DetectorParamBackCliffHoldJudgeTypeDefaults {
extern const sead::SafeString RelatedWallAndUpperEdgeKey;
extern const float HeightCheckLength;  // retail default: 10.0f (@ 0x83f20144)
extern const float PermitGroundAngleDegree;  // retail default: 70.0f (@ 0x83f20148)
}  // namespace DetectorParamBackCliffHoldJudgeTypeDefaults

pp::VisitResult DetectorParamBackCliffHoldJudgeType::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DetectorParamBackCliffHoldJudgeTypeKeys::Key, m##Key, &DetectorParamBackCliffHoldJudgeType::m##Key##Override, \
                             Index, DetectorParamBackCliffHoldJudgeTypeDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorParamBackCliffHoldJudgeType, RelatedWallAndUpperEdgeKey, 0);
    VISIT_FIELD(DetectorParamBackCliffHoldJudgeType, HeightCheckLength, 2);
    VISIT_FIELD(DetectorParamBackCliffHoldJudgeType, PermitGroundAngleDegree, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

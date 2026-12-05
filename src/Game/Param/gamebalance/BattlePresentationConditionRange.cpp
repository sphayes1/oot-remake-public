#include "game/param/gamebalance/BattlePresentationConditionRange.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gamebalance::BattlePresentationConditionRange> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::gamebalance::BattlePresentationConditionRangeRangeTypeValue>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) BattlePresentationConditionRangeKeys {
inline constexpr char RangeType[] = "RangeType";
inline constexpr char RangeRadius[] = "RangeRadius";
inline constexpr char FinishRangeRadiusOffset[] = "FinishRangeRadiusOffset";
inline constexpr char RangeY[] = "RangeY";
inline constexpr char FinishRangeYOffset[] = "FinishRangeYOffset";
}  // namespace BattlePresentationConditionRangeKeys

namespace __attribute__((visibility("hidden"))) BattlePresentationConditionRangeDefaults {
extern const BattlePresentationConditionRangeRangeTypeValue RangeType;
extern const float RangeRadius;  // retail default: 10.0f (@ 0x83f21dc0)
extern const float FinishRangeRadiusOffset;  // retail default: 2.0f (@ 0x83f21dc4)
extern const float RangeY;  // retail default: 0.0f (@ 0x83f21dc8)
extern const float FinishRangeYOffset;  // retail default: 0.0f (@ 0x83f21dcc)
}  // namespace BattlePresentationConditionRangeDefaults

pp::VisitResult BattlePresentationConditionRange::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BattlePresentationConditionRangeKeys::Key, m##Key, &BattlePresentationConditionRange::m##Key##Override, \
                             Index, BattlePresentationConditionRangeDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BattlePresentationConditionRange, RangeType, 0);
    VISIT_FIELD(BattlePresentationConditionRange, RangeRadius, 1);
    VISIT_FIELD(BattlePresentationConditionRange, FinishRangeRadiusOffset, 2);
    VISIT_FIELD(BattlePresentationConditionRange, RangeY, 3);
    VISIT_FIELD(BattlePresentationConditionRange, FinishRangeYOffset, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance

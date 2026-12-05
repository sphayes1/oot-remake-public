#include "game/param/enemy/BossEventStartParam.h"

namespace pp {
template <> struct ParamParent<game::enemy::BossEventStartParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::BossEventStartParamEventStartConditionTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) BossEventStartParamKeys {
inline constexpr char EventStartConditionType[] = "EventStartConditionType";
inline constexpr char EventName[] = "EventName";
inline constexpr char EventStartLifePercent[] = "EventStartLifePercent";
inline constexpr char EventNameInDreamWorld[] = "EventNameInDreamWorld";
}  // namespace BossEventStartParamKeys

namespace __attribute__((visibility("hidden"))) BossEventStartParamDefaults {
extern const BossEventStartParamEventStartConditionTypeValue EventStartConditionType;
extern const sead::SafeString EventName;
extern const float EventStartLifePercent;  // retail default: 0.5f (@ 0x83f1dadc)
extern const sead::SafeString EventNameInDreamWorld;
}  // namespace BossEventStartParamDefaults

pp::VisitResult BossEventStartParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, BossEventStartParamKeys::Key, m##Key, &BossEventStartParam::m##Key##Override, \
                             Index, BossEventStartParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BossEventStartParam, EventStartConditionType, 0);
    VISIT_FIELD(BossEventStartParam, EventName, 1);
    VISIT_FIELD(BossEventStartParam, EventStartLifePercent, 2);
    VISIT_FIELD(BossEventStartParam, EventNameInDreamWorld, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

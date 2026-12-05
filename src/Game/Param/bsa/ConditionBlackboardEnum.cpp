#include "game/param/bsa/ConditionBlackboardEnum.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionBlackboardEnum> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionBlackboardEnumKeys {
inline constexpr char BlackboardParamTable[] = "BlackboardParamTable";
inline constexpr char Key[] = "Key";
inline constexpr char Value[] = "Value";
}  // namespace ConditionBlackboardEnumKeys

namespace __attribute__((visibility("hidden"))) ConditionBlackboardEnumDefaults {
extern const sead::SafeString BlackboardParamTable;
extern const sead::SafeString Key;
extern const int Value;  // retail default: 0 (@ 0x83f12dd4)
}  // namespace ConditionBlackboardEnumDefaults

pp::VisitResult ConditionBlackboardEnum::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ConditionBlackboardEnumKeys::Key, m##Key, &ConditionBlackboardEnum::m##Key##Override, \
                             Index, ConditionBlackboardEnumDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConditionBlackboardEnum, BlackboardParamTable, 0);
    VISIT_FIELD(ConditionBlackboardEnum, Key, 1);
    VISIT_FIELD(ConditionBlackboardEnum, Value, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

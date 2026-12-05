#include "game/param/drop/DropSubTable.h"

namespace pp {
template <> struct ParamParent<game::drop::DropSubTable> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::drop::DropSubTableInitialPostureTypeValue>;
extern template class TypedParam<game::drop::DropSubTableInitialVelocityTypeValue>;
extern template class TypedParam<game::drop::DropSubTableLotteryTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropSubTableKeys {
inline constexpr char LotteryType[] = "LotteryType";
inline constexpr char InitialPostureType[] = "InitialPostureType";
inline constexpr char InitialVelocityType[] = "InitialVelocityType";
inline constexpr char TargetBoneName[] = "TargetBoneName";
inline constexpr char IgnoreOuterBoundary[] = "IgnoreOuterBoundary";
}  // namespace DropSubTableKeys

namespace __attribute__((visibility("hidden"))) DropSubTableDefaults {
extern const DropSubTableLotteryTypeValue LotteryType;
extern const DropSubTableInitialPostureTypeValue InitialPostureType;
extern const DropSubTableInitialVelocityTypeValue InitialVelocityType;
extern const sead::SafeString TargetBoneName;
extern const bool IgnoreOuterBoundary;  // retail default: false (@ 0x83f1d444)
}  // namespace DropSubTableDefaults

pp::VisitResult DropSubTable::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DropSubTableKeys::Key, m##Key, &DropSubTable::m##Key##Override, \
                             Index, DropSubTableDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DropSubTable, LotteryType, 0);
    VISIT_FIELD(DropSubTable, InitialPostureType, 5);
    VISIT_FIELD(DropSubTable, InitialVelocityType, 6);
    VISIT_FIELD(DropSubTable, TargetBoneName, 7);
    VISIT_FIELD(DropSubTable, IgnoreOuterBoundary, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

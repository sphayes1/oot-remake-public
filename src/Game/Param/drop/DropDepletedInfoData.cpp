#include "game/param/drop/DropDepletedInfoData.h"

namespace pp {
template <> struct ParamParent<game::drop::DropDepletedInfoData> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropDepletedInfoDataKeys {
inline constexpr char AddProbability[] = "AddProbability";
inline constexpr char BadLuckValueMedian[] = "BadLuckValueMedian";
inline constexpr char BadLuckValueUpperAndLowerLimit[] = "BadLuckValueUpperAndLowerLimit";
}  // namespace DropDepletedInfoDataKeys

namespace __attribute__((visibility("hidden"))) DropDepletedInfoDataDefaults {
extern const int AddProbability;  // retail default: 10 (@ 0x83f1d398)
extern const int BadLuckValueMedian;  // retail default: 20 (@ 0x83f1d39c)
extern const int BadLuckValueUpperAndLowerLimit;  // retail default: 2 (@ 0x83f1d3a0)
}  // namespace DropDepletedInfoDataDefaults

pp::VisitResult DropDepletedInfoData::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DropDepletedInfoDataKeys::Key, m##Key, &DropDepletedInfoData::m##Key##Override, \
                             Index, DropDepletedInfoDataDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DropDepletedInfoData, AddProbability, 1);
    VISIT_FIELD(DropDepletedInfoData, BadLuckValueMedian, 2);
    VISIT_FIELD(DropDepletedInfoData, BadLuckValueUpperAndLowerLimit, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

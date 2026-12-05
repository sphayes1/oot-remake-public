#include "game/param/drop/DropDepletedInfoData.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropDepletedInfoDataKeys {
inline constexpr char AddProbability[] = "AddProbability";
inline constexpr char BadLuckValueMedian[] = "BadLuckValueMedian";
inline constexpr char BadLuckValueUpperAndLowerLimit[] = "BadLuckValueUpperAndLowerLimit";
}  // namespace DropDepletedInfoDataKeys

pp::VisitResult DropDepletedInfoData::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DropDepletedInfoDataKeys::AddProbability, getAddProbability())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DropDepletedInfoDataKeys::BadLuckValueMedian, getBadLuckValueMedian()))
        return pp::VisitResult::Stop;
    if (visitor.field(DropDepletedInfoDataKeys::BadLuckValueUpperAndLowerLimit, getBadLuckValueUpperAndLowerLimit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

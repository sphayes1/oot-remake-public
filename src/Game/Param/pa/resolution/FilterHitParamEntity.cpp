#include "game/param/pa/FilterHitParamEntity.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) FilterHitParamEntityKeys {
inline constexpr char IsUseDistanceLimit[] = "IsUseDistanceLimit";
inline constexpr char DistanceLimit[] = "DistanceLimit";
}  // namespace FilterHitParamEntityKeys

pp::VisitResult FilterHitParamEntity::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(FilterHitParamEntityKeys::IsUseDistanceLimit, getIsUseDistanceLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(FilterHitParamEntityKeys::DistanceLimit, getDistanceLimit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

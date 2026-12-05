#include "game/param/gfx/DynamicResolutionEachLevelParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) DynamicResolutionEachLevelParamKeys {
inline constexpr char ResolutionReduceScale[] = "ResolutionReduceScale";
inline constexpr char Priority[] = "Priority";
}  // namespace DynamicResolutionEachLevelParamKeys

pp::VisitResult DynamicResolutionEachLevelParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DynamicResolutionEachLevelParamKeys::ResolutionReduceScale, getResolutionReduceScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(DynamicResolutionEachLevelParamKeys::Priority, getPriority()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

#include "game/param/object/TunnelOcclusionParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) TunnelOcclusionParamKeys {
inline constexpr char MinAddDistance[] = "MinAddDistance";
inline constexpr char MaxAddDistance[] = "MaxAddDistance";
}  // namespace TunnelOcclusionParamKeys

pp::VisitResult TunnelOcclusionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(TunnelOcclusionParamKeys::MinAddDistance, getMinAddDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(TunnelOcclusionParamKeys::MaxAddDistance, getMaxAddDistance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object

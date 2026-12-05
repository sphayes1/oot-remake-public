#include "game/param/area/AreaParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::area {

namespace __attribute__((visibility("hidden"))) AreaParamKeys {
inline constexpr char IsSetLayerAuto[] = "IsSetLayerAuto";
}  // namespace AreaParamKeys

pp::VisitResult AreaParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(AreaParamKeys::IsSetLayerAuto, getIsSetLayerAuto()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::area

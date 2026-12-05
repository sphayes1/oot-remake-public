#include "game/param/component/SameBoneModelBindParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SameBoneModelBindParamKeys {
inline constexpr char IsWorldMtxBind[] = "IsWorldMtxBind";
}  // namespace SameBoneModelBindParamKeys

pp::VisitResult SameBoneModelBindParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SameBoneModelBindParamKeys::IsWorldMtxBind, getIsWorldMtxBind()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

#include "game/param/alto/ShapeParamList.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) ShapeParamListKeys {
inline constexpr char IsUseExperimental[] = "IsUseExperimental";
}  // namespace ShapeParamListKeys

pp::VisitResult ShapeParamList::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ShapeParamListKeys::IsUseExperimental, getIsUseExperimental()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto

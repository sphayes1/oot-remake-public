#include "game/param/phive/ClothParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothParamKeys {
inline constexpr char HktPath[] = "HktPath";
}  // namespace ClothParamKeys

pp::VisitResult ClothParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ClothParamKeys::HktPath, getHktPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

#include "game/param/phive/ClothNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Path[] = "Path";
}  // namespace ClothNamePathUnitParamKeys

pp::VisitResult ClothNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ClothNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClothNamePathUnitParamKeys::Path, getPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

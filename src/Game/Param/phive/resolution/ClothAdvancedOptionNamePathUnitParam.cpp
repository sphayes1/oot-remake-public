#include "game/param/phive/ClothAdvancedOptionNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothAdvancedOptionNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ClothAdvancedOptionNamePathUnitParamKeys

pp::VisitResult ClothAdvancedOptionNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ClothAdvancedOptionNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ClothAdvancedOptionNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

#include "game/param/phive/LookingControllerNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookingControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char IsDefaultController[] = "IsDefaultController";
}  // namespace LookingControllerNamePathUnitParamKeys

pp::VisitResult LookingControllerNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LookingControllerNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookingControllerNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookingControllerNamePathUnitParamKeys::IsDefaultController, getIsDefaultController()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

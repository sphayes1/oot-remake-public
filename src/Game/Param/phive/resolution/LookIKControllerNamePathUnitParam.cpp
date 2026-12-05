#include "game/param/phive/LookIKControllerNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char LookingControllerName[] = "LookingControllerName";
}  // namespace LookIKControllerNamePathUnitParamKeys

pp::VisitResult LookIKControllerNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LookIKControllerNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKControllerNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKControllerNamePathUnitParamKeys::LookingControllerName, getLookingControllerName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

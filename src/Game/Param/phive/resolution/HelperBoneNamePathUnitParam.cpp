#include "game/param/phive/HelperBoneNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBoneNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace HelperBoneNamePathUnitParamKeys

pp::VisitResult HelperBoneNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HelperBoneNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(HelperBoneNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

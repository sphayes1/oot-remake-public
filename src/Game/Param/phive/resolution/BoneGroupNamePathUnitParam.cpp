#include "game/param/phive/BoneGroupNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneGroupNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace BoneGroupNamePathUnitParamKeys

pp::VisitResult BoneGroupNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BoneGroupNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneGroupNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

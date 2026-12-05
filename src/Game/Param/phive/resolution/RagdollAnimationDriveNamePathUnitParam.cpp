#include "game/param/phive/RagdollAnimationDriveNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollAnimationDriveNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RagdollAnimationDriveNamePathUnitParamKeys

pp::VisitResult RagdollAnimationDriveNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RagdollAnimationDriveNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

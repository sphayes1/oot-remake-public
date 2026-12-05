#include "game/param/phive/RagdollOperationNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollOperationNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RagdollOperationNamePathUnitParamKeys

pp::VisitResult RagdollOperationNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RagdollOperationNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollOperationNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

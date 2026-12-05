#include "game/param/phive/RagdollStructureNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollStructureNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RagdollStructureNamePathUnitParamKeys

pp::VisitResult RagdollStructureNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RagdollStructureNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollStructureNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

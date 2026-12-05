#include "game/param/phive/RagdollReactionNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollReactionNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Path[] = "Path";
inline constexpr char FilePath[] = "FilePath";
}  // namespace RagdollReactionNamePathUnitParamKeys

pp::VisitResult RagdollReactionNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RagdollReactionNamePathUnitParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionNamePathUnitParamKeys::Path, getPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollReactionNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

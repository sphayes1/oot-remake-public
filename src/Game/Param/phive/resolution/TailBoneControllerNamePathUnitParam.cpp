#include "game/param/phive/TailBoneControllerNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace TailBoneControllerNamePathUnitParamKeys

pp::VisitResult TailBoneControllerNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TailBoneControllerNamePathUnitParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(TailBoneControllerNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

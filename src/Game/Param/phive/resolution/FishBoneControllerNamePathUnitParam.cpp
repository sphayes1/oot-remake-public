#include "game/param/phive/FishBoneControllerNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) FishBoneControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Path[] = "Path";
inline constexpr char FilePath[] = "FilePath";
}  // namespace FishBoneControllerNamePathUnitParamKeys

pp::VisitResult FishBoneControllerNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FishBoneControllerNamePathUnitParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FishBoneControllerNamePathUnitParamKeys::Path, getPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishBoneControllerNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

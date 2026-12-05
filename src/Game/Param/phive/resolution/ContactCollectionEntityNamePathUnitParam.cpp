#include "game/param/phive/ContactCollectionEntityNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ContactCollectionEntityNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ContactCollectionEntityNamePathUnitParamKeys

pp::VisitResult ContactCollectionEntityNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ContactCollectionEntityNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ContactCollectionEntityNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

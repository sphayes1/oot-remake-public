#include "game/param/phive/ContactCollectionSensorNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ContactCollectionSensorNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ContactCollectionSensorNamePathUnitParamKeys

pp::VisitResult ContactCollectionSensorNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ContactCollectionSensorNamePathUnitParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ContactCollectionSensorNamePathUnitParamKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

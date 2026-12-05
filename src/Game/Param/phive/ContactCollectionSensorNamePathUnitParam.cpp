#include "game/param/phive/ContactCollectionSensorNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::ContactCollectionSensorNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ContactCollectionSensorNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ContactCollectionSensorNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) ContactCollectionSensorNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace ContactCollectionSensorNamePathUnitParamDefaults

pp::VisitResult ContactCollectionSensorNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ContactCollectionSensorNamePathUnitParam>(this, ContactCollectionSensorNamePathUnitParamKeys::Name, mName,
            &ContactCollectionSensorNamePathUnitParam::mNameOverride, 0, ContactCollectionSensorNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ContactCollectionSensorNamePathUnitParam>(this, ContactCollectionSensorNamePathUnitParamKeys::FilePath, mFilePath,
            &ContactCollectionSensorNamePathUnitParam::mFilePathOverride, 1, ContactCollectionSensorNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

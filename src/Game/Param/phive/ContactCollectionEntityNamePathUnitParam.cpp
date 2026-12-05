#include "game/param/phive/ContactCollectionEntityNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::ContactCollectionEntityNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ContactCollectionEntityNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ContactCollectionEntityNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) ContactCollectionEntityNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace ContactCollectionEntityNamePathUnitParamDefaults

pp::VisitResult ContactCollectionEntityNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ContactCollectionEntityNamePathUnitParam>(this, ContactCollectionEntityNamePathUnitParamKeys::Name, mName,
            &ContactCollectionEntityNamePathUnitParam::mNameOverride, 0, ContactCollectionEntityNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ContactCollectionEntityNamePathUnitParam>(this, ContactCollectionEntityNamePathUnitParamKeys::FilePath, mFilePath,
            &ContactCollectionEntityNamePathUnitParam::mFilePathOverride, 1, ContactCollectionEntityNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

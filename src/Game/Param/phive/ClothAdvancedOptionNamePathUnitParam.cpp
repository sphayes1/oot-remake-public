#include "game/param/phive/ClothAdvancedOptionNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::ClothAdvancedOptionNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothAdvancedOptionNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ClothAdvancedOptionNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) ClothAdvancedOptionNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace ClothAdvancedOptionNamePathUnitParamDefaults

pp::VisitResult ClothAdvancedOptionNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ClothAdvancedOptionNamePathUnitParam>(this, ClothAdvancedOptionNamePathUnitParamKeys::Name, mName,
            &ClothAdvancedOptionNamePathUnitParam::mNameOverride, 0, ClothAdvancedOptionNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ClothAdvancedOptionNamePathUnitParam>(this, ClothAdvancedOptionNamePathUnitParamKeys::FilePath, mFilePath,
            &ClothAdvancedOptionNamePathUnitParam::mFilePathOverride, 1, ClothAdvancedOptionNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

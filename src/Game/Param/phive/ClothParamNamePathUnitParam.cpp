#include "game/param/phive/ClothParamNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::ClothParamNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothParamNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ClothParamNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) ClothParamNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace ClothParamNamePathUnitParamDefaults

pp::VisitResult ClothParamNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ClothParamNamePathUnitParam>(this, ClothParamNamePathUnitParamKeys::Name, mName,
            &ClothParamNamePathUnitParam::mNameOverride, 0, ClothParamNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ClothParamNamePathUnitParam>(this, ClothParamNamePathUnitParamKeys::FilePath, mFilePath,
            &ClothParamNamePathUnitParam::mFilePathOverride, 1, ClothParamNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

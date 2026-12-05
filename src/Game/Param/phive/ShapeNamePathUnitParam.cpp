#include "game/param/phive/ShapeNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::ShapeNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ShapeNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) ShapeNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace ShapeNamePathUnitParamDefaults

pp::VisitResult ShapeNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ShapeNamePathUnitParam>(this, ShapeNamePathUnitParamKeys::Name, mName,
            &ShapeNamePathUnitParam::mNameOverride, 0, ShapeNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ShapeNamePathUnitParam>(this, ShapeNamePathUnitParamKeys::FilePath, mFilePath,
            &ShapeNamePathUnitParam::mFilePathOverride, 1, ShapeNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

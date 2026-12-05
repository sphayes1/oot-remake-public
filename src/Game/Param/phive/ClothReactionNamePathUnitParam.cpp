#include "game/param/phive/ClothReactionNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::ClothReactionNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothReactionNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ClothReactionNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) ClothReactionNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
}  // namespace ClothReactionNamePathUnitParamDefaults

pp::VisitResult ClothReactionNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ClothReactionNamePathUnitParam>(this, ClothReactionNamePathUnitParamKeys::Name, mName,
            &ClothReactionNamePathUnitParam::mNameOverride, 0, ClothReactionNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ClothReactionNamePathUnitParam>(this, ClothReactionNamePathUnitParamKeys::FilePath, mFilePath,
            &ClothReactionNamePathUnitParam::mFilePathOverride, 1, ClothReactionNamePathUnitParamDefaults::FilePath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

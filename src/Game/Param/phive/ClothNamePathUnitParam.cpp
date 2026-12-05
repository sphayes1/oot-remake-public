#include "game/param/phive/ClothNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::ClothNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Path[] = "Path";
}  // namespace ClothNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) ClothNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString Path;
}  // namespace ClothNamePathUnitParamDefaults

pp::VisitResult ClothNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ClothNamePathUnitParam>(this, ClothNamePathUnitParamKeys::Name, mName,
            &ClothNamePathUnitParam::mNameOverride, 0, ClothNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<ClothNamePathUnitParam>(this, ClothNamePathUnitParamKeys::Path, mPath,
            &ClothNamePathUnitParam::mPathOverride, 1, ClothNamePathUnitParamDefaults::Path))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

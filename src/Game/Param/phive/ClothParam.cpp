#include "game/param/phive/ClothParam.h"

namespace pp {
template <> struct ParamParent<phive::ClothParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::ClothParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothParamKeys {
inline constexpr char HktPath[] = "HktPath";
}  // namespace ClothParamKeys

namespace __attribute__((visibility("hidden"))) ClothParamDefaults {
extern const sead::SafeString HktPath;
}  // namespace ClothParamDefaults

pp::VisitResult ClothParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ClothParam>(this, ClothParamKeys::HktPath, mHktPath,
            &ClothParam::mHktPathOverride, 2, ClothParamDefaults::HktPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

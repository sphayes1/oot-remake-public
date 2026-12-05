#include "game/param/phive/InteractiveFloorArrayUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::InteractiveFloorArrayUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) InteractiveFloorArrayUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char HasInteractiveFloorDrawData[] = "HasInteractiveFloorDrawData";
}  // namespace InteractiveFloorArrayUnitParamKeys

namespace __attribute__((visibility("hidden"))) InteractiveFloorArrayUnitParamDefaults {
extern const sead::SafeString Name;
extern const bool HasInteractiveFloorDrawData;  // retail default: false (@ 0x83f8a8e8)
}  // namespace InteractiveFloorArrayUnitParamDefaults

pp::VisitResult InteractiveFloorArrayUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<InteractiveFloorArrayUnitParam>(this, InteractiveFloorArrayUnitParamKeys::Name, mName,
            &InteractiveFloorArrayUnitParam::mNameOverride, 0, InteractiveFloorArrayUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<InteractiveFloorArrayUnitParam>(this, InteractiveFloorArrayUnitParamKeys::HasInteractiveFloorDrawData, mHasInteractiveFloorDrawData,
            &InteractiveFloorArrayUnitParam::mHasInteractiveFloorDrawDataOverride, 2, InteractiveFloorArrayUnitParamDefaults::HasInteractiveFloorDrawData))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

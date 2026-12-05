#include "game/param/phive/ShapeParam.h"

namespace pp {
template <> struct ParamParent<phive::ShapeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeParamKeys {
inline constexpr char UseInstancingCompound[] = "UseInstancingCompound";
inline constexpr char TrackingBoneName[] = "TrackingBoneName";
inline constexpr char EnableBreakableShapeCompound[] = "EnableBreakableShapeCompound";
}  // namespace ShapeParamKeys

namespace __attribute__((visibility("hidden"))) ShapeParamDefaults {
extern const bool UseInstancingCompound;  // retail default: false (@ 0x83f8bccc)
extern const sead::SafeString TrackingBoneName;
extern const bool EnableBreakableShapeCompound;  // retail default: false (@ 0x83f8bccd)
}  // namespace ShapeParamDefaults

pp::VisitResult ShapeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ShapeParamKeys::Key, m##Key, &ShapeParam::m##Key##Override, \
                             Index, ShapeParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShapeParam, UseInstancingCompound, 12);
    VISIT_FIELD(ShapeParam, TrackingBoneName, 14);
    VISIT_FIELD(ShapeParam, EnableBreakableShapeCompound, 16);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive

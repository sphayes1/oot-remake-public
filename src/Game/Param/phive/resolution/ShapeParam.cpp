#include "game/param/phive/ShapeParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeParamKeys {
inline constexpr char UseInstancingCompound[] = "UseInstancingCompound";
inline constexpr char TrackingBoneName[] = "TrackingBoneName";
inline constexpr char EnableBreakableShapeCompound[] = "EnableBreakableShapeCompound";
}  // namespace ShapeParamKeys

pp::VisitResult ShapeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ShapeParamKeys::UseInstancingCompound, getUseInstancingCompound())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::TrackingBoneName, getTrackingBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::EnableBreakableShapeCompound, getEnableBreakableShapeCompound()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

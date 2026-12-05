#include "game/param/phive/ShapeUnitPolytopeParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitPolytopeParamKeys {
inline constexpr char ConvexRadius[] = "ConvexRadius";
inline constexpr char ShrinkByRadius[] = "ShrinkByRadius";
}  // namespace ShapeUnitPolytopeParamKeys

pp::VisitResult ShapeUnitPolytopeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ShapeUnitPolytopeParamKeys::ConvexRadius, getConvexRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeUnitPolytopeParamKeys::ShrinkByRadius, getShrinkByRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive

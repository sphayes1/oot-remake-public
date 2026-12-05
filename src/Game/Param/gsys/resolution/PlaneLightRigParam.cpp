#include "game/param/gsys/PlaneLightRigParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) PlaneLightRigParamKeys {
inline constexpr char Type[] = "Type";
inline constexpr char SourceSize[] = "SourceSize";
inline constexpr char Normal[] = "Normal";
inline constexpr char Tangent[] = "Tangent";
inline constexpr char IsFollowDir[] = "IsFollowDir";
}  // namespace PlaneLightRigParamKeys

pp::VisitResult PlaneLightRigParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PlaneLightRigParamKeys::Type, getType()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlaneLightRigParamKeys::SourceSize, getSourceSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlaneLightRigParamKeys::Normal, getNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlaneLightRigParamKeys::Tangent, getTangent()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlaneLightRigParamKeys::IsFollowDir, getIsFollowDir()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys

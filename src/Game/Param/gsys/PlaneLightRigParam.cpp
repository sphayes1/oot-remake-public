#include "game/param/gsys/PlaneLightRigParam.h"

namespace gsys { class LightRigBaseParam; }

namespace pp {
template <> struct ParamParent<gsys::PlaneLightRigParam> { using Type = gsys::LightRigBaseParam; };
extern template class ParamClassInfo<gsys::LightRigBaseParam>;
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

namespace __attribute__((visibility("hidden"))) PlaneLightRigParamDefaults {
extern const int Type;  // retail default: 0 (@ 0x83f4abf4)
extern const sead::Vector2f SourceSize;
extern const sead::Vector3f Normal;
extern const sead::Vector3f Tangent;
extern const bool IsFollowDir;  // retail default: true (@ 0x83f4ac18)
}  // namespace PlaneLightRigParamDefaults

pp::VisitResult PlaneLightRigParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, PlaneLightRigParamKeys::Key, m##Key, &PlaneLightRigParam::m##Key##Override, \
                             Index, PlaneLightRigParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlaneLightRigParam, Type, 0);
    VISIT_FIELD(PlaneLightRigParam, SourceSize, 1);
    VISIT_FIELD(PlaneLightRigParam, Normal, 2);
    VISIT_FIELD(PlaneLightRigParam, Tangent, 3);
    VISIT_FIELD(PlaneLightRigParam, IsFollowDir, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace gsys

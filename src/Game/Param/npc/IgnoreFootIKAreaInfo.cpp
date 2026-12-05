#include "game/param/npc/IgnoreFootIKAreaInfo.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::npc::IgnoreFootIKAreaInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) IgnoreFootIKAreaInfoKeys {
inline constexpr char Description[] = "Description";
inline constexpr char Pos[] = "Pos";
inline constexpr char Radius[] = "Radius";
}  // namespace IgnoreFootIKAreaInfoKeys

namespace __attribute__((visibility("hidden"))) IgnoreFootIKAreaInfoDefaults {
extern const sead::SafeString Description;
extern const sead::Vector3f Pos;
extern const float Radius;  // retail default: 1.0f (@ 0x83f246c0)
}  // namespace IgnoreFootIKAreaInfoDefaults

pp::VisitResult IgnoreFootIKAreaInfo::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, IgnoreFootIKAreaInfoKeys::Key, m##Key, &IgnoreFootIKAreaInfo::m##Key##Override, \
                             Index, IgnoreFootIKAreaInfoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(IgnoreFootIKAreaInfo, Description, 0);
    VISIT_FIELD(IgnoreFootIKAreaInfo, Pos, 1);
    VISIT_FIELD(IgnoreFootIKAreaInfo, Radius, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

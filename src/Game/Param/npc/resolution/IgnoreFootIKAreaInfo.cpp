#include "game/param/npc/IgnoreFootIKAreaInfo.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) IgnoreFootIKAreaInfoKeys {
inline constexpr char Description[] = "Description";
inline constexpr char Pos[] = "Pos";
inline constexpr char Radius[] = "Radius";
}  // namespace IgnoreFootIKAreaInfoKeys

pp::VisitResult IgnoreFootIKAreaInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(IgnoreFootIKAreaInfoKeys::Description, getDescription()))
        return pp::VisitResult::Stop;
    if (visitor.field(IgnoreFootIKAreaInfoKeys::Pos, getPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(IgnoreFootIKAreaInfoKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

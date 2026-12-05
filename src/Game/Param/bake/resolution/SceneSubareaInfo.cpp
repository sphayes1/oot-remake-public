#include "game/param/bake/SceneSubareaInfo.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bake {

namespace __attribute__((visibility("hidden"))) SceneSubareaInfoKeys {
inline constexpr char X[] = "X";
inline constexpr char Z[] = "Z";
inline constexpr char LoadDistance[] = "LoadDistance";
}  // namespace SceneSubareaInfoKeys

pp::VisitResult SceneSubareaInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SceneSubareaInfoKeys::X, getX()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneSubareaInfoKeys::Z, getZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneSubareaInfoKeys::LoadDistance, getLoadDistance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bake

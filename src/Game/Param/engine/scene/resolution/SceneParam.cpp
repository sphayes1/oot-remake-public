#include "game/param/engine/scene/SceneParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::scene {

namespace __attribute__((visibility("hidden"))) SceneParamKeys {
inline constexpr char ClassName[] = "ClassName";
}  // namespace SceneParamKeys

pp::VisitResult SceneParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SceneParamKeys::ClassName, getClassName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::scene

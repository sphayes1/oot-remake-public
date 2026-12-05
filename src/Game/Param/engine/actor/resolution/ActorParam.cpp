#include "game/param/engine/actor/ActorParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::actor {

namespace __attribute__((visibility("hidden"))) ActorParamKeys {
inline constexpr char GenerateMethod[] = "GenerateMethod";
}  // namespace ActorParamKeys

pp::VisitResult ActorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActorParamKeys::GenerateMethod, getGenerateMethod()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::actor

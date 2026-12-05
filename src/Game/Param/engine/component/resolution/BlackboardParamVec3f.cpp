#include "game/param/engine/component/BlackboardParamVec3f.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamVec3fKeys {
inline constexpr char InitVal[] = "InitVal";
}  // namespace BlackboardParamVec3fKeys

pp::VisitResult BlackboardParamVec3f::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(BlackboardParamVec3fKeys::InitVal, getInitVal()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component

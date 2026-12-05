#include "game/param/component/ShieldParam.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ShieldParamKeys {
inline constexpr char ReflectionLevel[] = "ReflectionLevel";
}  // namespace ShieldParamKeys

pp::VisitResult ShieldParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ShieldParamKeys::ReflectionLevel, getReflectionLevel()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

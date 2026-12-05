#include "game/param/object/EftLoc_DeathMountainVolcanoParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) EftLoc_DeathMountainVolcanoParamKeys {
inline constexpr char MinWaitFrame[] = "MinWaitFrame";
inline constexpr char MaxWaitFrame[] = "MaxWaitFrame";
}  // namespace EftLoc_DeathMountainVolcanoParamKeys

pp::VisitResult EftLoc_DeathMountainVolcanoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(EftLoc_DeathMountainVolcanoParamKeys::MinWaitFrame, getMinWaitFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(EftLoc_DeathMountainVolcanoParamKeys::MaxWaitFrame, getMaxWaitFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object

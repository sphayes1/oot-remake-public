#include "game/param/life/LifeParameters.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) LifeParametersKeys {
inline constexpr char MaxLife[] = "MaxLife";
inline constexpr char LifeGameDataSyncParam[] = "LifeGameDataSyncParam";
}  // namespace LifeParametersKeys

pp::VisitResult LifeParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LifeParametersKeys::MaxLife, getMaxLife()))
        return pp::VisitResult::Stop;
    if (visitor.field(LifeParametersKeys::LifeGameDataSyncParam, getLifeGameDataSyncParam()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life

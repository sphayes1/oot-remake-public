#include "game/param/component/ChemicalParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ChemicalParamKeys {
inline constexpr char GlobalWindAffectRatio[] = "GlobalWindAffectRatio";
inline constexpr char ExposionWindScae[] = "ExposionWindScae";
}  // namespace ChemicalParamKeys

pp::VisitResult ChemicalParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ChemicalParamKeys::GlobalWindAffectRatio, getGlobalWindAffectRatio())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ChemicalParamKeys::ExposionWindScae, getExposionWindScae()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

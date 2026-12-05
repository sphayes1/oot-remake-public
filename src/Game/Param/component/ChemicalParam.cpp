#include "game/param/component/ChemicalParam.h"

namespace pp {
template <> struct ParamParent<game::component::ChemicalParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ChemicalParamKeys {
inline constexpr char GlobalWindAffectRatio[] = "GlobalWindAffectRatio";
inline constexpr char ExposionWindScae[] = "ExposionWindScae";
}  // namespace ChemicalParamKeys

namespace __attribute__((visibility("hidden"))) ChemicalParamDefaults {
extern const float GlobalWindAffectRatio;  // retail default: 1.0f (@ 0x83f15318)
extern const float ExposionWindScae;  // retail default: 1.0f (@ 0x83f1531c)
}  // namespace ChemicalParamDefaults

pp::VisitResult ChemicalParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ChemicalParam>(this, ChemicalParamKeys::GlobalWindAffectRatio, mGlobalWindAffectRatio,
            &ChemicalParam::mGlobalWindAffectRatioOverride, 1, ChemicalParamDefaults::GlobalWindAffectRatio))
        return pp::VisitResult::Stop;
    if (visitor.field<ChemicalParam>(this, ChemicalParamKeys::ExposionWindScae, mExposionWindScae,
            &ChemicalParam::mExposionWindScaeOverride, 2, ChemicalParamDefaults::ExposionWindScae))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

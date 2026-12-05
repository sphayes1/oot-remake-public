#include "game/param/enemy/ChemicalTypeParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ChemicalTypeParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<game::enemy::ChemicalTypeParamChemicalTypeValue>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ChemicalTypeParamKeys {
inline constexpr char ChemicalType[] = "ChemicalType";
}

namespace ChemicalTypeParamDefaults {
extern __attribute__((visibility("hidden"))) const game::enemy::ChemicalTypeParamChemicalTypeValue ChemicalType;
}

pp::VisitResult ChemicalTypeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ChemicalTypeParam>(this, ChemicalTypeParamKeys::ChemicalType, mChemicalType, &ChemicalTypeParam::mChemicalTypeOverride, 0, ChemicalTypeParamDefaults::ChemicalType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ChemicalTypeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ChemicalTypeParamKeys::ChemicalType, getChemicalType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

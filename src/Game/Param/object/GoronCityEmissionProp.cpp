#include "game/param/object/GoronCityEmissionProp.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::GoronCityEmissionProp> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::GoronCityEmissionProp>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) GoronCityEmissionPropKeys {
inline constexpr char BrightAS[] = "BrightAS";
inline constexpr char DarkAS[] = "DarkAS";
inline constexpr char BrihtGameData[] = "BrihtGameData";
}  // namespace GoronCityEmissionPropKeys

namespace __attribute__((visibility("hidden"))) GoronCityEmissionPropDefaults {
extern const sead::SafeString BrightAS;
extern const sead::SafeString DarkAS;
extern const sead::SafeString BrihtGameData;
}  // namespace GoronCityEmissionPropDefaults

pp::VisitResult GoronCityEmissionProp::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GoronCityEmissionPropKeys::Key, m##Key, &GoronCityEmissionProp::m##Key##Override, \
                             Index, GoronCityEmissionPropDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GoronCityEmissionProp, BrightAS, 0);
    VISIT_FIELD(GoronCityEmissionProp, DarkAS, 1);
    VISIT_FIELD(GoronCityEmissionProp, BrihtGameData, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object

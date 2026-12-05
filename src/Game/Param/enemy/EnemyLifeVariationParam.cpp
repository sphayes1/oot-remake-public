#include "game/param/enemy/EnemyLifeVariationParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::EnemyLifeVariationParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::EnemyLifeVariationParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) EnemyLifeVariationParamKeys {
inline constexpr char IsWeatherReaction[] = "IsWeatherReaction";
inline constexpr char IsColdRainReaction[] = "IsColdRainReaction";
inline constexpr char ColdRainTemputure[] = "ColdRainTemputure";
inline constexpr char ColdRainPer[] = "ColdRainPer";
}  // namespace EnemyLifeVariationParamKeys

namespace __attribute__((visibility("hidden"))) EnemyLifeVariationParamDefaults {
extern const bool IsWeatherReaction;  // retail default: false (@ 0x83f38f44)
extern const bool IsColdRainReaction;  // retail default: false (@ 0x83f38f45)
extern const float ColdRainTemputure;  // retail default: 22.0f (@ 0x83f38f48)
extern const float ColdRainPer;  // retail default: 25.0f (@ 0x83f38f4c)
}  // namespace EnemyLifeVariationParamDefaults

pp::VisitResult EnemyLifeVariationParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EnemyLifeVariationParamKeys::Key, m##Key, &EnemyLifeVariationParam::m##Key##Override, \
                             Index, EnemyLifeVariationParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnemyLifeVariationParam, IsWeatherReaction, 0);
    VISIT_FIELD(EnemyLifeVariationParam, IsColdRainReaction, 1);
    VISIT_FIELD(EnemyLifeVariationParam, ColdRainTemputure, 2);
    VISIT_FIELD(EnemyLifeVariationParam, ColdRainPer, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

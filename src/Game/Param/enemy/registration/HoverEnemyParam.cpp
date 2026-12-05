#include "game/param/enemy/HoverEnemyParam.h"
#include "pp/ppCurveField.h"

namespace pp {
template <> struct ParamParent<game::enemy::HoverEnemyParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) HoverEnemyParamKeys {
inline constexpr char VerticalShake[] = "VerticalShake";
inline constexpr char HomeRange[] = "HomeRange";
inline constexpr char NormalRange[] = "NormalRange";
inline constexpr char NormalVelAproachRate[] = "NormalVelAproachRate";
inline constexpr char AttackVelAproachRate[] = "AttackVelAproachRate";
inline constexpr char FloatHeight[] = "FloatHeight";
inline constexpr char FloatWaterHeight[] = "FloatWaterHeight";
inline constexpr char KnockBackSpeed[] = "KnockBackSpeed";
inline constexpr char KnockBackVelRate[] = "KnockBackVelRate";
inline constexpr char KnockBackTime[] = "KnockBackTime";
inline constexpr char RepelledFirstSpeed[] = "RepelledFirstSpeed";
inline constexpr char RepelledBrakeRate[] = "RepelledBrakeRate";
}

namespace __attribute__((visibility("hidden"))) HoverEnemyParamDefaults {
extern const float VerticalShakePoints[2];
[[gnu::always_inline]] inline const pp::Curve& getVerticalShake() {
    static const pp::Curve curve{5ul, 60.0f, 2, VerticalShakePoints};
    return curve;
}
extern const float HomeRange;  // retail default: 3.0f (@ 0x83f1e434)
extern const float NormalRange;  // retail default: 10.0f (@ 0x83f1e438)
extern const float NormalVelAproachRate;  // retail default: 0.0125f (@ 0x83f1e43c)
extern const float AttackVelAproachRate;  // retail default: 0.025f (@ 0x83f1e440)
extern const float FloatHeight;  // retail default: 1.0f (@ 0x83f1e444)
extern const float FloatWaterHeight;  // retail default: 0.8f (@ 0x83f1e448)
extern const float KnockBackSpeed;  // retail default: 15.0f (@ 0x83f1e44c)
extern const float KnockBackVelRate;  // retail default: 0.5f (@ 0x83f1e450)
extern const float KnockBackTime;  // retail default: 60.0f (@ 0x83f1e454)
extern const float RepelledFirstSpeed;  // retail default: 10.0f (@ 0x83f1e458)
extern const float RepelledBrakeRate;  // retail default: 0.1f (@ 0x83f1e45c)
}

pp::VisitResult HoverEnemyParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = HoverEnemyParamKeys;
    namespace defaults = HoverEnemyParamDefaults;

#define REGISTER_FIELD(Key, Index, Default) \
    pp::registerCurveTableField<(Index == 0)>(visitor, this, keys::Key, m##Key, \
            &HoverEnemyParam::m##Key##Override, Index, Default)

    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    const auto& defaultVerticalShake = defaults::getVerticalShake();
    if (REGISTER_FIELD(VerticalShake, 0, defaultVerticalShake))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(HomeRange, 1, defaults::HomeRange))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NormalRange, 2, defaults::NormalRange))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NormalVelAproachRate, 3, defaults::NormalVelAproachRate))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackVelAproachRate, 4, defaults::AttackVelAproachRate))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(FloatHeight, 5, defaults::FloatHeight))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(FloatWaterHeight, 6, defaults::FloatWaterHeight))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(KnockBackSpeed, 7, defaults::KnockBackSpeed))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(KnockBackVelRate, 8, defaults::KnockBackVelRate))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(KnockBackTime, 9, defaults::KnockBackTime))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(RepelledFirstSpeed, 10, defaults::RepelledFirstSpeed))
        return pp::VisitResult::Stop;
    return REGISTER_FIELD(RepelledBrakeRate, 11, defaults::RepelledBrakeRate)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
#undef REGISTER_FIELD
}

}  // namespace game::enemy

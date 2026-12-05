#include "game/param/life/EntityMaterialDamageSettings.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::life::EntityMaterialDamageSettings> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) EntityMaterialDamageSettingsKeys {
inline constexpr char StrongImpulseThreshold[] = "StrongImpulseThreshold";
inline constexpr char SpikeYMinusThreshold[] = "SpikeYMinusThreshold";
inline constexpr char VelocityThreshold[] = "VelocityThreshold";
inline constexpr char MomentumThreshold[] = "MomentumThreshold";
inline constexpr char MassThreshold[] = "MassThreshold";
inline constexpr char StrongVelocityThreshold[] = "StrongVelocityThreshold";
inline constexpr char WeaponDamageScale[] = "WeaponDamageScale";
}  // namespace EntityMaterialDamageSettingsKeys

namespace __attribute__((visibility("hidden"))) EntityMaterialDamageSettingsDefaults {
extern const float StrongImpulseThreshold;  // retail default: 0.0f (@ 0x83f1f1b0)
extern const float SpikeYMinusThreshold;  // retail default: 0.0f (@ 0x83f1f1b4)
extern const float VelocityThreshold;  // retail default: 7.5f (@ 0x83f1f1b8)
extern const float MomentumThreshold;  // retail default: 7500.0f (@ 0x83f1f1bc)
extern const float MassThreshold;  // retail default: 300.0f (@ 0x83f1f1c0)
extern const float StrongVelocityThreshold;  // retail default: 10.0f (@ 0x83f1f1c4)
extern const float WeaponDamageScale;  // retail default: 1.0f (@ 0x83f1f1c8)
}  // namespace EntityMaterialDamageSettingsDefaults

pp::VisitResult EntityMaterialDamageSettings::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 1)>(visitor, this, EntityMaterialDamageSettingsKeys::Key, m##Key, &EntityMaterialDamageSettings::m##Key##Override, \
                             Index, EntityMaterialDamageSettingsDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EntityMaterialDamageSettings, StrongImpulseThreshold, 1);
    VISIT_FIELD(EntityMaterialDamageSettings, SpikeYMinusThreshold, 2);
    VISIT_FIELD(EntityMaterialDamageSettings, VelocityThreshold, 3);
    VISIT_FIELD(EntityMaterialDamageSettings, MomentumThreshold, 4);
    VISIT_FIELD(EntityMaterialDamageSettings, MassThreshold, 5);
    VISIT_FIELD(EntityMaterialDamageSettings, StrongVelocityThreshold, 6);
    VISIT_FIELD(EntityMaterialDamageSettings, WeaponDamageScale, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::life

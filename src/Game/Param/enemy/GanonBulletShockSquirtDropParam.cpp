#include "game/param/enemy/GanonBulletShockSquirtDropParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::GanonBulletShockSquirtDropParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::GanonBulletShockSquirtDropParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GanonBulletShockSquirtDropParamKeys {
inline constexpr char DropDistMinRate[] = "DropDistMinRate";
inline constexpr char DropDistMaxRate[] = "DropDistMaxRate";
}  // namespace GanonBulletShockSquirtDropParamKeys

namespace __attribute__((visibility("hidden"))) GanonBulletShockSquirtDropParamDefaults {
extern const float DropDistMinRate;  // retail default: 0.2f (@ 0x83f1e274)
extern const float DropDistMaxRate;  // retail default: 0.8f (@ 0x83f1e278)
}  // namespace GanonBulletShockSquirtDropParamDefaults

pp::VisitResult GanonBulletShockSquirtDropParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<GanonBulletShockSquirtDropParam>(this, GanonBulletShockSquirtDropParamKeys::DropDistMinRate, mDropDistMinRate,
            &GanonBulletShockSquirtDropParam::mDropDistMinRateOverride, 0, GanonBulletShockSquirtDropParamDefaults::DropDistMinRate))
        return pp::VisitResult::Stop;
    if (visitor.field<GanonBulletShockSquirtDropParam>(this, GanonBulletShockSquirtDropParamKeys::DropDistMaxRate, mDropDistMaxRate,
            &GanonBulletShockSquirtDropParam::mDropDistMaxRateOverride, 1, GanonBulletShockSquirtDropParamDefaults::DropDistMaxRate))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

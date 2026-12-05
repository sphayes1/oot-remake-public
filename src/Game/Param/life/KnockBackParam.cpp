#include "game/param/life/KnockBackParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::life::KnockBackParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::life::KnockBackParam>();
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) KnockBackParamKeys {
inline constexpr char ExtraSmashRateSmallWeapon[] = "ExtraSmashRateSmallWeapon";
inline constexpr char ExtraSmashRateLargeWeapon[] = "ExtraSmashRateLargeWeapon";
inline constexpr char ExtraSmashRateThrustWeapon[] = "ExtraSmashRateThrustWeapon";
inline constexpr char ExtraSmashRateSmallWeaponPl[] = "ExtraSmashRateSmallWeaponPl";
inline constexpr char ExtraSmashRateLargeWeaponPl[] = "ExtraSmashRateLargeWeaponPl";
inline constexpr char ExtraSmashRateThrustWeaponPl[] = "ExtraSmashRateThrustWeaponPl";
}  // namespace KnockBackParamKeys

namespace __attribute__((visibility("hidden"))) KnockBackParamDefaults {
extern const float ExtraSmashRateSmallWeapon;  // retail default: 4.0f (@ 0x83f245f0)
extern const float ExtraSmashRateLargeWeapon;  // retail default: 3.0f (@ 0x83f245f4)
extern const float ExtraSmashRateThrustWeapon;  // retail default: 2.0f (@ 0x83f245f8)
extern const float ExtraSmashRateSmallWeaponPl;  // retail default: 2.0f (@ 0x83f245fc)
extern const float ExtraSmashRateLargeWeaponPl;  // retail default: 2.0f (@ 0x83f24600)
extern const float ExtraSmashRateThrustWeaponPl;  // retail default: 2.0f (@ 0x83f24604)
}  // namespace KnockBackParamDefaults

pp::VisitResult KnockBackParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, KnockBackParamKeys::Key, m##Key, &KnockBackParam::m##Key##Override, \
                             Index, KnockBackParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(KnockBackParam, ExtraSmashRateSmallWeapon, 0);
    VISIT_FIELD(KnockBackParam, ExtraSmashRateLargeWeapon, 1);
    VISIT_FIELD(KnockBackParam, ExtraSmashRateThrustWeapon, 2);
    VISIT_FIELD(KnockBackParam, ExtraSmashRateSmallWeaponPl, 3);
    VISIT_FIELD(KnockBackParam, ExtraSmashRateLargeWeaponPl, 4);
    VISIT_FIELD(KnockBackParam, ExtraSmashRateThrustWeaponPl, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::life

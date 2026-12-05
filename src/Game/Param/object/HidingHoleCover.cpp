#include "game/param/object/HidingHoleCover.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::HidingHoleCover> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) HidingHoleCoverKeys {
inline constexpr char NearRange[] = "NearRange";
inline constexpr char FarRange[] = "FarRange";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char ModifierName[] = "ModifierName";
inline constexpr char MinWindSpeed[] = "MinWindSpeed";
inline constexpr char MaxWindSpeed[] = "MaxWindSpeed";
inline constexpr char SpinStartTimeMin[] = "SpinStartTimeMin";
inline constexpr char SpinStartTimeMax[] = "SpinStartTimeMax";
inline constexpr char SpinDurationTimeMin[] = "SpinDurationTimeMin";
inline constexpr char SpinDurationTimeMax[] = "SpinDurationTimeMax";
inline constexpr char LerpRatio[] = "LerpRatio";
inline constexpr char DeathEffectKey[] = "DeathEffectKey";
inline constexpr char OpenSpinSpeedMax[] = "OpenSpinSpeedMax";
inline constexpr char OpenSpinSpeedTime[] = "OpenSpinSpeedTime";
inline constexpr char MinRotateFactor[] = "MinRotateFactor";
}  // namespace HidingHoleCoverKeys

namespace __attribute__((visibility("hidden"))) HidingHoleCoverDefaults {
extern const float NearRange;  // retail default: 1.0f (@ 0x83f1fb94)
extern const float FarRange;  // retail default: 5.0f (@ 0x83f1fb98)
extern const sead::SafeString BoneName;
extern const sead::SafeString ModifierName;
extern const float MinWindSpeed;  // retail default: 0.0f (@ 0x83f1fb9c)
extern const float MaxWindSpeed;  // retail default: 7.75f (@ 0x83f1fba0)
extern const float SpinStartTimeMin;  // retail default: 1.0f (@ 0x83f1fba4)
extern const float SpinStartTimeMax;  // retail default: 2.0f (@ 0x83f1fba8)
extern const float SpinDurationTimeMin;  // retail default: 1.0f (@ 0x83f1fbac)
extern const float SpinDurationTimeMax;  // retail default: 2.0f (@ 0x83f1fbb0)
extern const float LerpRatio;  // retail default: 0.25f (@ 0x83f1fbb4)
extern const sead::SafeString DeathEffectKey;
extern const float OpenSpinSpeedMax;  // retail default: 2.0f (@ 0x83f1fbb8)
extern const float OpenSpinSpeedTime;  // retail default: 0.5f (@ 0x83f1fbbc)
extern const float MinRotateFactor;  // retail default: 0.0f (@ 0x83f1fbc0)
}  // namespace HidingHoleCoverDefaults

pp::VisitResult HidingHoleCover::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, HidingHoleCoverKeys::Key, m##Key, &HidingHoleCover::m##Key##Override, \
                             Index, HidingHoleCoverDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HidingHoleCover, NearRange, 0);
    VISIT_FIELD(HidingHoleCover, FarRange, 1);
    VISIT_FIELD(HidingHoleCover, BoneName, 2);
    VISIT_FIELD(HidingHoleCover, ModifierName, 3);
    VISIT_FIELD(HidingHoleCover, MinWindSpeed, 4);
    VISIT_FIELD(HidingHoleCover, MaxWindSpeed, 5);
    VISIT_FIELD(HidingHoleCover, SpinStartTimeMin, 6);
    VISIT_FIELD(HidingHoleCover, SpinStartTimeMax, 7);
    VISIT_FIELD(HidingHoleCover, SpinDurationTimeMin, 8);
    VISIT_FIELD(HidingHoleCover, SpinDurationTimeMax, 9);
    VISIT_FIELD(HidingHoleCover, LerpRatio, 10);
    VISIT_FIELD(HidingHoleCover, DeathEffectKey, 11);
    VISIT_FIELD(HidingHoleCover, OpenSpinSpeedMax, 12);
    VISIT_FIELD(HidingHoleCover, OpenSpinSpeedTime, 13);
    VISIT_FIELD(HidingHoleCover, MinRotateFactor, 14);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object

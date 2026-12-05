#include "game/param/reaction/HitReactionSystemSetting.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::reaction { class SystemSettingBase; }

namespace pp {
template <> struct ParamParent<game::reaction::HitReactionSystemSetting> { using Type = engine::reaction::SystemSettingBase; };
extern template class ParamClassInfo<engine::reaction::SystemSettingBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::reaction {

namespace __attribute__((visibility("hidden"))) HitReactionSystemSettingKeys {
inline constexpr char AngleVfxMtxOverrideDamage[] = "AngleVfxMtxOverrideDamage";
inline constexpr char AngleVfxMtxOverrideDamageUpper[] = "AngleVfxMtxOverrideDamageUpper";
inline constexpr char AngleVfxMtxOverrideIneffective[] = "AngleVfxMtxOverrideIneffective";
inline constexpr char ArrowHitLimitDistance[] = "ArrowHitLimitDistance";
}  // namespace HitReactionSystemSettingKeys

namespace __attribute__((visibility("hidden"))) HitReactionSystemSettingDefaults {
extern const float AngleVfxMtxOverrideDamage;  // retail default: 5.0f (@ 0x83f2c5d8)
extern const float AngleVfxMtxOverrideDamageUpper;  // retail default: 0.0f (@ 0x83f2c5dc)
extern const float AngleVfxMtxOverrideIneffective;  // retail default: 70.0f (@ 0x83f2c5e0)
extern const float ArrowHitLimitDistance;  // retail default: 1.2f (@ 0x83f2c5e4)
}  // namespace HitReactionSystemSettingDefaults

pp::VisitResult HitReactionSystemSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 2)>(visitor, this, HitReactionSystemSettingKeys::Key, m##Key, &HitReactionSystemSetting::m##Key##Override, \
                             Index, HitReactionSystemSettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HitReactionSystemSetting, AngleVfxMtxOverrideDamage, 2);
    VISIT_FIELD(HitReactionSystemSetting, AngleVfxMtxOverrideDamageUpper, 3);
    VISIT_FIELD(HitReactionSystemSetting, AngleVfxMtxOverrideIneffective, 4);
    VISIT_FIELD(HitReactionSystemSetting, ArrowHitLimitDistance, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction

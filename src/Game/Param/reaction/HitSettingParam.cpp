#include "game/param/reaction/HitSettingParam.h"

namespace engine::reaction { class SettingBaseParam; }

namespace pp {
template <> struct ParamParent<engine::reaction::SettingBaseParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::reaction::HitSettingParam> { using Type = engine::reaction::SettingBaseParam; };
extern template class ParamClassInfo<engine::reaction::SettingBaseParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::reaction {

namespace __attribute__((visibility("hidden"))) HitSettingParamKeys {
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsExternalEmitReaction[] = "IsExternalEmitReaction";
inline constexpr char IsSupressShootableActorRequest[] = "IsSupressShootableActorRequest";
inline constexpr char IgnoreGuardResult[] = "IgnoreGuardResult";
inline constexpr char IsFollowAffiliation[] = "IsFollowAffiliation";
inline constexpr char HitReactionUserNameEffect[] = "HitReactionUserNameEffect";
inline constexpr char HitReactionUserNameSound[] = "HitReactionUserNameSound";
inline constexpr char IsFollowAffiliationNpc[] = "IsFollowAffiliationNpc";
}  // namespace HitSettingParamKeys

namespace __attribute__((visibility("hidden"))) HitSettingParamDefaults {
extern const bool IsEnabled;  // retail default: true (@ 0x83f8feec)
extern const bool IsExternalEmitReaction;  // retail default: false (@ 0x83f2c5e8)
extern const bool IsSupressShootableActorRequest;  // retail default: false (@ 0x83f2c5e9)
extern const bool IgnoreGuardResult;  // retail default: true (@ 0x83f2c5ea)
extern const bool IsFollowAffiliation;  // retail default: true (@ 0x83f2c5eb)
extern const sead::SafeString HitReactionUserNameEffect;
extern const sead::SafeString HitReactionUserNameSound;
extern const bool IsFollowAffiliationNpc;  // retail default: false (@ 0x83f2c5ec)
}  // namespace HitSettingParamDefaults

pp::VisitResult HitSettingParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, HitSettingParamKeys::Key, m##Key, &HitSettingParam::m##Key##Override, \
                             Index, HitSettingParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::reaction::SettingBaseParam, IsEnabled, 0);
    VISIT_FIELD(HitSettingParam, IsExternalEmitReaction, 0);
    VISIT_FIELD(HitSettingParam, IsSupressShootableActorRequest, 1);
    VISIT_FIELD(HitSettingParam, IgnoreGuardResult, 2);
    VISIT_FIELD(HitSettingParam, IsFollowAffiliation, 3);
    VISIT_FIELD(HitSettingParam, HitReactionUserNameEffect, 4);
    VISIT_FIELD(HitSettingParam, HitReactionUserNameSound, 5);
    VISIT_FIELD(HitSettingParam, IsFollowAffiliationNpc, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction

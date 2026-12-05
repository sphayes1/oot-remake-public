#include "game/param/shoot/ShootableActorSettingsElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::shoot::ShootableActorSettingsElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::shoot::ShootableActorSettingsElementCreateMethodValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::shoot {

namespace __attribute__((visibility("hidden"))) ShootableActorSettingsElementKeys {
inline constexpr char KeyHash[] = "KeyHash";
inline constexpr char Actor[] = "Actor";
inline constexpr char MaxActors[] = "MaxActors";
inline constexpr char CreateMethod[] = "CreateMethod";
inline constexpr char CreatePriority[] = "CreatePriority";
inline constexpr char CreateNumOnInitialization[] = "CreateNumOnInitialization";
inline constexpr char IsWaitCreationChangeReadyState[] = "IsWaitCreationChangeReadyState";
inline constexpr char IsMakeReserveActor[] = "IsMakeReserveActor";
inline constexpr char IsMakeReserveActorShooting[] = "IsMakeReserveActorShooting";
inline constexpr char IsAttachInitAllCreate[] = "IsAttachInitAllCreate";
inline constexpr char ParamNum[] = "ParamNum";
inline constexpr char InvalidAlphaFadeIn[] = "InvalidAlphaFadeIn";
}  // namespace ShootableActorSettingsElementKeys

namespace __attribute__((visibility("hidden"))) ShootableActorSettingsElementDefaults {
extern const unsigned int KeyHash;  // retail default: 0u (@ 0x83f21758)
extern const sead::SafeString Actor;
extern const int MaxActors;  // retail default: 1 (@ 0x83f2175c)
extern const ShootableActorSettingsElementCreateMethodValue CreateMethod;
extern const sead::SafeString CreatePriority;
extern const int CreateNumOnInitialization;  // retail default: 1 (@ 0x83f21764)
extern const bool IsWaitCreationChangeReadyState;  // retail default: true (@ 0x83f21768)
extern const bool IsMakeReserveActor;  // retail default: true (@ 0x83f21769)
extern const bool IsMakeReserveActorShooting;  // retail default: false (@ 0x83f2176a)
extern const bool IsAttachInitAllCreate;  // retail default: false (@ 0x83f2176b)
extern const unsigned int ParamNum;  // retail default: 12u (@ 0x83f2176c)
extern const bool InvalidAlphaFadeIn;  // retail default: false (@ 0x83f21770)
}  // namespace ShootableActorSettingsElementDefaults

pp::VisitResult ShootableActorSettingsElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ShootableActorSettingsElementKeys::Key, m##Key, &ShootableActorSettingsElement::m##Key##Override, \
                             Index, ShootableActorSettingsElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShootableActorSettingsElement, KeyHash, 0);
    VISIT_FIELD(ShootableActorSettingsElement, Actor, 1);
    VISIT_FIELD(ShootableActorSettingsElement, MaxActors, 2);
    VISIT_FIELD(ShootableActorSettingsElement, CreateMethod, 3);
    VISIT_FIELD(ShootableActorSettingsElement, CreatePriority, 4);
    VISIT_FIELD(ShootableActorSettingsElement, CreateNumOnInitialization, 5);
    VISIT_FIELD(ShootableActorSettingsElement, IsWaitCreationChangeReadyState, 6);
    VISIT_FIELD(ShootableActorSettingsElement, IsMakeReserveActor, 7);
    VISIT_FIELD(ShootableActorSettingsElement, IsMakeReserveActorShooting, 8);
    VISIT_FIELD(ShootableActorSettingsElement, IsAttachInitAllCreate, 9);
    VISIT_FIELD(ShootableActorSettingsElement, ParamNum, 10);
    VISIT_FIELD(ShootableActorSettingsElement, InvalidAlphaFadeIn, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::shoot

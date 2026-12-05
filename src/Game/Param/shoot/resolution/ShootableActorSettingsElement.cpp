#include "game/param/shoot/ShootableActorSettingsElement.h"

namespace pp {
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

pp::VisitResult ShootableActorSettingsElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ShootableActorSettingsElementKeys::KeyHash, getKeyHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::Actor, getActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::MaxActors, getMaxActors()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::CreateMethod, getCreateMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::CreatePriority, getCreatePriority())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::CreateNumOnInitialization, getCreateNumOnInitialization()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::IsWaitCreationChangeReadyState, getIsWaitCreationChangeReadyState()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::IsMakeReserveActor, getIsMakeReserveActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::IsMakeReserveActorShooting, getIsMakeReserveActorShooting()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::IsAttachInitAllCreate, getIsAttachInitAllCreate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::ParamNum, getParamNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableActorSettingsElementKeys::InvalidAlphaFadeIn, getInvalidAlphaFadeIn()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::shoot

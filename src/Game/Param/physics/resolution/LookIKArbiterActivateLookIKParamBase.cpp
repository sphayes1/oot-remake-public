#include "game/param/physics/LookIKArbiterActivateLookIKParamBase.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::physics::LookIKArbiterActivateLookIKParamBaseTargetPosTypeValue>;
extern template class TypedParam<game::physics::LookIKArbiterActivateLookIKParamBaseTargetSlotValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) LookIKArbiterActivateLookIKParamBaseKeys {
inline constexpr char IsActivate[] = "IsActivate";
inline constexpr char LookingControllerName[] = "LookingControllerName";
inline constexpr char LookingControllerHash[] = "LookingControllerHash";
inline constexpr char LookIKParameterVariationName[] = "LookIKParameterVariationName";
inline constexpr char LookIKParameterVariationHash[] = "LookIKParameterVariationHash";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TargetPosType[] = "TargetPosType";
inline constexpr char Offset[] = "Offset";
}  // namespace LookIKArbiterActivateLookIKParamBaseKeys

pp::VisitResult LookIKArbiterActivateLookIKParamBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LookIKArbiterActivateLookIKParamBaseKeys::IsActivate, getIsActivate()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKArbiterActivateLookIKParamBaseKeys::LookingControllerName, getLookingControllerName()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKArbiterActivateLookIKParamBaseKeys::LookingControllerHash, getLookingControllerHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKArbiterActivateLookIKParamBaseKeys::LookIKParameterVariationName, getLookIKParameterVariationName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKArbiterActivateLookIKParamBaseKeys::LookIKParameterVariationHash, getLookIKParameterVariationHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKArbiterActivateLookIKParamBaseKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKArbiterActivateLookIKParamBaseKeys::TargetPosType, getTargetPosType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKArbiterActivateLookIKParamBaseKeys::Offset, getOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics

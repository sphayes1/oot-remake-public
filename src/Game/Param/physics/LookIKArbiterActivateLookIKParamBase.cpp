#include "game/param/physics/LookIKArbiterActivateLookIKParamBase.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::physics::LookIKArbiterActivateLookIKParamBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) LookIKArbiterActivateLookIKParamBaseDefaults {
extern const bool IsActivate;  // retail default: false (@ 0x83f20eac)
extern const sead::SafeString LookingControllerName;
extern const unsigned int LookingControllerHash;  // retail default: 0u (@ 0x83f20eb0)
extern const sead::SafeString LookIKParameterVariationName;
extern const unsigned int LookIKParameterVariationHash;  // retail default: 0u (@ 0x83f20eb4)
extern const LookIKArbiterActivateLookIKParamBaseTargetSlotValue TargetSlot;
extern const LookIKArbiterActivateLookIKParamBaseTargetPosTypeValue TargetPosType;
extern const sead::Vector3f Offset;
}  // namespace LookIKArbiterActivateLookIKParamBaseDefaults

pp::VisitResult LookIKArbiterActivateLookIKParamBase::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LookIKArbiterActivateLookIKParamBaseKeys::Key, m##Key, &LookIKArbiterActivateLookIKParamBase::m##Key##Override, \
                             Index, LookIKArbiterActivateLookIKParamBaseDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LookIKArbiterActivateLookIKParamBase, IsActivate, 0);
    VISIT_FIELD(LookIKArbiterActivateLookIKParamBase, LookingControllerName, 1);
    VISIT_FIELD(LookIKArbiterActivateLookIKParamBase, LookingControllerHash, 2);
    VISIT_FIELD(LookIKArbiterActivateLookIKParamBase, LookIKParameterVariationName, 3);
    VISIT_FIELD(LookIKArbiterActivateLookIKParamBase, LookIKParameterVariationHash, 4);
    VISIT_FIELD(LookIKArbiterActivateLookIKParamBase, TargetSlot, 5);
    VISIT_FIELD(LookIKArbiterActivateLookIKParamBase, TargetPosType, 6);
    VISIT_FIELD(LookIKArbiterActivateLookIKParamBase, Offset, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::physics

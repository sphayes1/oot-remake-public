#include "game/param/component/EquipmentBaseParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::EquipmentBaseParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::EquipmentBaseParamHoldAnimationTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) EquipmentBaseParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char HoldAnimationType[] = "HoldAnimationType";
inline constexpr char InvalidAlphaPropagation[] = "InvalidAlphaPropagation";
inline constexpr char InvalidCameraAlphaPropagation[] = "InvalidCameraAlphaPropagation";
}  // namespace EquipmentBaseParamKeys

namespace __attribute__((visibility("hidden"))) EquipmentBaseParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const EquipmentBaseParamHoldAnimationTypeValue HoldAnimationType;
extern const bool InvalidAlphaPropagation;  // retail default: false (@ 0x83f155e8)
extern const bool InvalidCameraAlphaPropagation;  // retail default: false (@ 0x83f155e9)
}  // namespace EquipmentBaseParamDefaults

pp::VisitResult EquipmentBaseParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, EquipmentBaseParamKeys::Key, m##Key, &EquipmentBaseParam::m##Key##Override, \
                             Index, EquipmentBaseParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(EquipmentBaseParam, HoldAnimationType, 2);
    VISIT_FIELD(EquipmentBaseParam, InvalidAlphaPropagation, 3);
    VISIT_FIELD(EquipmentBaseParam, InvalidCameraAlphaPropagation, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult EquipmentBaseParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(EquipmentBaseParamKeys::HoldAnimationType, getHoldAnimationType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentBaseParamKeys::InvalidAlphaPropagation, getInvalidAlphaPropagation()))
        return pp::VisitResult::Stop;
    if (visitor.field(EquipmentBaseParamKeys::InvalidCameraAlphaPropagation, getInvalidCameraAlphaPropagation()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

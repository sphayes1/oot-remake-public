#include "engine/component/ReactionParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::ReactionParam> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ReactionParamKeys {
inline constexpr char ActivateTimerFrame[] = "ActivateTimerFrame";
inline constexpr char IsSpecifyRigidBody[] = "IsSpecifyRigidBody";
inline constexpr char SpecifyRigidBodyControllerName[] = "SpecifyRigidBodyControllerName";
inline constexpr char SpecifyRigidBodyName[] = "SpecifyRigidBodyName";
}  // namespace ReactionParamKeys

namespace __attribute__((visibility("hidden"))) ReactionParamDefaults {
extern const float ActivateTimerFrame;
extern const bool IsSpecifyRigidBody;
extern const sead::SafeString SpecifyRigidBodyControllerName;
extern const sead::SafeString SpecifyRigidBodyName;
}  // namespace ReactionParamDefaults

pp::VisitResult ReactionParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = ReactionParam;
    namespace keys = ReactionParamKeys;
    namespace defaults = ReactionParamDefaults;

    if (pp::visitRegisteredField<Self, true>(
            visitor, this, keys::ActivateTimerFrame, mActivateTimerFrame,
            &Self::mActivateTimerFrameOverride, 1, defaults::ActivateTimerFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self, true>(
            visitor, this, keys::IsSpecifyRigidBody, mIsSpecifyRigidBody,
            &Self::mIsSpecifyRigidBodyOverride, 5, defaults::IsSpecifyRigidBody)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self, true>(
            visitor, this, keys::SpecifyRigidBodyControllerName, mSpecifyRigidBodyControllerName,
            &Self::mSpecifyRigidBodyControllerNameOverride, 6, defaults::SpecifyRigidBodyControllerName)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::visitRegisteredField<Self>(visitor, this, keys::SpecifyRigidBodyName, mSpecifyRigidBodyName, &Self::mSpecifyRigidBodyNameOverride,
                            7, defaults::SpecifyRigidBodyName) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace engine::component

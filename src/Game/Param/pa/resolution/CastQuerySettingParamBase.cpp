#include "game/param/pa/CastQuerySettingParamBase.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::pa::CastQuerySettingParamBaseCastQueryOperationValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) CastQuerySettingParamBaseKeys {
inline constexpr char IsUseMainRigidBody[] = "IsUseMainRigidBody";
inline constexpr char OptionalSelfLayer[] = "OptionalSelfLayer";
inline constexpr char OptionalSelfSubLayer[] = "OptionalSelfSubLayer";
inline constexpr char OptionalEnableLayerHitMask[] = "OptionalEnableLayerHitMask";
inline constexpr char EnableHitOverlap[] = "EnableHitOverlap";
inline constexpr char CastQueryOperation[] = "CastQueryOperation";
}  // namespace CastQuerySettingParamBaseKeys

pp::VisitResult CastQuerySettingParamBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CastQuerySettingParamBaseKeys::IsUseMainRigidBody, getIsUseMainRigidBody())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CastQuerySettingParamBaseKeys::OptionalSelfLayer, getOptionalSelfLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(CastQuerySettingParamBaseKeys::OptionalSelfSubLayer, getOptionalSelfSubLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(CastQuerySettingParamBaseKeys::OptionalEnableLayerHitMask, getOptionalEnableLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(CastQuerySettingParamBaseKeys::EnableHitOverlap, getEnableHitOverlap()))
        return pp::VisitResult::Stop;
    if (visitor.field(CastQuerySettingParamBaseKeys::CastQueryOperation, getCastQueryOperation()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

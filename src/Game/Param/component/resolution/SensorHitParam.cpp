#include "game/param/component/SensorHitParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::SensorHitParamAttackIdSyncMethodValue>;
extern template class TypedParam<int>;
extern template class TypedParam<game::component::SensorHitParamEntityAtAttackTypeValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SensorHitParamKeys {
inline constexpr char IsCauseDurabilityDamageOnTgHit[] = "IsCauseDurabilityDamageOnTgHit";
inline constexpr char IsThroughSameAffiliation[] = "IsThroughSameAffiliation";
inline constexpr char IsThroughArrowPredictHit[] = "IsThroughArrowPredictHit";
inline constexpr char IsForceUseDynamicObjOccluCheck[] = "IsForceUseDynamicObjOccluCheck";
inline constexpr char IsNoOffsetOccluRayStartPos[] = "IsNoOffsetOccluRayStartPos";
inline constexpr char IsNoOffsetOccluRayEndPos[] = "IsNoOffsetOccluRayEndPos";
inline constexpr char IsOccluRayDirStraight[] = "IsOccluRayDirStraight";
inline constexpr char IsIgnoreOcclusionCheckTgHit[] = "IsIgnoreOcclusionCheckTgHit";
inline constexpr char IsUseHitTgRbCenterAsCheckPos[] = "IsUseHitTgRbCenterAsCheckPos";
inline constexpr char IsOccluRayHitOwnSystemGroupId[] = "IsOccluRayHitOwnSystemGroupId";
inline constexpr char IsOccluRayHitMeshReverseNormal[] = "IsOccluRayHitMeshReverseNormal";
inline constexpr char IsIgnoreOcclusionCheckAtHit[] = "IsIgnoreOcclusionCheckAtHit";
inline constexpr char IsUseHitAtRbPosAsCheckPos[] = "IsUseHitAtRbPosAsCheckPos";
inline constexpr char IsUseHitAtRbCenterAsCheckPos[] = "IsUseHitAtRbCenterAsCheckPos";
inline constexpr char IsRegisterPreventHitDataOnOcclu[] = "IsRegisterPreventHitDataOnOcclu";
inline constexpr char GuardBasePosZOffset[] = "GuardBasePosZOffset";
inline constexpr char AttackIdSyncMethod[] = "AttackIdSyncMethod";
inline constexpr char AtHitInfoBufferSize[] = "AtHitInfoBufferSize";
inline constexpr char TgHitInfoBufferSize[] = "TgHitInfoBufferSize";
inline constexpr char IsTgRemoveFromWorldOnDeactivate[] = "IsTgRemoveFromWorldOnDeactivate";
inline constexpr char CalcFlag_PreCalcPostAI[] = "CalcFlag_PreCalcPostAI";
inline constexpr char IsUseAlwaysEntityAt[] = "IsUseAlwaysEntityAt";
inline constexpr char EntityAtAttackType[] = "EntityAtAttackType";
inline constexpr char IsUseAdditionalOccluCheckWithTg[] = "IsUseAdditionalOccluCheckWithTg";
inline constexpr char IsVstatsOccluCheck[] = "IsVstatsOccluCheck";
inline constexpr char IsIncludeWaterOccluCheck[] = "IsIncludeWaterOccluCheck";
}  // namespace SensorHitParamKeys

pp::VisitResult SensorHitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SensorHitParamKeys::IsCauseDurabilityDamageOnTgHit, getIsCauseDurabilityDamageOnTgHit())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsThroughSameAffiliation, getIsThroughSameAffiliation()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsThroughArrowPredictHit, getIsThroughArrowPredictHit()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsForceUseDynamicObjOccluCheck, getIsForceUseDynamicObjOccluCheck()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsNoOffsetOccluRayStartPos, getIsNoOffsetOccluRayStartPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsNoOffsetOccluRayEndPos, getIsNoOffsetOccluRayEndPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsOccluRayDirStraight, getIsOccluRayDirStraight()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsIgnoreOcclusionCheckTgHit, getIsIgnoreOcclusionCheckTgHit()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsUseHitTgRbCenterAsCheckPos, getIsUseHitTgRbCenterAsCheckPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsOccluRayHitOwnSystemGroupId, getIsOccluRayHitOwnSystemGroupId()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsOccluRayHitMeshReverseNormal, getIsOccluRayHitMeshReverseNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsIgnoreOcclusionCheckAtHit, getIsIgnoreOcclusionCheckAtHit()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsUseHitAtRbPosAsCheckPos, getIsUseHitAtRbPosAsCheckPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsUseHitAtRbCenterAsCheckPos, getIsUseHitAtRbCenterAsCheckPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsRegisterPreventHitDataOnOcclu, getIsRegisterPreventHitDataOnOcclu()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::GuardBasePosZOffset, getGuardBasePosZOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::AttackIdSyncMethod, getAttackIdSyncMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::AtHitInfoBufferSize, getAtHitInfoBufferSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::TgHitInfoBufferSize, getTgHitInfoBufferSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsTgRemoveFromWorldOnDeactivate, getIsTgRemoveFromWorldOnDeactivate()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::CalcFlag_PreCalcPostAI, getCalcFlag_PreCalcPostAI()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsUseAlwaysEntityAt, getIsUseAlwaysEntityAt()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::EntityAtAttackType, getEntityAtAttackType()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsUseAdditionalOccluCheckWithTg, getIsUseAdditionalOccluCheckWithTg()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsVstatsOccluCheck, getIsVstatsOccluCheck()))
        return pp::VisitResult::Stop;
    if (visitor.field(SensorHitParamKeys::IsIncludeWaterOccluCheck, getIsIncludeWaterOccluCheck()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

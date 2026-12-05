#include "game/param/component/SensorHitParam.h"

namespace pp {
template <> struct ParamParent<game::component::SensorHitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::SensorHitParamAttackIdSyncMethodValue>;
extern template class TypedParam<game::component::SensorHitParamEntityAtAttackTypeValue>;
extern template class TypedParam<int>;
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

namespace __attribute__((visibility("hidden"))) SensorHitParamDefaults {
extern const bool IsCauseDurabilityDamageOnTgHit;  // retail default: true (@ 0x83f171f1)
extern const bool IsThroughSameAffiliation;  // retail default: false (@ 0x83f171f2)
extern const bool IsThroughArrowPredictHit;  // retail default: false (@ 0x83f171f3)
extern const bool IsForceUseDynamicObjOccluCheck;  // retail default: false (@ 0x83f171f4)
extern const bool IsNoOffsetOccluRayStartPos;  // retail default: false (@ 0x83f171f5)
extern const bool IsNoOffsetOccluRayEndPos;  // retail default: false (@ 0x83f171f6)
extern const bool IsOccluRayDirStraight;  // retail default: false (@ 0x83f171f7)
extern const bool IsIgnoreOcclusionCheckTgHit;  // retail default: false (@ 0x83f171f8)
extern const bool IsUseHitTgRbCenterAsCheckPos;  // retail default: false (@ 0x83f171f9)
extern const bool IsOccluRayHitOwnSystemGroupId;  // retail default: true (@ 0x83f171fa)
extern const bool IsOccluRayHitMeshReverseNormal;  // retail default: true (@ 0x83f171fb)
extern const bool IsIgnoreOcclusionCheckAtHit;  // retail default: false (@ 0x83f171fc)
extern const bool IsUseHitAtRbPosAsCheckPos;  // retail default: false (@ 0x83f171fd)
extern const bool IsUseHitAtRbCenterAsCheckPos;  // retail default: false (@ 0x83f171fe)
extern const bool IsRegisterPreventHitDataOnOcclu;  // retail default: true (@ 0x83f171ff)
extern const float GuardBasePosZOffset;  // retail default: 0.5f (@ 0x83f17200)
extern const SensorHitParamAttackIdSyncMethodValue AttackIdSyncMethod;
extern const int AtHitInfoBufferSize;  // retail default: 8 (@ 0x83f17208)
extern const int TgHitInfoBufferSize;  // retail default: 8 (@ 0x83f1720c)
extern const bool IsTgRemoveFromWorldOnDeactivate;  // retail default: false (@ 0x83f17210)
extern const bool CalcFlag_PreCalcPostAI;  // retail default: true (@ 0x83f17211)
extern const bool IsUseAlwaysEntityAt;  // retail default: false (@ 0x83f17212)
extern const SensorHitParamEntityAtAttackTypeValue EntityAtAttackType;
extern const bool IsUseAdditionalOccluCheckWithTg;  // retail default: false (@ 0x83f17218)
extern const bool IsVstatsOccluCheck;  // retail default: false (@ 0x83f17219)
extern const bool IsIncludeWaterOccluCheck;  // retail default: false (@ 0x83f1721a)
}  // namespace SensorHitParamDefaults

pp::VisitResult SensorHitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, SensorHitParamKeys::Key, m##Key, &SensorHitParam::m##Key##Override, \
                             Index, SensorHitParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SensorHitParam, IsCauseDurabilityDamageOnTgHit, 0);
    VISIT_FIELD(SensorHitParam, IsThroughSameAffiliation, 4);
    VISIT_FIELD(SensorHitParam, IsThroughArrowPredictHit, 5);
    VISIT_FIELD(SensorHitParam, IsForceUseDynamicObjOccluCheck, 6);
    VISIT_FIELD(SensorHitParam, IsNoOffsetOccluRayStartPos, 7);
    VISIT_FIELD(SensorHitParam, IsNoOffsetOccluRayEndPos, 8);
    VISIT_FIELD(SensorHitParam, IsOccluRayDirStraight, 9);
    VISIT_FIELD(SensorHitParam, IsIgnoreOcclusionCheckTgHit, 10);
    VISIT_FIELD(SensorHitParam, IsUseHitTgRbCenterAsCheckPos, 11);
    VISIT_FIELD(SensorHitParam, IsOccluRayHitOwnSystemGroupId, 12);
    VISIT_FIELD(SensorHitParam, IsOccluRayHitMeshReverseNormal, 13);
    VISIT_FIELD(SensorHitParam, IsIgnoreOcclusionCheckAtHit, 14);
    VISIT_FIELD(SensorHitParam, IsUseHitAtRbPosAsCheckPos, 15);
    VISIT_FIELD(SensorHitParam, IsUseHitAtRbCenterAsCheckPos, 16);
    VISIT_FIELD(SensorHitParam, IsRegisterPreventHitDataOnOcclu, 17);
    VISIT_FIELD(SensorHitParam, GuardBasePosZOffset, 18);
    VISIT_FIELD(SensorHitParam, AttackIdSyncMethod, 19);
    VISIT_FIELD(SensorHitParam, AtHitInfoBufferSize, 20);
    VISIT_FIELD(SensorHitParam, TgHitInfoBufferSize, 21);
    VISIT_FIELD(SensorHitParam, IsTgRemoveFromWorldOnDeactivate, 22);
    VISIT_FIELD(SensorHitParam, CalcFlag_PreCalcPostAI, 23);
    VISIT_FIELD(SensorHitParam, IsUseAlwaysEntityAt, 24);
    VISIT_FIELD(SensorHitParam, EntityAtAttackType, 25);
    VISIT_FIELD(SensorHitParam, IsUseAdditionalOccluCheckWithTg, 26);
    VISIT_FIELD(SensorHitParam, IsVstatsOccluCheck, 27);
    VISIT_FIELD(SensorHitParam, IsIncludeWaterOccluCheck, 28);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component

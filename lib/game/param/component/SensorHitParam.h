#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class SensorHitParamEntityAtAttackTypeValue : int;
enum class __attribute__((visibility("hidden"))) SensorHitParamAttackIdSyncMethodValue : int;

class SensorHitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsCauseDurabilityDamageOnTgHit();
    bool& getIsThroughSameAffiliation();
    bool& getIsThroughArrowPredictHit();
    bool& getIsForceUseDynamicObjOccluCheck();
    bool& getIsNoOffsetOccluRayStartPos();
    bool& getIsNoOffsetOccluRayEndPos();
    bool& getIsOccluRayDirStraight();
    bool& getIsIgnoreOcclusionCheckTgHit();
    bool& getIsUseHitTgRbCenterAsCheckPos();
    bool& getIsOccluRayHitOwnSystemGroupId();
    bool& getIsOccluRayHitMeshReverseNormal();
    bool& getIsIgnoreOcclusionCheckAtHit();
    bool& getIsUseHitAtRbPosAsCheckPos();
    bool& getIsUseHitAtRbCenterAsCheckPos();
    bool& getIsRegisterPreventHitDataOnOcclu();
    float& getGuardBasePosZOffset();
    game::component::SensorHitParamAttackIdSyncMethodValue& getAttackIdSyncMethod();
    int& getAtHitInfoBufferSize();
    int& getTgHitInfoBufferSize();
    bool& getIsTgRemoveFromWorldOnDeactivate();
    bool& getCalcFlag_PreCalcPostAI();
    bool& getIsUseAlwaysEntityAt();
    game::component::SensorHitParamEntityAtAttackTypeValue& getEntityAtAttackType();
    bool& getIsUseAdditionalOccluCheckWithTg();
    bool& getIsVstatsOccluCheck();
    bool& getIsIncludeWaterOccluCheck();

    unsigned char mReserved00[0xb0];
    int mAtHitInfoBufferSize;
    SensorHitParamAttackIdSyncMethodValue mAttackIdSyncMethod;
    SensorHitParamEntityAtAttackTypeValue mEntityAtAttackType;
    float mGuardBasePosZOffset;
    int mTgHitInfoBufferSize;
    bool mCalcFlag_PreCalcPostAI;
    bool mIsCauseDurabilityDamageOnTgHit;
    bool mIsForceUseDynamicObjOccluCheck;
    bool mIsIgnoreOcclusionCheckAtHit;
    bool mIsIgnoreOcclusionCheckTgHit;
    bool mIsIncludeWaterOccluCheck;
    bool mIsNoOffsetOccluRayEndPos;
    bool mIsNoOffsetOccluRayStartPos;
    bool mIsOccluRayDirStraight;
    bool mIsOccluRayHitMeshReverseNormal;
    bool mIsOccluRayHitOwnSystemGroupId;
    bool mIsRegisterPreventHitDataOnOcclu;
    bool mIsTgRemoveFromWorldOnDeactivate;
    bool mIsThroughArrowPredictHit;
    bool mIsThroughSameAffiliation;
    bool mIsUseAdditionalOccluCheckWithTg;
    bool mIsUseAlwaysEntityAt;
    bool mIsUseHitAtRbCenterAsCheckPos;
    bool mIsUseHitAtRbPosAsCheckPos;
    bool mIsUseHitTgRbCenterAsCheckPos;
    bool mIsVstatsOccluCheck;
    unsigned char mIsCauseDurabilityDamageOnTgHitOverride;
    unsigned char mReservedda[0x3];
    unsigned char mIsThroughSameAffiliationOverride;
    unsigned char mIsThroughArrowPredictHitOverride;
    unsigned char mIsForceUseDynamicObjOccluCheckOverride;
    unsigned char mIsNoOffsetOccluRayStartPosOverride;
    unsigned char mIsNoOffsetOccluRayEndPosOverride;
    unsigned char mIsOccluRayDirStraightOverride;
    unsigned char mIsIgnoreOcclusionCheckTgHitOverride;
    unsigned char mIsUseHitTgRbCenterAsCheckPosOverride;
    unsigned char mIsOccluRayHitOwnSystemGroupIdOverride;
    unsigned char mIsOccluRayHitMeshReverseNormalOverride;
    unsigned char mIsIgnoreOcclusionCheckAtHitOverride;
    unsigned char mIsUseHitAtRbPosAsCheckPosOverride;
    unsigned char mIsUseHitAtRbCenterAsCheckPosOverride;
    unsigned char mIsRegisterPreventHitDataOnOccluOverride;
    unsigned char mGuardBasePosZOffsetOverride;
    unsigned char mAttackIdSyncMethodOverride;
    unsigned char mAtHitInfoBufferSizeOverride;
    unsigned char mTgHitInfoBufferSizeOverride;
    unsigned char mIsTgRemoveFromWorldOnDeactivateOverride;
    unsigned char mCalcFlag_PreCalcPostAIOverride;
    unsigned char mIsUseAlwaysEntityAtOverride;
    unsigned char mEntityAtAttackTypeOverride;
    unsigned char mIsUseAdditionalOccluCheckWithTgOverride;
    unsigned char mIsVstatsOccluCheckOverride;
    unsigned char mIsIncludeWaterOccluCheckOverride;
};

}  // namespace game::component

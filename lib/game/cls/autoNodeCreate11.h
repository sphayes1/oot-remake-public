#pragma once

#include <stddef.h>
#include <stdint.h>

namespace sead { class Heap; }

namespace game::cls {
struct AiNodeBaseState {
    void* context;
    uint8_t reserved08[8];
    uint32_t flags;
    uint16_t reserved14;
    uint16_t status;
};
static_assert(sizeof(AiNodeBaseState) == 0x18);
}  // namespace game::cls

namespace game::ai {
class QueryBSAInterruptSeqSettingsReactionSettings {
public:
    static QueryBSAInterruptSeqSettingsReactionSettings* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryBigOctoCalcCircle {
public:
    static QueryBigOctoCalcCircle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryBlackboardOverwriteParamAddBase {
public:
    static QueryBlackboardOverwriteParamAddBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryBlueFireHitGround {
public:
    static QueryBlueFireHitGround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryBombFlowerFruitLogicGetGrassBool {
public:
    static QueryBombFlowerFruitLogicGetGrassBool* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryBongoBongoHandGetInterruptInfo {
public:
    static QueryBongoBongoHandGetInterruptInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryBongoBongoHandGetWaitPos {
public:
    static QueryBongoBongoHandGetWaitPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryBongoBongoIsBeatTiming {
public:
    static QueryBongoBongoIsBeatTiming* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcCapstanMoveSpeed {
public:
    static QueryCalcCapstanMoveSpeed* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcClampMapping {
public:
    static QueryCalcClampMapping* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcMathTargetPosAndSpeedToVelocity {
public:
    static QueryCalcMathTargetPosAndSpeedToVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcMathTargetRotAndSpeedToVelocity {
public:
    static QueryCalcMathTargetRotAndSpeedToVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcMoveSpeedCurveParamSpeed {
public:
    static QueryCalcMoveSpeedCurveParamSpeed* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcReflectVector {
public:
    static QueryCalcReflectVector* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcRollingRockVelocity {
public:
    static QueryCalcRollingRockVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryCalcVertivalVector {
public:
    static QueryCalcVertivalVector* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryCheckCliffRayCast {
public:
    static QueryCheckCliffRayCast* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryControllerGetStick {
public:
    static QueryControllerGetStick* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryCuccoDebugInfo {
public:
    static QueryCuccoDebugInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryCurveCalcIntegral {
public:
    static QueryCurveCalcIntegral* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryDarkLinkGetPlayerInfo {
public:
    static QueryDarkLinkGetPlayerInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryDungeonBossDodongoGetRollingAttackMoveParam {
public:
    static QueryDungeonBossDodongoGetRollingAttackMoveParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryDungeonBossDodongoSelectNextCornerNumber {
public:
    static QueryDungeonBossDodongoSelectNextCornerNumber* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryDungeonBossGanonCalcFinalDownDirectionAngle {
public:
    static QueryDungeonBossGanonCalcFinalDownDirectionAngle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryDungeonBossGanonCalcShockSquirtMaxLengthRate {
public:
    static QueryDungeonBossGanonCalcShockSquirtMaxLengthRate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryEquipmentUserIsAtHit {
public:
    static QueryEquipmentUserIsAtHit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryFindNearestTraversableFace {
public:
    static QueryFindNearestTraversableFace* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryFlareDancerCalcKnockBackVelocity {
public:
    static QueryFlareDancerCalcKnockBackVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryFlareDancerShootFireBallAngleCorrection {
public:
    static QueryFlareDancerShootFireBallAngleCorrection* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryFloatFloorSpawnPos {
public:
    static QueryFloatFloorSpawnPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryFloormasterCheckWallInRushAttack {
public:
    static QueryFloormasterCheckWallInRushAttack* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetAgonyStoneParam {
public:
    static QueryGetAgonyStoneParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetFloatingBaseHeight {
public:
    static QueryGetFloatingBaseHeight* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetGameDataBase {
public:
    static QueryGetGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetIsExistInterestEmitTypeToPerceptionData {
public:
    static QueryGetIsExistInterestEmitTypeToPerceptionData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetMessageDataForTargetDiscovered {
public:
    static QueryGetMessageDataForTargetDiscovered* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetNearestMemoryDataBase {
public:
    static QueryGetNearestMemoryDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetNonStructGameDataBase {
public:
    static QueryGetNonStructGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetNonStructGameDataUInt {
public:
    static QueryGetNonStructGameDataUInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetPlayedOcarinaInfo {
public:
    static QueryGetPlayedOcarinaInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryGetReferenceLinkDstTransceiverId {
public:
    static QueryGetReferenceLinkDstTransceiverId* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryGraphicsSearchPlaceMentLightAndGetParam {
public:
    static QueryGraphicsSearchPlaceMentLightAndGetParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryHammerSwitchIsHitOnAttack {
public:
    static QueryHammerSwitchIsHitOnAttack* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryInsideVHDistDirBase {
public:
    static QueryInsideVHDistDirBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryInstanceGameDataGetBool {
public:
    static QueryInstanceGameDataGetBool* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsContactPlayerEquipBoots {
public:
    static QueryIsContactPlayerEquipBoots* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsEventStarter {
public:
    static QueryIsEventStarter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsHitToBlueFire {
public:
    static QueryIsHitToBlueFire* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsJustAvoidForLizalfos {
public:
    static QueryIsJustAvoidForLizalfos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsJustAvoidForMiddleBossGerudoThief {
public:
    static QueryIsJustAvoidForMiddleBossGerudoThief* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsLostChaseTargetActor {
public:
    static QueryIsLostChaseTargetActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryIsPosInVerticalRangeToTargetPos {
public:
    static QueryIsPosInVerticalRangeToTargetPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryJabuJabuStepSwitchCalcASFrame {
public:
    static QueryJabuJabuStepSwitchCalcASFrame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryKeeseCalcOutCameraAttackPosModule {
public:
    static QueryKeeseCalcOutCameraAttackPosModule* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryKeeseCalcTargetPosAfterAttack {
public:
    static QueryKeeseCalcTargetPosAfterAttack* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryKotakeKoumeGetConfusionAnimeChangeParam {
public:
    static QueryKotakeKoumeGetConfusionAnimeChangeParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryLeeverBigCalcContactToDisappear {
public:
    static QueryLeeverBigCalcContactToDisappear* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryLogicGetFloat {
public:
    static QueryLogicGetFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryLogicGetFromBase {
public:
    static QueryLogicGetFromBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathAddCalc {
public:
    static QueryMathAddCalc* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathAddContinuation {
public:
    static QueryMathAddContinuation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathCalcInputPositionProjectionToPlane {
public:
    static QueryMathCalcInputPositionProjectionToPlane* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathCalcRayToPlaneHitPos {
public:
    static QueryMathCalcRayToPlaneHitPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathCalcSquaredDistancePointToLine {
public:
    static QueryMathCalcSquaredDistancePointToLine* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathCalcVelocityToHitTargetInUniformLinearMotion {
public:
    static QueryMathCalcVelocityToHitTargetInUniformLinearMotion* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathChaseVec3fToVec3f {
public:
    static QueryMathChaseVec3fToVec3f* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathClampS32 {
public:
    static QueryMathClampS32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathRandomS32OnceIgnoreNumber {
public:
    static QueryMathRandomS32OnceIgnoreNumber* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathRepeatF32 {
public:
    static QueryMathRepeatF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathRepeatS32 {
public:
    static QueryMathRepeatS32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMiniGameDiggingHoleCalcChaseTargetPos {
public:
    static QueryMiniGameDiggingHoleCalcChaseTargetPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryMorphaTentacleIsCatchStart {
public:
    static QueryMorphaTentacleIsCatchStart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio {
public:
    static QueryNestIsTargetOutsideOfTerritoryJudgeByUserRatio* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryNpcBlockerDebugInfo {
public:
    static QueryNpcBlockerDebugInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryNpcBlockerIsSensorHitAny {
public:
    static QueryNpcBlockerIsSensorHitAny* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryNpcDampe001DebugInfo {
public:
    static QueryNpcDampe001DebugInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryNpcDampe002GetDampeRaceParam {
public:
    static QueryNpcDampe002GetDampeRaceParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryNpcDampe002GetDampeRaceParamBalloonInfo {
public:
    static QueryNpcDampe002GetDampeRaceParamBalloonInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryNpcHyliaZeldaAdultDebugInfo {
public:
    static QueryNpcHyliaZeldaAdultDebugInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryNpcZoraRutoChildDebugInfo {
public:
    static QueryNpcZoraRutoChildDebugInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryOctorokGetShootVel {
public:
    static QueryOctorokGetShootVel* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryParabolaVelocity {
public:
    static QueryParabolaVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryParabolicGetVerticalSpeedTo {
public:
    static QueryParabolicGetVerticalSpeedTo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryPathFindingNavMeshCharacterCastRay {
public:
    static QueryPathFindingNavMeshCharacterCastRay* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryPathFindingResolveEdgePenetration {
public:
    static QueryPathFindingResolveEdgePenetration* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPathfindingGetVelocityWithCheckDecel {
public:
    static QueryPathfindingGetVelocityWithCheckDecel* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryPathfindingPredictedCornerBegin {
public:
    static QueryPathfindingPredictedCornerBegin* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPerceptionFilterConditionBase {
public:
    static QueryPerceptionFilterConditionBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryPerceptionIsTagOnFromPerceiveData {
public:
    static QueryPerceptionIsTagOnFromPerceiveData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPerimeterDetectorHit {
public:
    static QueryPerimeterDetectorHit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryPerimeterDetectorWallCliffMove {
public:
    static QueryPerimeterDetectorWallCliffMove* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam {
public:
    static QueryPhantomGanonHorsePerformerGetMoveSpeedCurveParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsCalcConstraintPivotRelativeVelocity {
public:
    static QueryPhysicsCalcConstraintPivotRelativeVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsCastRayEntityNoMoveAnimal {
public:
    static QueryPhysicsCastRayEntityNoMoveAnimal* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetContactPointIsTagOn {
public:
    static QueryPhysicsGetContactPointIsTagOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetLaunchVelocityByTime {
public:
    static QueryPhysicsGetLaunchVelocityByTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetRigidBodyPosition {
public:
    static QueryPhysicsGetRigidBodyPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsHasContactWithinAnySubLayerEntity {
public:
    static QueryPhysicsHasContactWithinAnySubLayerEntity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsAnyHitEntity {
public:
    static QueryPhysicsIsAnyHitEntity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsEntityHitSpecific {
public:
    static QueryPhysicsIsEntityHitSpecific* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsSensorHitToAimTerror {
public:
    static QueryPhysicsIsSensorHitToAimTerror* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsProjectileMotionInitialVelocityToTarget {
public:
    static QueryPhysicsProjectileMotionInitialVelocityToTarget* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QueryPoeBigCalcStartRailIndex {
public:
    static QueryPoeBigCalcStartRailIndex* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPoeMegCalcDummyPos {
public:
    static QueryPoeMegCalcDummyPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPoeSpiritGetPartialSyncParam {
public:
    static QueryPoeSpiritGetPartialSyncParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryPoeTargetPositionOverride {
public:
    static QueryPoeTargetPositionOverride* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryRiderGetPreGachaInfo {
public:
    static QueryRiderGetPreGachaInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class QueryScrubForestStageGetSharedParamFromManager {
public:
    static QueryScrubForestStageGetSharedParamFromManager* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class QuerySelectCurveByBool {
public:
    static QuerySelectCurveByBool* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QuerySensorHitHasTgHitInfoForRigidBodySensor {
public:
    static QuerySensorHitHasTgHitInfoForRigidBodySensor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo {
public:
    static QuerySensorHitIsGuardedByShieldSubTypeWithGuardInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryShooterGetShootablePositionAndRotation {
public:
    static QueryShooterGetShootablePositionAndRotation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryShooterGetShootableState {
public:
    static QueryShooterGetShootableState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QuerySoundBasePosInfoProviderPosAndRot {
public:
    static QuerySoundBasePosInfoProviderPosAndRot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryStepSwitchIsStopOnObject {
public:
    static QueryStepSwitchIsStopOnObject* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QuerySwitchHitBeamosBeamHitBeam {
public:
    static QuerySwitchHitBeamosBeamHitBeam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsContactSurfaceMaterialAndSubMaterialOn {
public:
    static QueryTargetIsContactSurfaceMaterialAndSubMaterialOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsValidTerrorEmitType {
public:
    static QueryTargetIsValidTerrorEmitType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryTektiteGetJumpHight {
public:
    static QueryTektiteGetJumpHight* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryTektiteWaitWaterCheck {
public:
    static QueryTektiteWaitWaterCheck* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryTerrorEmitActorDebugInfo {
public:
    static QueryTerrorEmitActorDebugInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryTwinrovaGetOppositeSidePos {
public:
    static QueryTwinrovaGetOppositeSidePos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryUIMessageDialogGetState {
public:
    static QueryUIMessageDialogGetState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryVFRCounter {
public:
    static QueryVFRCounter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class QueryVolvagiaCalcCircleMoveTargetPos {
public:
    static QueryVolvagiaCalcCircleMoveTargetPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryVolvagiaGetHolePosNearOrderByInputNumber {
public:
    static QueryVolvagiaGetHolePosNearOrderByInputNumber* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class QueryWallmasterSafetyCheckFallAttackPosition {
public:
    static QueryWallmasterSafetyCheckFallAttackPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryWorldInfoGetSpecialEnvironment {
public:
    static QueryWorldInfoGetSpecialEnvironment* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class HoldBlackboardGetToBase {
public:
    static HoldBlackboardGetToBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class Class_84e61f30 {
public:
    static Class_84e61f30* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class Class_84e61f70 {
public:
    static Class_84e61f70* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class HoldBlackboardSetToBase {
public:
    static HoldBlackboardSetToBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class HoldDebugAppLog {
public:
    static HoldDebugAppLog* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class HoldGameDataEnumCheckOrder {
public:
    static HoldGameDataEnumCheckOrder* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class HoldGameDataIsValidBool {
public:
    static HoldGameDataIsValidBool* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class HoldGameSafetyIsProcessing {
public:
    static HoldGameSafetyIsProcessing* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class HoldHountedWastelandOutAreaCheck {
public:
    static HoldHountedWastelandOutAreaCheck* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class HoldMiniGameCuccoLotteryResult {
public:
    static HoldMiniGameCuccoLotteryResult* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class HoldPoeBigCalcCreateAndRecreateFlag {
public:
    static HoldPoeBigCalcCreateAndRecreateFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmSetEnvPaletteAreaUnique {
public:
    static HoldWmSetEnvPaletteAreaUnique* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmSetFixedEnvPalette {
public:
    static HoldWmSetFixedEnvPalette* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OperateAddIntMulti {
public:
    static OperateAddIntMulti* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class OperateConditionalF32 {
public:
    static OperateConditionalF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class TriggerCheckIsReticleRayCastToTheSun {
public:
    static TriggerCheckIsReticleRayCastToTheSun* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class TriggerGeneralSetBgmLocalPropertyS32 {
public:
    static TriggerGeneralSetBgmLocalPropertyS32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class TriggerGeneralSetBgmPropertyS32 {
public:
    static TriggerGeneralSetBgmPropertyS32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class TriggerResetGraphics {
public:
    static TriggerResetGraphics* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class TriggerUICloseScreen {
public:
    static TriggerUICloseScreen* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddGameDataBase {
public:
    static SeqExecuteAddGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddGameDataFloat {
public:
    static SeqExecuteAddGameDataFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddGameDataInt {
public:
    static SeqExecuteAddGameDataInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddGameDataUInt {
public:
    static SeqExecuteAddGameDataUInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddGameDataVector2 {
public:
    static SeqExecuteAddGameDataVector2* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddGameDataVector3 {
public:
    static SeqExecuteAddGameDataVector3* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddNonStructGameDataBase {
public:
    static SeqExecuteAddNonStructGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddNonStructGameDataUInt {
public:
    static SeqExecuteAddNonStructGameDataUInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddNonStructGameDataVector2 {
public:
    static SeqExecuteAddNonStructGameDataVector2* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteAddNonStructGameDataVector3 {
public:
    static SeqExecuteAddNonStructGameDataVector3* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteDebugExecutePrintPropertyString {
public:
    static SeqExecuteDebugExecutePrintPropertyString* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteSaveFile {
public:
    static SeqExecuteSaveFile* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryControllerHoldTimer {
public:
    static SeqQueryControllerHoldTimer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddGameDataBase {
public:
    static SeqOneShotAddGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddGameDataFloat {
public:
    static SeqOneShotAddGameDataFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddGameDataInt {
public:
    static SeqOneShotAddGameDataInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddGameDataUInt {
public:
    static SeqOneShotAddGameDataUInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddGameDataVector2 {
public:
    static SeqOneShotAddGameDataVector2* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddGameDataVector3 {
public:
    static SeqOneShotAddGameDataVector3* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddNonStructGameDataBase {
public:
    static SeqOneShotAddNonStructGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddNonStructGameDataFloat {
public:
    static SeqOneShotAddNonStructGameDataFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddNonStructGameDataUInt {
public:
    static SeqOneShotAddNonStructGameDataUInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddNonStructGameDataVector2 {
public:
    static SeqOneShotAddNonStructGameDataVector2* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAddNonStructGameDataVector3 {
public:
    static SeqOneShotAddNonStructGameDataVector3* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotReleaseDucking {
public:
    static SeqOneShotReleaseDucking* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetGameDataBase {
public:
    static SeqOneShotSetGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetGameDataBinary {
public:
    static SeqOneShotSetGameDataBinary* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetGameDataFloat {
public:
    static SeqOneShotSetGameDataFloat* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetGameDataString16 {
public:
    static SeqOneShotSetGameDataString16* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetGameDataString32 {
public:
    static SeqOneShotSetGameDataString32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetGameDataString64 {
public:
    static SeqOneShotSetGameDataString64* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetGameDataUInt {
public:
    static SeqOneShotSetGameDataUInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetGameDataVector2 {
public:
    static SeqOneShotSetGameDataVector2* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetGameDataVector3 {
public:
    static SeqOneShotSetGameDataVector3* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetNonStructGameDataBase {
public:
    static SeqOneShotSetNonStructGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetNonStructGameDataString32 {
public:
    static SeqOneShotSetNonStructGameDataString32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetNonStructGameDataUInt {
public:
    static SeqOneShotSetNonStructGameDataUInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetNonStructGameDataVector2 {
public:
    static SeqOneShotSetNonStructGameDataVector2* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryBlackboardOverwriteParamAddBase {
public:
    static SeqQueryBlackboardOverwriteParamAddBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryControllerGetStick {
public:
    static SeqQueryControllerGetStick* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetDate {
public:
    static SeqQueryGetDate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetF32FromGameBancParam {
public:
    static SeqQueryGetF32FromGameBancParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetGameDataBase {
public:
    static SeqQueryGetGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetGameDataBoolExp {
public:
    static SeqQueryGetGameDataBoolExp* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetGameDataString16 {
public:
    static SeqQueryGetGameDataString16* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetGameDataString32 {
public:
    static SeqQueryGetGameDataString32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetGameDataString64 {
public:
    static SeqQueryGetGameDataString64* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
    void* mPtr7;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetNonStructGameDataBase {
public:
    static SeqQueryGetNonStructGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetNonStructGameDataString32 {
public:
    static SeqQueryGetNonStructGameDataString32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
};
}  // namespace game::ai

namespace game::ai {
class Class_84e92ce8 {
public:
    static Class_84e92ce8* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class Class_84e92d18 {
public:
    static Class_84e92d18* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetVector3iFromGameBancParam {
public:
    static SeqQueryGetVector3iFromGameBancParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsChangeGameDataBase {
public:
    static SeqQueryIsChangeGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
    void* mPtr5;
    void* mPtr6;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsChangeNonStructGameDataBase {
public:
    static SeqQueryIsChangeNonStructGameDataBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsChangeNonStructGameDataEnum {
public:
    static SeqQueryIsChangeNonStructGameDataEnum* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsChangeNonStructGameDataInt {
public:
    static SeqQueryIsChangeNonStructGameDataInt* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
    void* mPtr4;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsExistScreen {
public:
    static SeqQueryIsExistScreen* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathGreaterThanF32 {
public:
    static QueryMathGreaterThanF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathLessThanF32 {
public:
    static QueryMathLessThanF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathDivS32 {
public:
    static QueryMathDivS32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathGreaterThanS32 {
public:
    static QueryMathGreaterThanS32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathLessThanS32 {
public:
    static QueryMathLessThanS32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathAddU32 {
public:
    static QueryMathAddU32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathSubU32 {
public:
    static QueryMathSubU32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathMulU32 {
public:
    static QueryMathMulU32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathDivU32 {
public:
    static QueryMathDivU32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathGreaterThanU32 {
public:
    static QueryMathGreaterThanU32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathLessThanU32 {
public:
    static QueryMathLessThanU32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
    void* mPtr3;
};
}  // namespace game::ai


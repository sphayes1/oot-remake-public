#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

enum class __attribute__((visibility("hidden"))) NestParamOutsideOfTerritoryCheckTypeValue : int;

class NestParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getTimeDirectVisitNestBegin();
    float& getTimeDirectVisitNestEnd();
    game::enemy::NestParamOutsideOfTerritoryCheckTypeValue& getOutsideOfTerritoryCheckType();
    float& getTerritoryScaleForRetToHomePos();
    bool& getEnableHeightScale();
    bool& getConsiderCaveAsOutsideTerritory();
    float& getInCaveJudgeDist();
    bool& getIgnoreNonEnemySearchArea();
    bool& getIgnoreZeroTerritory();
    float& getZeroTerritoryRadius();
    bool& getConsiderCaveAsTerritory();
    bool& getInvalidCaveAsTerritoryAtNight();
    float& getInsideCaveJudgeOfsRadius();
    float& getInsideCaveRadiusScaleForRetHome();
    bool& getDesableReturnUntilEnterInside();
    float& getOffsetTimeForceReturnToNest();
    bool& getIsKeepFirstVisitNest();
    bool& getIsCheckAnchorTooFar();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x47];
    float mInCaveJudgeDist;
    float mInsideCaveJudgeOfsRadius;
    float mInsideCaveRadiusScaleForRetHome;
    float mOffsetTimeForceReturnToNest;
    NestParamOutsideOfTerritoryCheckTypeValue mOutsideOfTerritoryCheckType;
    float mTerritoryScaleForRetToHomePos;
    float mTimeDirectVisitNestBegin;
    float mTimeDirectVisitNestEnd;
    float mZeroTerritoryRadius;
    bool mConsiderCaveAsOutsideTerritory;
    bool mConsiderCaveAsTerritory;
    bool mDesableReturnUntilEnterInside;
    bool mEnableHeightScale;
    bool mIgnoreNonEnemySearchArea;
    bool mIgnoreZeroTerritory;
    bool mInvalidCaveAsTerritoryAtNight;
    bool mIsCheckAnchorTooFar;
    bool mIsKeepFirstVisitNest;
    unsigned char mTimeDirectVisitNestBeginOverride;
    unsigned char mTimeDirectVisitNestEndOverride;
    unsigned char mOutsideOfTerritoryCheckTypeOverride;
    unsigned char mReservedb8[0x2];
    unsigned char mTerritoryScaleForRetToHomePosOverride;
    unsigned char mEnableHeightScaleOverride;
    unsigned char mConsiderCaveAsOutsideTerritoryOverride;
    unsigned char mInCaveJudgeDistOverride;
    unsigned char mIgnoreNonEnemySearchAreaOverride;
    unsigned char mIgnoreZeroTerritoryOverride;
    unsigned char mZeroTerritoryRadiusOverride;
    unsigned char mConsiderCaveAsTerritoryOverride;
    unsigned char mInvalidCaveAsTerritoryAtNightOverride;
    unsigned char mInsideCaveJudgeOfsRadiusOverride;
    unsigned char mInsideCaveRadiusScaleForRetHomeOverride;
    unsigned char mDesableReturnUntilEnterInsideOverride;
    unsigned char mOffsetTimeForceReturnToNestOverride;
    unsigned char mIsKeepFirstVisitNestOverride;
    unsigned char mIsCheckAnchorTooFarOverride;
};

}  // namespace game::enemy

#pragma once

#include "pp/ppObjectFieldVisitor.h"
#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossGanon;
pp::VisitResult visitObjects(DungeonBossGanon& owner, pp::ObjectVisitor& visitor);

}  // namespace game::enemy

namespace game::fish {

class FishSituationParam;
pp::VisitResult visitObjects(FishSituationParam& owner, pp::ObjectVisitor& visitor);

}  // namespace game::fish

namespace game::horse {

class HorseGlobalParam;
pp::VisitResult visitObjects(HorseGlobalParam& owner, pp::ObjectVisitor& visitor);

}  // namespace game::horse

namespace game::camera {
class PlayerCameraCollision;
class PlayerCameraRidingParam;
}  // namespace game::camera

namespace game::npc {
class NpcZoraRutoActTogetherReactionBase;
}  // namespace game::npc

namespace game::perception {
class TreeRatioParam;
}  // namespace game::perception

namespace game::camera {

class PlayerCameraAIParamObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ObjectVisitor& visitor);
    pp::EmbeddedParameter* getParams();
    pp::EmbeddedParameter* getNormalCameraVariationAdult();
    pp::EmbeddedParameter* getNormalCameraVariationChild();
    pp::EmbeddedParameter* getSwimCameraVariationAdult();
    pp::EmbeddedParameter* getSwimCameraVariationChild();
    pp::EmbeddedParameter* getHorseCameraVariationAdult();
    pp::EmbeddedParameter* getParamsEvent();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<PlayerCameraAIParamObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    game::camera::PlayerCameraCollision* mCollision;
    [[maybe_unused]] unsigned char mReserved40[0x100];
    game::camera::PlayerCameraRidingParam* mRidingParam;
    [[maybe_unused]] unsigned char mReserved148[0x67];
    unsigned char mOverrideFlags[2];
};

}  // namespace game::camera

namespace game::npc {

class NpcZoraRutoObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ObjectVisitor& visitor);
    pp::EmbeddedParameter* getLocation();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<NpcZoraRutoObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    game::npc::NpcZoraRutoActTogetherReactionBase* mAngry;
    game::npc::NpcZoraRutoActTogetherReactionBase* mApproachEnemy;
    game::npc::NpcZoraRutoActTogetherReactionBase* mAttackHit;
    game::npc::NpcZoraRutoActTogetherReactionBase* mDamagePlayer;
    game::npc::NpcZoraRutoActTogetherReactionBase* mDifferentRoomPlayer;
    game::npc::NpcZoraRutoActTogetherReactionBase* mDyingPlayer;
    game::npc::NpcZoraRutoActTogetherReactionBase* mEnemyDamage;
    game::npc::NpcZoraRutoActTogetherReactionBase* mFall;
    game::npc::NpcZoraRutoActTogetherReactionBase* mInWater;
    [[maybe_unused]] unsigned char mReserved80[0x28];
    game::npc::NpcZoraRutoActTogetherReactionBase* mLostPlayer;
    game::npc::NpcZoraRutoActTogetherReactionBase* mNotLifted;
    game::npc::NpcZoraRutoActTogetherReactionBase* mSameRoomPlayer;
    game::npc::NpcZoraRutoActTogetherReactionBase* mWallHit;
    [[maybe_unused]] unsigned char mReservedc8[0x31];
    unsigned char mOverrideFlags[23];
};

}  // namespace game::npc

namespace game::perception {

class GlobalSettingObjectParameters {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ObjectVisitor& visitor);
    pp::EmbeddedParameter* getSightRainyRatioParam();
    pp::EmbeddedParameter* getSightSnowRatioParam();
    pp::EmbeddedParameter* getHearingRainyRatioParam();
    pp::EmbeddedParameter* getHearingSnowRatioParam();

    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<GlobalSettingObjectParameters> mParent;
    [[maybe_unused]] unsigned char mReserved28[0xb0];
    game::perception::TreeRatioParam* mSightTreeAlertRatioParam;
    game::perception::TreeRatioParam* mSightTreeDiscoverRatioParam;
    [[maybe_unused]] unsigned char mReservede8[0x79];
    unsigned char mOverrideFlags[2];
};

}  // namespace game::perception

namespace game::camera {
class PlayerCameraSpecialParam;
pp::VisitResult visitValues(PlayerCameraSpecialParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::camera

namespace game::enemy {
class BossEventStartParam;
pp::VisitResult visitValues(BossEventStartParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::enemy

namespace game::enemy {
class DungeonBossCommonParam;
pp::VisitResult visitValues(DungeonBossCommonParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::enemy

namespace game::navi {
class NaviHomePositionRestraintEnemy;
pp::VisitResult visitValues(NaviHomePositionRestraintEnemy& owner, pp::ValueVisitor& visitor);
}  // namespace game::navi

namespace game::npc {
class FairyEventWait;
pp::VisitResult visitValues(FairyEventWait& owner, pp::ValueVisitor& visitor);
}  // namespace game::npc

namespace game::perception {
class HearingParam;
pp::VisitResult visitValues(HearingParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::perception

namespace game::perception {
class TerrorParam;
pp::VisitResult visitValues(TerrorParam& owner, pp::ValueVisitor& visitor);
}  // namespace game::perception

namespace game::player {
class Boomerang;
pp::VisitResult visitValues(Boomerang& owner, pp::ValueVisitor& visitor);
}  // namespace game::player

namespace game::player {
class GameOverEvent;
pp::VisitResult visitValues(GameOverEvent& owner, pp::ValueVisitor& visitor);
}  // namespace game::player

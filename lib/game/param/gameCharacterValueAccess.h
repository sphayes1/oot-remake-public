#pragma once

#include "pp/ppParamVisitor.h"

namespace game::armor {

class MaskParam;
pp::VisitResult visitValues(MaskParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::armor

namespace game::attention {

class CheckActionVerbAllSlot;
pp::VisitResult visitValues(CheckActionVerbAllSlot& owner, pp::ValueVisitor& visitor);

}  // namespace game::attention

namespace game::enemy {

class DungeonBossBarinadeBeamParam;
pp::VisitResult visitValues(DungeonBossBarinadeBeamParam& owner, pp::ValueVisitor& visitor);

class DungeonBossGanondorfThunderShockwave;
pp::VisitResult visitValues(DungeonBossGanondorfThunderShockwave& owner, pp::ValueVisitor& visitor);

class EnemyGlobalParam;
pp::VisitResult visitValues(EnemyGlobalParam& owner, pp::ValueVisitor& visitor);

class GanondorfChargeLightBallParam;
pp::VisitResult visitValues(GanondorfChargeLightBallParam& owner, pp::ValueVisitor& visitor);

class KotakeKoumeBattleManagerParam;
pp::VisitResult visitValues(KotakeKoumeBattleManagerParam& owner, pp::ValueVisitor& visitor);

class ScrubDekuManagerParam;
pp::VisitResult visitValues(ScrubDekuManagerParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::enemy

namespace game::fish {

class FishSituationParamWander;
pp::VisitResult visitValues(FishSituationParamWander& owner, pp::ValueVisitor& visitor);

}  // namespace game::fish

namespace game::horse {

class HorseGlobalParam;
pp::VisitResult visitValues(HorseGlobalParam& owner, pp::ValueVisitor& visitor);

class LockOnHorseMovementParam;
pp::VisitResult visitValues(LockOnHorseMovementParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::horse

namespace game::npc {

class Dampe001Param;
pp::VisitResult visitValues(Dampe001Param& owner, pp::ValueVisitor& visitor);

class Dampe002Param;
pp::VisitResult visitValues(Dampe002Param& owner, pp::ValueVisitor& visitor);

class NpcKokiri006ChildParam;
pp::VisitResult visitValues(NpcKokiri006ChildParam& owner, pp::ValueVisitor& visitor);

class PierreCallOcarinaParam;
pp::VisitResult visitValues(PierreCallOcarinaParam& owner, pp::ValueVisitor& visitor);

class SecurityGuardActionParam;
pp::VisitResult visitValues(SecurityGuardActionParam& owner, pp::ValueVisitor& visitor);

class SecurityGuardCustomLOSParam;
pp::VisitResult visitValues(SecurityGuardCustomLOSParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::npc

namespace game::player {

class BombchuParam;
pp::VisitResult visitValues(BombchuParam& owner, pp::ValueVisitor& visitor);

class MirrorShieldParam;
pp::VisitResult visitValues(MirrorShieldParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::player

namespace game::reaction {

class HitSettingParam;
pp::VisitResult visitValues(HitSettingParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::reaction

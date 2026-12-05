#pragma once

#include "pp/ppReferenceMemberVisitor.h"

namespace game::npc {
class ActionWithBalloonParam;
bool visitReference(ActionWithBalloonParam& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::npc

namespace game::npc {
class NpcKokiri006ChildTrainingMenuParam;
bool visitReference(NpcKokiri006ChildTrainingMenuParam& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::npc

namespace game::npc {
class SecurityGuardActionParam;
bool visitReference(SecurityGuardActionParam& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::npc

namespace game::npc {
class VeryCloseParam;
bool visitReference(VeryCloseParam& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace game::npc

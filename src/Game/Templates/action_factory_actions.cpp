#include "game/ai/gameActionFactoryRegistration.h"

namespace game::ai {

template void ActionFactoryRegistration<0x919157ecu>::initialize();  // ExecuteBornHeartGaugeDefence
template void ActionFactoryRegistration<0x25f1240fu>::initialize();  // ExecuteBornMPGauge
template void ActionFactoryRegistration<0x7079d6acu>::initialize();  // ExecuteDekuStickUpdateAS
template void ActionFactoryRegistration<0xaf5bfe4du>::initialize();  // ExecuteFishingRodUpdateAS
template void ActionFactoryRegistration<0x3b96e336u>::initialize();  // ExecuteFishingRodUpdateLookIK
template void ActionFactoryRegistration<0xc85d3ce4u>::initialize();  // ExecuteMirrorShieldCalcAbsorb
template void ActionFactoryRegistration<0x57f3f43eu>::initialize();  // ExecuteMirrorShieldCalcReflect
template void ActionFactoryRegistration<0x05abcd59u>::initialize();  // ExecuteMirrorShieldMaxAbsorbShoot
template void ActionFactoryRegistration<0x56484d48u>::initialize();  // ExecuteMirrorShieldReflect
template void ActionFactoryRegistration<0xc130ce01u>::initialize();  // ExecuteMirrorShieldUpdateReflectLightDir
template void ActionFactoryRegistration<0x21c5bd64u>::initialize();  // ExecuteOpenHeartGaugeAndRecoverForTimeline
template void ActionFactoryRegistration<0xdc1b42c2u>::initialize();  // ExecuteOpenNumDisplay
template void ActionFactoryRegistration<0x7378bff5u>::initialize();  // ExecuteOpenNumDisplayMiniGame
template void ActionFactoryRegistration<0x13adf04au>::initialize();  // ExecuteSensorHitSetupAttackForTailpasaran
template void ActionFactoryRegistration<0x26b3dae9u>::initialize();  // ExecuteShootableCalcHitStop
template void ActionFactoryRegistration<0x95daf72du>::initialize();  // ExecuteStartRecoverOrAddHeartGauge
template void ActionFactoryRegistration<0x47ef694cu>::initialize();  // ExecuteWaitStableNumDisplay
template void ActionFactoryRegistration<0x2f3508b7u, FactoryInsertion::Link>::initialize();  // ExecuteAIScheduleSetTerrorInfo
template void ActionFactoryRegistration<0xae3730a3u, FactoryInsertion::Link>::initialize();  // ExecuteSetPouchPlayerDrawn
template void ActionFactoryRegistration<0xa806f184u, FactoryInsertion::Link>::initialize();  // ExecuteUpdateImportantMenuActor

}  // namespace game::ai

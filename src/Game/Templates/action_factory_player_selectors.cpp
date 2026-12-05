#include "game/ai/gameActionFactoryRegistration.h"

namespace game::ai {

template void ActionFactoryRegistration<0x6430b2c5u>::initialize();  // SelectorPlayerBackFlip
template void ActionFactoryRegistration<0x810004cfu>::initialize();  // SelectorPlayerChargeSelector
template void ActionFactoryRegistration<0xd5bc6f3eu>::initialize();  // SelectorPlayerDoAction
template void ActionFactoryRegistration<0x47a621a6u>::initialize();  // SelectorPlayerGrabPushPull
template void ActionFactoryRegistration<0x29c3a2bau>::initialize();  // SelectorPlayerSideStep
template void ActionFactoryRegistration<0x66845539u>::initialize();  // SelectorPlayerSpSchedulerBoomerangCatch
template void ActionFactoryRegistration<0x2945c284u>::initialize();  // SelectorPlayerSpSchedulerChangeLure
template void ActionFactoryRegistration<0x0a624e2au>::initialize();  // SelectorPlayerSpSchedulerMain
template void ActionFactoryRegistration<0x671976feu>::initialize();  // SelectorPlayerSpSchedulerMaskChange
template void ActionFactoryRegistration<0xdcd1f281u>::initialize();  // SelectorPlayerSpSchedulerNoReactionHit
template void ActionFactoryRegistration<0x6030c38eu>::initialize();  // SelectorPlayerSpSchedulerNone
template void ActionFactoryRegistration<0xf9b86252u>::initialize();  // SelectorPlayerSubSchedulerBow
template void ActionFactoryRegistration<0x6e6f8858u>::initialize();  // SelectorPlayerSubSchedulerDrawn
template void ActionFactoryRegistration<0x280e931fu>::initialize();  // SelectorPlayerSubSchedulerFailAction
template void ActionFactoryRegistration<0x5d1c6bc5u>::initialize();  // SelectorPlayerSubSchedulerHoldItem
template void ActionFactoryRegistration<0x600fb2dfu>::initialize();  // SelectorPlayerSubSchedulerHookshot
template void ActionFactoryRegistration<0x7b327b50u>::initialize();  // SelectorPlayerSubSchedulerLift
template void ActionFactoryRegistration<0x0a7bb20eu>::initialize();  // SelectorPlayerSubSchedulerMain
template void ActionFactoryRegistration<0xe3caa034u>::initialize();  // SelectorPlayerSubSchedulerNone
template void ActionFactoryRegistration<0x9e63771du>::initialize();  // SelectorPlayerSubSchedulerPutAway
template void ActionFactoryRegistration<0x2e403270u>::initialize();  // SelectorPlayerSubSchedulerSheathed
template void ActionFactoryRegistration<0x32f1f55cu>::initialize();  // SelectorPlayerSwimSelector
template void ActionFactoryRegistration<0xd7a1e327u, FactoryInsertion::Link>::initialize();  // SelectorPlayerPreLift

}  // namespace game::ai

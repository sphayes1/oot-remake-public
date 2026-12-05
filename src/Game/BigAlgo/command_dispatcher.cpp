#include "game/command_dispatcher.h"

namespace game {

extern "C" {
void game_command_handler_81557b00(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554620(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554250(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815537b0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554410(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553860(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815520a0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81551f60(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552510(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552a60(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552f90(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552380(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552470(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552790(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554730(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815541b0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552bf0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553440(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815546e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815528d0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552ab0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553910(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554c30(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552650(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552e20(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554070(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552a10(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815554a0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553310(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815544e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554c90(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552ee0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555500(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555140(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553c50(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553370(CommandSubsystem*, uint64_t) noexcept;
void game_command_handler_815534a0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554010(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554110(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555020(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553cb0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555b10(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553550(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552e80(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815557e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553760(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553e90(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815524c0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556320(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815529c0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555220(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556620(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554e80(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553260(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552dc0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554ab0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554cf0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554b10(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555cc0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555720(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555aa0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556970(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556200(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554d50(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556440(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815560e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555920(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556a90(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815569d0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555b80(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554580(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556d90(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556b50(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554780(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815574b0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555c60(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815565c0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557560(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552740(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556bb0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815563e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815543c0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556020(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815547d0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815555e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557620(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815540c0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555640(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556380(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815567b0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815526f0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554870(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557330(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555de0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557680(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552290(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557bc0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815579f0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556e50(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556eb0(CommandSubsystem*, uint64_t) noexcept;
void game_command_handler_815536b0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557510(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557840(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554a00(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555e40(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553ef0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557790(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554ee0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556500(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557450(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557900(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552b00(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815550e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556750(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555840(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815571f0(CommandSubsystem*, uint64_t) noexcept;
void game_command_handler_815572d0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555d80(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555f00(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557110(CommandSubsystem*, uint64_t) noexcept;
void game_command_handler_815575c0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557390(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557740(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557a40(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556c70(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556c10(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552d60(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553b80(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552c40(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556560(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554960(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554820(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815553c0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81557040(CommandSubsystem*, uint64_t) noexcept;
void game_command_handler_81555360(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554a50(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554160(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554b70(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554200(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556810(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815573f0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556080(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815566f0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555fc0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556f70(CommandSubsystem*, uint64_t) noexcept;
void game_command_handler_81556d30(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556cd0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815545d0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815568c0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556df0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81551ec0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815561a0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553ab0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554530(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552130(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554bd0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555a40(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556140(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552240(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552830(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815548c0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81556260(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815564a0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815559e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555280(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555980(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553d10(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815562c0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554db0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555780(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553d70(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555bf0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553600(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81555080(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553dd0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553f50(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552000(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553fb0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554320(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552330(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815522e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815539e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554fc0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552180(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552d00(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815531b0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553e30(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552420(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552ba0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552970(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552560(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815523d0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815525b0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81554370(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815530a0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_815533e0(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81553100(CommandSubsystem*, uint64_t, void*) noexcept;
void game_command_handler_81552ff0(CommandSubsystem*, uint64_t, void*) noexcept;
}  // extern "C"

void CommandDispatcher::dispatchCommand(uint32_t packedCommand, void* reserved, void* context) noexcept {
    (void)reserved;
    switch ((packedCommand >> 16) & 0x3FFu) {
    case 0x172u:
    case 0x173u:
    case 0x174u:
        game_command_handler_81557b00(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x079u:
    case 0x07au:
        game_command_handler_81554620(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x06eu:
    case 0x06fu:
        game_command_handler_81554250(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x05bu:
    case 0x05cu:
        game_command_handler_815537b0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x073u:
    case 0x074u:
        game_command_handler_81554410(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x05eu:
    case 0x05fu:
        game_command_handler_81553860(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x004u:
        game_command_handler_815520a0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x002u:
        game_command_handler_81551f60(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x015u:
        game_command_handler_81552510(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x01eu:
        game_command_handler_81552a60(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x03fu:
        game_command_handler_81552f90(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x00fu:
        game_command_handler_81552380(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x013u:
        game_command_handler_81552470(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x024u:
        game_command_handler_81552790(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x07du:
        game_command_handler_81554730(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x08bu:
        game_command_handler_815541b0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x01du:
        game_command_handler_81552bf0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x054u:
        game_command_handler_81553440(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x07cu:
        game_command_handler_815546e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x01au:
        game_command_handler_815528d0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x01fu:
        game_command_handler_81552ab0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x062u:
        game_command_handler_81553910(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x09au:
        game_command_handler_81554c30(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x018u:
        game_command_handler_81552650(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x03cu:
        game_command_handler_81552e20(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x08cu:
        game_command_handler_81554070(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x01bu:
        game_command_handler_81552a10(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0c0u:
        game_command_handler_815554a0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x049u:
        game_command_handler_81553310(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x076u:
        game_command_handler_815544e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x09bu:
        game_command_handler_81554c90(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x03eu:
        game_command_handler_81552ee0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0c1u:
        game_command_handler_81555500(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0b2u:
        game_command_handler_81555140(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x09fu:
        game_command_handler_81553c50(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x051u:
        game_command_handler_81553370(subsystem, static_cast<uint64_t>(packedCommand));
        return;
    case 0x056u:
        game_command_handler_815534a0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0c9u:
        game_command_handler_81554010(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x08eu:
        game_command_handler_81554110(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0adu:
        game_command_handler_81555020(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0a0u:
        game_command_handler_81553cb0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0d5u:
        game_command_handler_81555b10(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x057u:
        game_command_handler_81553550(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x03du:
        game_command_handler_81552e80(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0cbu:
        game_command_handler_815557e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x05au:
        game_command_handler_81553760(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0b0u:
        game_command_handler_81553e90(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x014u:
        game_command_handler_815524c0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0f4u:
        game_command_handler_81556320(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x021u:
        game_command_handler_815529c0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0b8u:
        game_command_handler_81555220(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0fcu:
        game_command_handler_81556620(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0a5u:
        game_command_handler_81554e80(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x045u:
        game_command_handler_81553260(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x03bu:
        game_command_handler_81552dc0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x096u:
        game_command_handler_81554ab0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x09cu:
        game_command_handler_81554cf0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x097u:
        game_command_handler_81554b10(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0e0u:
        game_command_handler_81555cc0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0c8u:
        game_command_handler_81555720(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0d4u:
        game_command_handler_81555aa0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x104u:
        game_command_handler_81556970(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0f1u:
        game_command_handler_81556200(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x09du:
        game_command_handler_81554d50(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0f7u:
        game_command_handler_81556440(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0eeu:
        game_command_handler_815560e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0cfu:
        game_command_handler_81555920(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x108u:
        game_command_handler_81556a90(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x105u:
        game_command_handler_815569d0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0d6u:
        game_command_handler_81555b80(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x078u:
        game_command_handler_81554580(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x112u:
        game_command_handler_81556d90(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x10bu:
        game_command_handler_81556b50(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x07eu:
        game_command_handler_81554780(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x12cu:
        game_command_handler_815574b0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0dfu:
        game_command_handler_81555c60(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0fbu:
        game_command_handler_815565c0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x132u:
        game_command_handler_81557560(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x023u:
        game_command_handler_81552740(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x10cu:
        game_command_handler_81556bb0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0f6u:
        game_command_handler_815563e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x091u:
        game_command_handler_815543c0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0ecu:
        game_command_handler_81556020(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x07fu:
        game_command_handler_815547d0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0c4u:
        game_command_handler_815555e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x137u:
        game_command_handler_81557620(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x08du:
        game_command_handler_815540c0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0c5u:
        game_command_handler_81555640(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0f5u:
        game_command_handler_81556380(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x101u:
        game_command_handler_815567b0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x019u:
        game_command_handler_815526f0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x083u:
        game_command_handler_81554870(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0eau:
        game_command_handler_81557330(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0e2u:
        game_command_handler_81555de0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x134u:
        game_command_handler_81557680(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x009u:
        game_command_handler_81552290(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x175u:
        game_command_handler_81557bc0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x170u:
        game_command_handler_815579f0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x114u:
        game_command_handler_81556e50(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x11fu:
        game_command_handler_81556eb0(subsystem, static_cast<uint64_t>(packedCommand));
        return;
    case 0x059u:
        game_command_handler_815536b0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x131u:
        game_command_handler_81557510(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x178u:
        game_command_handler_81557840(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x089u:
        game_command_handler_81554a00(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0e3u:
        game_command_handler_81555e40(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0b1u:
        game_command_handler_81553ef0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x177u:
        game_command_handler_81557790(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0a9u:
        game_command_handler_81554ee0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x10eu:
        game_command_handler_81556500(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x12bu:
        game_command_handler_81557450(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x179u:
        game_command_handler_81557900(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x189u:
        game_command_handler_81552b00(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0afu:
        game_command_handler_815550e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x100u:
        game_command_handler_81556750(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0ccu:
        game_command_handler_81555840(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x125u:
        game_command_handler_815571f0(subsystem, static_cast<uint64_t>(packedCommand));
        return;
    case 0x0e9u:
        game_command_handler_815572d0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0e1u:
        game_command_handler_81555d80(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0e6u:
        game_command_handler_81555f00(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x122u:
        game_command_handler_81557110(subsystem, static_cast<uint64_t>(packedCommand));
        return;
    case 0x133u:
        game_command_handler_815575c0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x12au:
        game_command_handler_81557390(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x16fu:
        game_command_handler_81557740(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x171u:
        game_command_handler_81557a40(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x10fu:
        game_command_handler_81556c70(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x10du:
        game_command_handler_81556c10(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x03au:
        game_command_handler_81552d60(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x06bu:
        game_command_handler_81553b80(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x036u:
        game_command_handler_81552c40(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0f9u:
        game_command_handler_81556560(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x088u:
        game_command_handler_81554960(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x080u:
        game_command_handler_81554820(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0bdu:
        game_command_handler_815553c0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x121u:
        game_command_handler_81557040(subsystem, static_cast<uint64_t>(packedCommand));
        return;
    case 0x0bcu:
        game_command_handler_81555360(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x095u:
        game_command_handler_81554a50(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x08fu:
        game_command_handler_81554160(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x098u:
        game_command_handler_81554b70(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x090u:
        game_command_handler_81554200(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x102u:
        game_command_handler_81556810(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x129u:
        game_command_handler_815573f0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0edu:
        game_command_handler_81556080(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0ffu:
        game_command_handler_815566f0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0ebu:
        game_command_handler_81555fc0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x120u:
        game_command_handler_81556f70(subsystem, static_cast<uint64_t>(packedCommand));
        return;
    case 0x111u:
        game_command_handler_81556d30(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x110u:
        game_command_handler_81556cd0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x092u:
        game_command_handler_815545d0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x103u:
        game_command_handler_815568c0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x113u:
        game_command_handler_81556df0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x001u:
        game_command_handler_81551ec0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0f0u:
        game_command_handler_815561a0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x068u:
        game_command_handler_81553ab0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x077u:
        game_command_handler_81554530(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x005u:
        game_command_handler_81552130(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x099u:
        game_command_handler_81554bd0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0d2u:
        game_command_handler_81555a40(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0efu:
        game_command_handler_81556140(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x008u:
        game_command_handler_81552240(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x025u:
        game_command_handler_81552830(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x08au:
        game_command_handler_815548c0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0f2u:
        game_command_handler_81556260(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0f8u:
        game_command_handler_815564a0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0d1u:
        game_command_handler_815559e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0b9u:
        game_command_handler_81555280(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0d0u:
        game_command_handler_81555980(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0a1u:
        game_command_handler_81553d10(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0f3u:
        game_command_handler_815562c0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0a2u:
        game_command_handler_81554db0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0cau:
        game_command_handler_81555780(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0a6u:
        game_command_handler_81553d70(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0d7u:
        game_command_handler_81555bf0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x058u:
        game_command_handler_81553600(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0aeu:
        game_command_handler_81555080(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0a7u:
        game_command_handler_81553dd0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0b5u:
        game_command_handler_81553f50(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x003u:
        game_command_handler_81552000(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0b7u:
        game_command_handler_81553fb0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x071u:
        game_command_handler_81554320(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x00bu:
        game_command_handler_81552330(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x00au:
        game_command_handler_815522e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x065u:
        game_command_handler_815539e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0acu:
        game_command_handler_81554fc0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x007u:
        game_command_handler_81552180(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x039u:
        game_command_handler_81552d00(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x044u:
        game_command_handler_815531b0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x0a8u:
        game_command_handler_81553e30(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x012u:
        game_command_handler_81552420(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x01cu:
        game_command_handler_81552ba0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x020u:
        game_command_handler_81552970(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x016u:
        game_command_handler_81552560(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x010u:
        game_command_handler_815523d0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x017u:
        game_command_handler_815525b0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x072u:
        game_command_handler_81554370(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x041u:
        game_command_handler_815530a0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x053u:
        game_command_handler_815533e0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x043u:
        game_command_handler_81553100(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    case 0x040u:
        game_command_handler_81552ff0(subsystem, static_cast<uint64_t>(packedCommand), context);
        return;
    default:
        return;
    }
}

}  // namespace game

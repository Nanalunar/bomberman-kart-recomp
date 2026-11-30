#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00106DF0
// Address: 0x106df0 - 0x108af0
void sub_00106DF0_0x106df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106DF0_0x106df0");
#endif

    switch (ctx->pc) {
        case 0x106e30u: goto label_106e30;
        case 0x106e48u: goto label_106e48;
        case 0x106e70u: goto label_106e70;
        case 0x106e9cu: goto label_106e9c;
        case 0x106ed4u: goto label_106ed4;
        case 0x106f10u: goto label_106f10;
        case 0x106f20u: goto label_106f20;
        case 0x106f28u: goto label_106f28;
        case 0x106f30u: goto label_106f30;
        case 0x106f3cu: goto label_106f3c;
        case 0x106f4cu: goto label_106f4c;
        case 0x106f54u: goto label_106f54;
        case 0x106f5cu: goto label_106f5c;
        case 0x106f64u: goto label_106f64;
        case 0x106fa8u: goto label_106fa8;
        case 0x106fb8u: goto label_106fb8;
        case 0x106ff8u: goto label_106ff8;
        case 0x107010u: goto label_107010;
        case 0x107038u: goto label_107038;
        case 0x107064u: goto label_107064;
        case 0x1070a4u: goto label_1070a4;
        case 0x1070e0u: goto label_1070e0;
        case 0x1070f0u: goto label_1070f0;
        case 0x1070f8u: goto label_1070f8;
        case 0x107100u: goto label_107100;
        case 0x10710cu: goto label_10710c;
        case 0x10711cu: goto label_10711c;
        case 0x107124u: goto label_107124;
        case 0x10712cu: goto label_10712c;
        case 0x107134u: goto label_107134;
        case 0x107178u: goto label_107178;
        case 0x107188u: goto label_107188;
        case 0x1071d0u: goto label_1071d0;
        case 0x1071e8u: goto label_1071e8;
        case 0x107208u: goto label_107208;
        case 0x107234u: goto label_107234;
        case 0x107254u: goto label_107254;
        case 0x107270u: goto label_107270;
        case 0x1072b0u: goto label_1072b0;
        case 0x1072b8u: goto label_1072b8;
        case 0x1072d0u: goto label_1072d0;
        case 0x1072f8u: goto label_1072f8;
        case 0x107328u: goto label_107328;
        case 0x107348u: goto label_107348;
        case 0x107370u: goto label_107370;
        case 0x107380u: goto label_107380;
        case 0x107388u: goto label_107388;
        case 0x107390u: goto label_107390;
        case 0x10739cu: goto label_10739c;
        case 0x1073acu: goto label_1073ac;
        case 0x1073b4u: goto label_1073b4;
        case 0x1073bcu: goto label_1073bc;
        case 0x1073c4u: goto label_1073c4;
        case 0x1073f8u: goto label_1073f8;
        case 0x107424u: goto label_107424;
        case 0x10743cu: goto label_10743c;
        case 0x107458u: goto label_107458;
        case 0x1074a4u: goto label_1074a4;
        case 0x1074b4u: goto label_1074b4;
        case 0x1074bcu: goto label_1074bc;
        case 0x1074c4u: goto label_1074c4;
        case 0x1074d0u: goto label_1074d0;
        case 0x1074e0u: goto label_1074e0;
        case 0x1074e8u: goto label_1074e8;
        case 0x1074f0u: goto label_1074f0;
        case 0x1074f8u: goto label_1074f8;
        case 0x107518u: goto label_107518;
        case 0x107528u: goto label_107528;
        case 0x107538u: goto label_107538;
        case 0x107558u: goto label_107558;
        case 0x107570u: goto label_107570;
        case 0x107578u: goto label_107578;
        case 0x107580u: goto label_107580;
        case 0x107594u: goto label_107594;
        case 0x10759cu: goto label_10759c;
        case 0x1075b0u: goto label_1075b0;
        case 0x1075bcu: goto label_1075bc;
        case 0x1075c4u: goto label_1075c4;
        case 0x1075e4u: goto label_1075e4;
        case 0x107600u: goto label_107600;
        case 0x107628u: goto label_107628;
        case 0x107634u: goto label_107634;
        case 0x10764cu: goto label_10764c;
        case 0x107654u: goto label_107654;
        case 0x107670u: goto label_107670;
        case 0x107678u: goto label_107678;
        case 0x107694u: goto label_107694;
        case 0x1076e0u: goto label_1076e0;
        case 0x1076f0u: goto label_1076f0;
        case 0x1076f8u: goto label_1076f8;
        case 0x107700u: goto label_107700;
        case 0x107710u: goto label_107710;
        case 0x107720u: goto label_107720;
        case 0x107728u: goto label_107728;
        case 0x107730u: goto label_107730;
        case 0x107738u: goto label_107738;
        case 0x107768u: goto label_107768;
        case 0x107790u: goto label_107790;
        case 0x10779cu: goto label_10779c;
        case 0x1077b4u: goto label_1077b4;
        case 0x1077bcu: goto label_1077bc;
        case 0x1077d8u: goto label_1077d8;
        case 0x1077e0u: goto label_1077e0;
        case 0x107800u: goto label_107800;
        case 0x10784cu: goto label_10784c;
        case 0x10785cu: goto label_10785c;
        case 0x107864u: goto label_107864;
        case 0x10786cu: goto label_10786c;
        case 0x107878u: goto label_107878;
        case 0x107888u: goto label_107888;
        case 0x107890u: goto label_107890;
        case 0x107898u: goto label_107898;
        case 0x1078a0u: goto label_1078a0;
        case 0x1078c0u: goto label_1078c0;
        case 0x107900u: goto label_107900;
        case 0x107918u: goto label_107918;
        case 0x107938u: goto label_107938;
        case 0x107960u: goto label_107960;
        case 0x1079a0u: goto label_1079a0;
        case 0x1079dcu: goto label_1079dc;
        case 0x1079ecu: goto label_1079ec;
        case 0x1079f4u: goto label_1079f4;
        case 0x1079fcu: goto label_1079fc;
        case 0x107a08u: goto label_107a08;
        case 0x107a18u: goto label_107a18;
        case 0x107a20u: goto label_107a20;
        case 0x107a28u: goto label_107a28;
        case 0x107a30u: goto label_107a30;
        case 0x107a60u: goto label_107a60;
        case 0x107aa8u: goto label_107aa8;
        case 0x107ac0u: goto label_107ac0;
        case 0x107ae0u: goto label_107ae0;
        case 0x107b08u: goto label_107b08;
        case 0x107bccu: goto label_107bcc;
        case 0x107becu: goto label_107bec;
        case 0x107c14u: goto label_107c14;
        case 0x107c24u: goto label_107c24;
        case 0x107c2cu: goto label_107c2c;
        case 0x107c34u: goto label_107c34;
        case 0x107c40u: goto label_107c40;
        case 0x107c50u: goto label_107c50;
        case 0x107c58u: goto label_107c58;
        case 0x107c60u: goto label_107c60;
        case 0x107c68u: goto label_107c68;
        case 0x107ca0u: goto label_107ca0;
        case 0x107cdcu: goto label_107cdc;
        case 0x107cf4u: goto label_107cf4;
        case 0x107d18u: goto label_107d18;
        case 0x107d44u: goto label_107d44;
        case 0x107d78u: goto label_107d78;
        case 0x107dc4u: goto label_107dc4;
        case 0x107de8u: goto label_107de8;
        case 0x107e10u: goto label_107e10;
        case 0x107e20u: goto label_107e20;
        case 0x107e28u: goto label_107e28;
        case 0x107e30u: goto label_107e30;
        case 0x107e3cu: goto label_107e3c;
        case 0x107e4cu: goto label_107e4c;
        case 0x107e54u: goto label_107e54;
        case 0x107e5cu: goto label_107e5c;
        case 0x107e64u: goto label_107e64;
        case 0x107e90u: goto label_107e90;
        case 0x107ea0u: goto label_107ea0;
        case 0x107eb0u: goto label_107eb0;
        case 0x107eecu: goto label_107eec;
        case 0x107f04u: goto label_107f04;
        case 0x107f28u: goto label_107f28;
        case 0x107f54u: goto label_107f54;
        case 0x107f8cu: goto label_107f8c;
        case 0x107fc8u: goto label_107fc8;
        case 0x107fd8u: goto label_107fd8;
        case 0x107fe0u: goto label_107fe0;
        case 0x107fe8u: goto label_107fe8;
        case 0x107ff4u: goto label_107ff4;
        case 0x108004u: goto label_108004;
        case 0x10800cu: goto label_10800c;
        case 0x108014u: goto label_108014;
        case 0x10801cu: goto label_10801c;
        case 0x108048u: goto label_108048;
        case 0x108098u: goto label_108098;
        case 0x1080b0u: goto label_1080b0;
        case 0x1080d0u: goto label_1080d0;
        case 0x1080fcu: goto label_1080fc;
        case 0x108128u: goto label_108128;
        case 0x108168u: goto label_108168;
        case 0x108170u: goto label_108170;
        case 0x108188u: goto label_108188;
        case 0x1081b0u: goto label_1081b0;
        case 0x1081e4u: goto label_1081e4;
        case 0x108204u: goto label_108204;
        case 0x10822cu: goto label_10822c;
        case 0x10823cu: goto label_10823c;
        case 0x108244u: goto label_108244;
        case 0x10824cu: goto label_10824c;
        case 0x108258u: goto label_108258;
        case 0x108268u: goto label_108268;
        case 0x108270u: goto label_108270;
        case 0x108278u: goto label_108278;
        case 0x108280u: goto label_108280;
        case 0x1082c8u: goto label_1082c8;
        case 0x1082d8u: goto label_1082d8;
        case 0x108310u: goto label_108310;
        case 0x10831cu: goto label_10831c;
        case 0x108334u: goto label_108334;
        case 0x10833cu: goto label_10833c;
        case 0x108358u: goto label_108358;
        case 0x108360u: goto label_108360;
        case 0x108398u: goto label_108398;
        case 0x1083c4u: goto label_1083c4;
        case 0x108400u: goto label_108400;
        case 0x10843cu: goto label_10843c;
        case 0x108444u: goto label_108444;
        case 0x108478u: goto label_108478;
        case 0x108488u: goto label_108488;
        case 0x108490u: goto label_108490;
        case 0x108498u: goto label_108498;
        case 0x1084a4u: goto label_1084a4;
        case 0x1084b4u: goto label_1084b4;
        case 0x1084bcu: goto label_1084bc;
        case 0x1084ccu: goto label_1084cc;
        case 0x1084d4u: goto label_1084d4;
        case 0x1084dcu: goto label_1084dc;
        case 0x1084e4u: goto label_1084e4;
        case 0x108510u: goto label_108510;
        case 0x10855cu: goto label_10855c;
        case 0x10857cu: goto label_10857c;
        case 0x108598u: goto label_108598;
        case 0x1085c4u: goto label_1085c4;
        case 0x1085ecu: goto label_1085ec;
        case 0x1085f4u: goto label_1085f4;
        case 0x108610u: goto label_108610;
        case 0x108638u: goto label_108638;
        case 0x108670u: goto label_108670;
        case 0x108698u: goto label_108698;
        case 0x1086c0u: goto label_1086c0;
        case 0x1086d0u: goto label_1086d0;
        case 0x1086d8u: goto label_1086d8;
        case 0x1086e0u: goto label_1086e0;
        case 0x1086ecu: goto label_1086ec;
        case 0x1086fcu: goto label_1086fc;
        case 0x108704u: goto label_108704;
        case 0x10870cu: goto label_10870c;
        case 0x108714u: goto label_108714;
        case 0x108748u: goto label_108748;
        case 0x108784u: goto label_108784;
        case 0x10879cu: goto label_10879c;
        case 0x1087c0u: goto label_1087c0;
        case 0x1087ecu: goto label_1087ec;
        case 0x108820u: goto label_108820;
        case 0x10886cu: goto label_10886c;
        case 0x1088a8u: goto label_1088a8;
        case 0x1088b8u: goto label_1088b8;
        case 0x1088c0u: goto label_1088c0;
        case 0x1088c8u: goto label_1088c8;
        case 0x1088d4u: goto label_1088d4;
        case 0x1088e4u: goto label_1088e4;
        case 0x1088ecu: goto label_1088ec;
        case 0x1088f4u: goto label_1088f4;
        case 0x1088fcu: goto label_1088fc;
        case 0x108928u: goto label_108928;
        case 0x10896cu: goto label_10896c;
        case 0x108984u: goto label_108984;
        case 0x1089b0u: goto label_1089b0;
        case 0x1089dcu: goto label_1089dc;
        case 0x108a14u: goto label_108a14;
        case 0x108a30u: goto label_108a30;
        case 0x108a6cu: goto label_108a6c;
        case 0x108a7cu: goto label_108a7c;
        case 0x108a84u: goto label_108a84;
        case 0x108a8cu: goto label_108a8c;
        case 0x108a98u: goto label_108a98;
        case 0x108aa8u: goto label_108aa8;
        case 0x108ab0u: goto label_108ab0;
        case 0x108ab8u: goto label_108ab8;
        case 0x108ac0u: goto label_108ac0;
        default: break;
    }

    ctx->pc = 0x106df0u;

label_106df0:
    // 0x106df0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x106df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x106df4: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x106df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x106df8: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x106df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x106dfc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x106dfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106e00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x106e00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106e04: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x106e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x106e08: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x106e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x106e0c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x106e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106e10: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x106e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x106e14: 0x3c17002a  lui         $s7, 0x2A
    ctx->pc = 0x106e14u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)42 << 16));
    // 0x106e18: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x106e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x106e1c: 0x26f28c00  addiu       $s2, $s7, -0x7400
    ctx->pc = 0x106e1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937600));
    // 0x106e20: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x106e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x106e24: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x106e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x106e28: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x106E28u;
    SET_GPR_U32(ctx, 31, 0x106E30u);
    ctx->pc = 0x106E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106E28u;
    // 0x106e2c: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x106E28u, 0x106E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106E30u;
label_106e30:
    // 0x106e30: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x106e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x106e34: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x106e34u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x106e38: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x106E38u;
    {
        const bool branch_taken_0x106e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x106e38) {
            ctx->pc = 0x106E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106E38u;
            // 0x106e3c: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106E4Cu;
            goto label_106e4c;
        }
    }
    ctx->pc = 0x106E40u;
    // 0x106e40: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x106E40u;
    SET_GPR_U32(ctx, 31, 0x106E48u);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x106E40u, 0x106E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106E48u;
label_106e48:
    // 0x106e48: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x106e48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_106e4c:
    // 0x106e4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x106e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106e50: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x106e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x106e54: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x106E54u;
    {
        const bool branch_taken_0x106e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x106E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106E54u;
        // 0x106e58: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106e54) {
            ctx->pc = 0x106E9Cu;
            goto label_106e9c;
        }
    }
    ctx->pc = 0x106E5Cu;
    // 0x106e5c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x106e5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x106e60: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x106e60u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x106e64: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x106e64u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x106e68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x106e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x106e6c: 0x0  nop
    ctx->pc = 0x106e6cu;
    // NOP
label_106e70:
    // 0x106e70: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x106e70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x106e74: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x106E74u;
    {
        const bool branch_taken_0x106e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106E74u;
        // 0x106e78: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106e74) {
            ctx->pc = 0x106EA8u;
            goto label_106ea8;
        }
    }
    ctx->pc = 0x106E7Cu;
    // 0x106e7c: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x106e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x106e80: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x106e80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x106e84: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x106e84u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x106e88: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x106e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x106e8c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x106E8Cu;
    {
        const bool branch_taken_0x106e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x106e8c) {
            ctx->pc = 0x106E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106E8Cu;
            // 0x106e90: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_106e70;
        }
    }
    ctx->pc = 0x106E94u;
    // 0x106e94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x106E94u;
    {
        const bool branch_taken_0x106e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106E94u;
        // 0x106e98: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106e94) {
            ctx->pc = 0x106EACu;
            goto label_106eac;
        }
    }
    ctx->pc = 0x106E9Cu;
label_106e9c:
    // 0x106e9c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x106e9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x106ea0: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x106ea0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x106ea4: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x106ea4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_106ea8:
    // 0x106ea8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x106ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_106eac:
    // 0x106eac: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106EACu;
    {
        const bool branch_taken_0x106eac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x106EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106EACu;
        // 0x106eb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106eac) {
            ctx->pc = 0x106EBCu;
            goto label_106ebc;
        }
    }
    ctx->pc = 0x106EB4u;
    // 0x106eb4: 0xa240040b  sb          $zero, 0x40B($s2)
    ctx->pc = 0x106eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
    // 0x106eb8: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x106eb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_106ebc:
    // 0x106ebc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x106ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x106ec0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x106ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x106ec4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x106ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x106ec8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x106ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x106ecc: 0xc040728  jal         func_101CA0
    ctx->pc = 0x106ECCu;
    SET_GPR_U32(ctx, 31, 0x106ED4u);
    ctx->pc = 0x106ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106ECCu;
    // 0x106ed0: 0x26949840  addiu       $s4, $s4, -0x67C0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x106ECCu, 0x106ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106ED4u;
label_106ed4:
    // 0x106ed4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x106ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106ed8: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x106ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x106edc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x106edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x106ee0: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x106ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x106ee4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x106ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x106ee8: 0x26a49ec0  addiu       $a0, $s5, -0x6140
    ctx->pc = 0x106ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942400));
    // 0x106eec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x106eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106ef0: 0x26e78c00  addiu       $a3, $s7, -0x7400
    ctx->pc = 0x106ef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937600));
    // 0x106ef4: 0x2608000d  addiu       $t0, $s0, 0xD
    ctx->pc = 0x106ef4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
    // 0x106ef8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x106ef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106efc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x106efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x106f00: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x106f00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106f04: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x106f04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x106f08: 0xc04134a  jal         func_104D28
    ctx->pc = 0x106F08u;
    SET_GPR_U32(ctx, 31, 0x106F10u);
    ctx->pc = 0x106F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106F08u;
    // 0x106f0c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x106F08u, 0x106F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106F10u;
label_106f10:
    // 0x106f10: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x106F10u;
    {
        const bool branch_taken_0x106f10 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x106F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F10u;
        // 0x106f14: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106f10) {
            ctx->pc = 0x106F30u;
            goto label_106f30;
        }
    }
    ctx->pc = 0x106F18u;
    // 0x106f18: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x106F18u;
    SET_GPR_U32(ctx, 31, 0x106F20u);
    ctx->pc = 0x106F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106F18u;
    // 0x106f1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x106F18u, 0x106F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106F20u;
label_106f20:
    // 0x106f20: 0xc041678  jal         func_1059E0
    ctx->pc = 0x106F20u;
    SET_GPR_U32(ctx, 31, 0x106F28u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x106F20u, 0x106F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106F28u;
label_106f28:
    // 0x106f28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x106F28u;
    {
        const bool branch_taken_0x106f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F28u;
        // 0x106f2c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106f28) {
            ctx->pc = 0x106F68u;
            goto label_106f68;
        }
    }
    ctx->pc = 0x106F30u;
label_106f30:
    // 0x106f30: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x106f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x106f34: 0xc041678  jal         func_1059E0
    ctx->pc = 0x106F34u;
    SET_GPR_U32(ctx, 31, 0x106F3Cu);
    ctx->pc = 0x106F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106F34u;
    // 0x106f38: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x106F34u, 0x106F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106F3Cu;
label_106f3c:
    // 0x106f3c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x106F3Cu;
    {
        const bool branch_taken_0x106f3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x106f3c) {
            ctx->pc = 0x106F54u;
            goto label_106f54;
        }
    }
    ctx->pc = 0x106F44u;
    // 0x106f44: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x106F44u;
    SET_GPR_U32(ctx, 31, 0x106F4Cu);
    ctx->pc = 0x106F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106F44u;
    // 0x106f48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x106F44u, 0x106F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106F4Cu;
label_106f4c:
    // 0x106f4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x106F4Cu;
    {
        const bool branch_taken_0x106f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F4Cu;
        // 0x106f50: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106f4c) {
            ctx->pc = 0x106F68u;
            goto label_106f68;
        }
    }
    ctx->pc = 0x106F54u;
label_106f54:
    // 0x106f54: 0xc040738  jal         func_101CE0
    ctx->pc = 0x106F54u;
    SET_GPR_U32(ctx, 31, 0x106F5Cu);
    ctx->pc = 0x106F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106F54u;
    // 0x106f58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x106F54u, 0x106F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106F5Cu;
label_106f5c:
    // 0x106f5c: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x106F5Cu;
    SET_GPR_U32(ctx, 31, 0x106F64u);
    ctx->pc = 0x106F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106F5Cu;
    // 0x106f60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x106F5Cu, 0x106F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106F64u;
label_106f64:
    // 0x106f64: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x106f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_106f68:
    // 0x106f68: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x106f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x106f6c: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x106f6cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x106f70: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x106f70u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x106f74: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x106f74u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x106f78: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x106f78u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x106f7c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x106f7cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x106f80: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x106f80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x106f84: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x106f84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x106f88: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x106f88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x106f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x106F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F8Cu;
        // 0x106f90: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106F94u;
    // 0x106f94: 0x0  nop
    ctx->pc = 0x106f94u;
    // NOP
    // 0x106f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x106f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x106f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x106f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x106fa0: 0xc041b7c  jal         func_106DF0
    ctx->pc = 0x106FA0u;
    SET_GPR_U32(ctx, 31, 0x106FA8u);
    ctx->pc = 0x106FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106FA0u;
    // 0x106fa4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DF0u;
    goto label_106df0;
    ctx->pc = 0x106FA8u;
label_106fa8:
    // 0x106fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x106fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106fac: 0x3e00008  jr          $ra
    ctx->pc = 0x106FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106FACu;
        // 0x106fb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106FB4u;
    // 0x106fb4: 0x0  nop
    ctx->pc = 0x106fb4u;
    // NOP
label_106fb8:
    // 0x106fb8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x106fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x106fbc: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x106fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x106fc0: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x106fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x106fc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x106fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106fc8: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x106fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x106fcc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x106fccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106fd0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x106fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x106fd4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x106fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x106fd8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x106fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x106fdc: 0x3c17002a  lui         $s7, 0x2A
    ctx->pc = 0x106fdcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)42 << 16));
    // 0x106fe0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x106fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x106fe4: 0x26f28c00  addiu       $s2, $s7, -0x7400
    ctx->pc = 0x106fe4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937600));
    // 0x106fe8: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x106fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x106fec: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x106fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x106ff0: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x106FF0u;
    SET_GPR_U32(ctx, 31, 0x106FF8u);
    ctx->pc = 0x106FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106FF0u;
    // 0x106ff4: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x106FF0u, 0x106FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106FF8u;
label_106ff8:
    // 0x106ff8: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x106ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x106ffc: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x106ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x107000: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x107000u;
    {
        const bool branch_taken_0x107000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107000) {
            ctx->pc = 0x107004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107000u;
            // 0x107004: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107014u;
            goto label_107014;
        }
    }
    ctx->pc = 0x107008u;
    // 0x107008: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x107008u;
    SET_GPR_U32(ctx, 31, 0x107010u);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x107008u, 0x107010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107010u;
label_107010:
    // 0x107010: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x107010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_107014:
    // 0x107014: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x107014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107018: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x107018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10701c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x10701Cu;
    {
        const bool branch_taken_0x10701c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10701Cu;
        // 0x107020: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10701c) {
            ctx->pc = 0x107064u;
            goto label_107064;
        }
    }
    ctx->pc = 0x107024u;
    // 0x107024: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x107024u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107028: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x107028u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x10702c: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x10702cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x107030: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x107030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x107034: 0x0  nop
    ctx->pc = 0x107034u;
    // NOP
label_107038:
    // 0x107038: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x107038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10703c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10703Cu;
    {
        const bool branch_taken_0x10703c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10703Cu;
        // 0x107040: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10703c) {
            ctx->pc = 0x107070u;
            goto label_107070;
        }
    }
    ctx->pc = 0x107044u;
    // 0x107044: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x107044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x107048: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107048u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10704c: 0xa0830010  sb          $v1, 0x10($a0)
    ctx->pc = 0x10704cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x107050: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x107050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x107054: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x107054u;
    {
        const bool branch_taken_0x107054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107054) {
            ctx->pc = 0x107058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107054u;
            // 0x107058: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107038;
        }
    }
    ctx->pc = 0x10705Cu;
    // 0x10705c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x10705Cu;
    {
        const bool branch_taken_0x10705c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10705Cu;
        // 0x107060: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10705c) {
            ctx->pc = 0x107074u;
            goto label_107074;
        }
    }
    ctx->pc = 0x107064u;
label_107064:
    // 0x107064: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x107064u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107068: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x107068u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x10706c: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x10706cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_107070:
    // 0x107070: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x107070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_107074:
    // 0x107074: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x107074u;
    {
        const bool branch_taken_0x107074 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x107074) {
            ctx->pc = 0x107078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107074u;
            // 0x107078: 0xae56000c  sw          $s6, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107088u;
            goto label_107088;
        }
    }
    ctx->pc = 0x10707Cu;
    // 0x10707c: 0xa240040f  sb          $zero, 0x40F($s2)
    ctx->pc = 0x10707cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1039), (uint8_t)GPR_U32(ctx, 0));
    // 0x107080: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x107080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x107084: 0xae56000c  sw          $s6, 0xC($s2)
    ctx->pc = 0x107084u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
label_107088:
    // 0x107088: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10708c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10708cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107090: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107094: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107098: 0x26949840  addiu       $s4, $s4, -0x67C0
    ctx->pc = 0x107098u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940736));
    // 0x10709c: 0xc040728  jal         func_101CA0
    ctx->pc = 0x10709Cu;
    SET_GPR_U32(ctx, 31, 0x1070A4u);
    ctx->pc = 0x1070A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10709Cu;
    // 0x1070a0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x10709Cu, 0x1070A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070A4u;
label_1070a4:
    // 0x1070a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1070a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1070a8: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x1070a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x1070ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1070acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1070b0: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1070b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1070b4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1070b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1070b8: 0x26a49ec0  addiu       $a0, $s5, -0x6140
    ctx->pc = 0x1070b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942400));
    // 0x1070bc: 0x26e78c00  addiu       $a3, $s7, -0x7400
    ctx->pc = 0x1070bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937600));
    // 0x1070c0: 0x26080011  addiu       $t0, $s0, 0x11
    ctx->pc = 0x1070c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x1070c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1070c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1070c8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1070c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1070cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1070ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1070d0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1070d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1070d4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1070d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1070d8: 0xc04134a  jal         func_104D28
    ctx->pc = 0x1070D8u;
    SET_GPR_U32(ctx, 31, 0x1070E0u);
    ctx->pc = 0x1070DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070D8u;
    // 0x1070dc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x1070D8u, 0x1070E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070E0u;
label_1070e0:
    // 0x1070e0: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1070E0u;
    {
        const bool branch_taken_0x1070e0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1070E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070E0u;
        // 0x1070e4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1070e0) {
            ctx->pc = 0x107100u;
            goto label_107100;
        }
    }
    ctx->pc = 0x1070E8u;
    // 0x1070e8: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1070E8u;
    SET_GPR_U32(ctx, 31, 0x1070F0u);
    ctx->pc = 0x1070ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1070E8u;
    // 0x1070ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1070E8u, 0x1070F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070F0u;
label_1070f0:
    // 0x1070f0: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1070F0u;
    SET_GPR_U32(ctx, 31, 0x1070F8u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1070F0u, 0x1070F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1070F8u;
label_1070f8:
    // 0x1070f8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1070F8u;
    {
        const bool branch_taken_0x1070f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1070FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1070F8u;
        // 0x1070fc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1070f8) {
            ctx->pc = 0x107138u;
            goto label_107138;
        }
    }
    ctx->pc = 0x107100u;
label_107100:
    // 0x107100: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x107100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x107104: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107104u;
    SET_GPR_U32(ctx, 31, 0x10710Cu);
    ctx->pc = 0x107108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107104u;
    // 0x107108: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107104u, 0x10710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10710Cu;
label_10710c:
    // 0x10710c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10710Cu;
    {
        const bool branch_taken_0x10710c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10710c) {
            ctx->pc = 0x107124u;
            goto label_107124;
        }
    }
    ctx->pc = 0x107114u;
    // 0x107114: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107114u;
    SET_GPR_U32(ctx, 31, 0x10711Cu);
    ctx->pc = 0x107118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107114u;
    // 0x107118: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107114u, 0x10711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10711Cu;
label_10711c:
    // 0x10711c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10711Cu;
    {
        const bool branch_taken_0x10711c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10711Cu;
        // 0x107120: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10711c) {
            ctx->pc = 0x107138u;
            goto label_107138;
        }
    }
    ctx->pc = 0x107124u;
label_107124:
    // 0x107124: 0xc040738  jal         func_101CE0
    ctx->pc = 0x107124u;
    SET_GPR_U32(ctx, 31, 0x10712Cu);
    ctx->pc = 0x107128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107124u;
    // 0x107128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x107124u, 0x10712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10712Cu;
label_10712c:
    // 0x10712c: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x10712Cu;
    SET_GPR_U32(ctx, 31, 0x107134u);
    ctx->pc = 0x107130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10712Cu;
    // 0x107130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x10712Cu, 0x107134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107134u;
label_107134:
    // 0x107134: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_107138:
    // 0x107138: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x107138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10713c: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10713cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x107140: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x107140u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x107144: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x107144u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x107148: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x107148u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10714c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10714cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107150: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107150u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107154: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107154u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107158: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107158u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10715c: 0x3e00008  jr          $ra
    ctx->pc = 0x10715Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10715Cu;
        // 0x107160: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10715Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107164u;
    // 0x107164: 0x0  nop
    ctx->pc = 0x107164u;
    // NOP
    // 0x107168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x107168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10716c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10716cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x107170: 0xc041b7c  jal         func_106DF0
    ctx->pc = 0x107170u;
    SET_GPR_U32(ctx, 31, 0x107178u);
    ctx->pc = 0x107174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107170u;
    // 0x107174: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DF0u;
    goto label_106df0;
    ctx->pc = 0x107178u;
label_107178:
    // 0x107178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x107178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10717c: 0x3e00008  jr          $ra
    ctx->pc = 0x10717Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10717Cu;
        // 0x107180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10717Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107184u;
    // 0x107184: 0x0  nop
    ctx->pc = 0x107184u;
    // NOP
label_107188:
    // 0x107188: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x107188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x10718c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10718cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x107190: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x107190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x107194: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x107194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107198: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10719c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x10719cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1071a0: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x1071a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x1071a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1071a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1071a8: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x1071a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x1071ac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1071acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1071b0: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x1071b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x1071b4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1071b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1071b8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1071b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1071bc: 0x3c17002a  lui         $s7, 0x2A
    ctx->pc = 0x1071bcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)42 << 16));
    // 0x1071c0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x1071c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x1071c4: 0x26f38c00  addiu       $s3, $s7, -0x7400
    ctx->pc = 0x1071c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937600));
    // 0x1071c8: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x1071C8u;
    SET_GPR_U32(ctx, 31, 0x1071D0u);
    ctx->pc = 0x1071CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1071C8u;
    // 0x1071cc: 0xffb40080  sd          $s4, 0x80($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x1071C8u, 0x1071D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1071D0u;
label_1071d0:
    // 0x1071d0: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x1071d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x1071d4: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x1071d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x1071d8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1071D8u;
    {
        const bool branch_taken_0x1071d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1071d8) {
            ctx->pc = 0x1071DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1071D8u;
            // 0x1071dc: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1071ECu;
            goto label_1071ec;
        }
    }
    ctx->pc = 0x1071E0u;
    // 0x1071e0: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x1071E0u;
    SET_GPR_U32(ctx, 31, 0x1071E8u);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x1071E0u, 0x1071E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1071E8u;
label_1071e8:
    // 0x1071e8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1071e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1071ec:
    // 0x1071ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1071ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1071f0: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x1071f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1071f4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1071F4u;
    {
        const bool branch_taken_0x1071f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1071F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1071F4u;
        // 0x1071f8: 0xa262000c  sb          $v0, 0xC($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1071f4) {
            ctx->pc = 0x107234u;
            goto label_107234;
        }
    }
    ctx->pc = 0x1071FCu;
    // 0x1071fc: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x1071fcu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x107200: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x107200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x107204: 0x0  nop
    ctx->pc = 0x107204u;
    // NOP
label_107208:
    // 0x107208: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x107208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10720c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10720Cu;
    {
        const bool branch_taken_0x10720c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10720Cu;
        // 0x107210: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10720c) {
            ctx->pc = 0x107238u;
            goto label_107238;
        }
    }
    ctx->pc = 0x107214u;
    // 0x107214: 0x2652021  addu        $a0, $s3, $a1
    ctx->pc = 0x107214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x107218: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107218u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10721c: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x10721cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x107220: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x107220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x107224: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x107224u;
    {
        const bool branch_taken_0x107224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107224) {
            ctx->pc = 0x107228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107224u;
            // 0x107228: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107208;
        }
    }
    ctx->pc = 0x10722Cu;
    // 0x10722c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10722Cu;
    {
        const bool branch_taken_0x10722c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10722Cu;
        // 0x107230: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10722c) {
            ctx->pc = 0x10723Cu;
            goto label_10723c;
        }
    }
    ctx->pc = 0x107234u;
label_107234:
    // 0x107234: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x107234u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
label_107238:
    // 0x107238: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x107238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_10723c:
    // 0x10723c: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10723Cu;
    {
        const bool branch_taken_0x10723c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x10723c) {
            ctx->pc = 0x107240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10723Cu;
            // 0x107240: 0xa260040b  sb          $zero, 0x40B($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107244u;
            goto label_107244;
        }
    }
    ctx->pc = 0x107244u;
label_107244:
    // 0x107244: 0x56400003  bnel        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x107244u;
    {
        const bool branch_taken_0x107244 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x107244) {
            ctx->pc = 0x107248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107244u;
            // 0x107248: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107254u;
            goto label_107254;
        }
    }
    ctx->pc = 0x10724Cu;
    // 0x10724c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x10724Cu;
    {
        const bool branch_taken_0x10724c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10724Cu;
        // 0x107250: 0xa260040c  sb          $zero, 0x40C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1036), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10724c) {
            ctx->pc = 0x1072A0u;
            goto label_1072a0;
        }
    }
    ctx->pc = 0x107254u;
label_107254:
    // 0x107254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x107254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107258: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x107258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x10725c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x10725Cu;
    {
        const bool branch_taken_0x10725c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10725Cu;
        // 0x107260: 0xa262040c  sb          $v0, 0x40C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10725c) {
            ctx->pc = 0x107294u;
            goto label_107294;
        }
    }
    ctx->pc = 0x107264u;
    // 0x107264: 0x2666040c  addiu       $a2, $s3, 0x40C
    ctx->pc = 0x107264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x107268: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x107268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10726c: 0x0  nop
    ctx->pc = 0x10726cu;
    // NOP
label_107270:
    // 0x107270: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x107270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x107274: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107274u;
    {
        const bool branch_taken_0x107274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107274u;
        // 0x107278: 0x2451021  addu        $v0, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107274) {
            ctx->pc = 0x107294u;
            goto label_107294;
        }
    }
    ctx->pc = 0x10727Cu;
    // 0x10727c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10727cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x107280: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107280u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x107284: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x107284u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x107288: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x107288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10728c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10728Cu;
    {
        const bool branch_taken_0x10728c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10728c) {
            ctx->pc = 0x107290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10728Cu;
            // 0x107290: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107270;
        }
    }
    ctx->pc = 0x107294u;
label_107294:
    // 0x107294: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x107294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x107298: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x107298u;
    {
        const bool branch_taken_0x107298 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x107298) {
            ctx->pc = 0x10729Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107298u;
            // 0x10729c: 0xa260080b  sb          $zero, 0x80B($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1072A0u;
            goto label_1072a0;
        }
    }
    ctx->pc = 0x1072A0u;
label_1072a0:
    // 0x1072a0: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1072A0u;
    {
        const bool branch_taken_0x1072a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1072a0) {
            ctx->pc = 0x1072B8u;
            goto label_1072b8;
        }
    }
    ctx->pc = 0x1072A8u;
    // 0x1072a8: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1072A8u;
    SET_GPR_U32(ctx, 31, 0x1072B0u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1072A8u, 0x1072B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1072B0u;
label_1072b0:
    // 0x1072b0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1072B0u;
    {
        const bool branch_taken_0x1072b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1072B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072B0u;
        // 0x1072b4: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1072b0) {
            ctx->pc = 0x1073C8u;
            goto label_1073c8;
        }
    }
    ctx->pc = 0x1072B8u;
label_1072b8:
    // 0x1072b8: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1072B8u;
    {
        const bool branch_taken_0x1072b8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1072BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072B8u;
        // 0x1072bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1072b8) {
            ctx->pc = 0x1072F8u;
            goto label_1072f8;
        }
    }
    ctx->pc = 0x1072C0u;
    // 0x1072c0: 0x2666080c  addiu       $a2, $s3, 0x80C
    ctx->pc = 0x1072c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2060));
    // 0x1072c4: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x1072c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1072c8: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x1072c8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x1072cc: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x1072ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_1072d0:
    // 0x1072d0: 0x2c51021  addu        $v0, $s6, $a1
    ctx->pc = 0x1072d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x1072d4: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x1072d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1072d8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1072d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1072dc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1072dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1072e0: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x1072e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1072e4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1072e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1072e8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1072E8u;
    {
        const bool branch_taken_0x1072e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1072e8) {
            ctx->pc = 0x1072D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1072d0;
        }
    }
    ctx->pc = 0x1072F0u;
    // 0x1072f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1072F0u;
    {
        const bool branch_taken_0x1072f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1072F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072F0u;
        // 0x1072f4: 0xae710c0c  sw          $s1, 0xC0C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 3084), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1072f0) {
            ctx->pc = 0x107308u;
            goto label_107308;
        }
    }
    ctx->pc = 0x1072F8u;
label_1072f8:
    // 0x1072f8: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x1072f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1072fc: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x1072fcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x107300: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x107300u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x107304: 0xae710c0c  sw          $s1, 0xC0C($s3)
    ctx->pc = 0x107304u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3084), GPR_U32(ctx, 17));
label_107308:
    // 0x107308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10730c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10730cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107310: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107314: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107318: 0x26f08c00  addiu       $s0, $s7, -0x7400
    ctx->pc = 0x107318u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937600));
    // 0x10731c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x10731cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x107320: 0xc040728  jal         func_101CA0
    ctx->pc = 0x107320u;
    SET_GPR_U32(ctx, 31, 0x107328u);
    ctx->pc = 0x107324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107320u;
    // 0x107324: 0x26949840  addiu       $s4, $s4, -0x67C0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x107320u, 0x107328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107328u;
label_107328:
    // 0x107328: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10732c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10732cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107330: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107334: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x107334u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
    // 0x107338: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x107338u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x10733c: 0x24050c10  addiu       $a1, $zero, 0xC10
    ctx->pc = 0x10733cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3088));
    // 0x107340: 0xc04110e  jal         func_104438
    ctx->pc = 0x107340u;
    SET_GPR_U32(ctx, 31, 0x107348u);
    ctx->pc = 0x107344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107340u;
    // 0x107344: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104438u, 0x107340u, 0x107348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107348u;
label_107348:
    // 0x107348: 0x26a49ec0  addiu       $a0, $s5, -0x6140
    ctx->pc = 0x107348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942400));
    // 0x10734c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10734cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107350: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107354: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x107354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x107358: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10735c: 0x24080c10  addiu       $t0, $zero, 0xC10
    ctx->pc = 0x10735cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3088));
    // 0x107360: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x107360u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107364: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107364u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107368: 0xc04134a  jal         func_104D28
    ctx->pc = 0x107368u;
    SET_GPR_U32(ctx, 31, 0x107370u);
    ctx->pc = 0x10736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107368u;
    // 0x10736c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x107368u, 0x107370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107370u;
label_107370:
    // 0x107370: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107370u;
    {
        const bool branch_taken_0x107370 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107370u;
        // 0x107374: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107370) {
            ctx->pc = 0x107390u;
            goto label_107390;
        }
    }
    ctx->pc = 0x107378u;
    // 0x107378: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107378u;
    SET_GPR_U32(ctx, 31, 0x107380u);
    ctx->pc = 0x10737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107378u;
    // 0x10737c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107378u, 0x107380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107380u;
label_107380:
    // 0x107380: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107380u;
    SET_GPR_U32(ctx, 31, 0x107388u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107380u, 0x107388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107388u;
label_107388:
    // 0x107388: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x107388u;
    {
        const bool branch_taken_0x107388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107388u;
        // 0x10738c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107388) {
            ctx->pc = 0x1073C8u;
            goto label_1073c8;
        }
    }
    ctx->pc = 0x107390u;
label_107390:
    // 0x107390: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x107390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x107394: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107394u;
    SET_GPR_U32(ctx, 31, 0x10739Cu);
    ctx->pc = 0x107398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107394u;
    // 0x107398: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107394u, 0x10739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10739Cu;
label_10739c:
    // 0x10739c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10739Cu;
    {
        const bool branch_taken_0x10739c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10739c) {
            ctx->pc = 0x1073B4u;
            goto label_1073b4;
        }
    }
    ctx->pc = 0x1073A4u;
    // 0x1073a4: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1073A4u;
    SET_GPR_U32(ctx, 31, 0x1073ACu);
    ctx->pc = 0x1073A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1073A4u;
    // 0x1073a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1073A4u, 0x1073ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1073ACu;
label_1073ac:
    // 0x1073ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1073ACu;
    {
        const bool branch_taken_0x1073ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1073B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073ACu;
        // 0x1073b0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1073ac) {
            ctx->pc = 0x1073C8u;
            goto label_1073c8;
        }
    }
    ctx->pc = 0x1073B4u;
label_1073b4:
    // 0x1073b4: 0xc040738  jal         func_101CE0
    ctx->pc = 0x1073B4u;
    SET_GPR_U32(ctx, 31, 0x1073BCu);
    ctx->pc = 0x1073B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1073B4u;
    // 0x1073b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1073B4u, 0x1073BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1073BCu;
label_1073bc:
    // 0x1073bc: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1073BCu;
    SET_GPR_U32(ctx, 31, 0x1073C4u);
    ctx->pc = 0x1073C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1073BCu;
    // 0x1073c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1073BCu, 0x1073C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1073C4u;
label_1073c4:
    // 0x1073c4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1073c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1073c8:
    // 0x1073c8: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1073c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1073cc: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x1073ccu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1073d0: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1073d0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1073d4: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x1073d4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1073d8: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1073d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1073dc: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x1073dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1073e0: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1073e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1073e4: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x1073e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1073e8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1073e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1073ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1073ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1073F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073ECu;
        // 0x1073f0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1073ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1073F4u;
    // 0x1073f4: 0x0  nop
    ctx->pc = 0x1073f4u;
    // NOP
label_1073f8:
    // 0x1073f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1073f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1073fc: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x1073fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x107400: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x107400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107404: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x107404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107408: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10740c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x10740cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x107410: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x107410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x107414: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x107414u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
    // 0x107418: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10741c: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x10741Cu;
    SET_GPR_U32(ctx, 31, 0x107424u);
    ctx->pc = 0x107420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10741Cu;
    // 0x107420: 0x26708c00  addiu       $s0, $s3, -0x7400 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x10741Cu, 0x107424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107424u;
label_107424:
    // 0x107424: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x107424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x107428: 0x8c625fb8  lw          $v0, 0x5FB8($v1)
    ctx->pc = 0x107428u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FB8u));
    // 0x10742c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10742Cu;
    {
        const bool branch_taken_0x10742c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10742c) {
            ctx->pc = 0x107430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10742Cu;
            // 0x107430: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107440u;
            goto label_107440;
        }
    }
    ctx->pc = 0x107434u;
    // 0x107434: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x107434u;
    SET_GPR_U32(ctx, 31, 0x10743Cu);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x107434u, 0x10743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10743Cu;
label_10743c:
    // 0x10743c: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x10743cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_107440:
    // 0x107440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107444: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x107444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107448: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10744c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x10744cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107450: 0xc040728  jal         func_101CA0
    ctx->pc = 0x107450u;
    SET_GPR_U32(ctx, 31, 0x107458u);
    ctx->pc = 0x107454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107450u;
    // 0x107454: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x107450u, 0x107458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107458u;
label_107458:
    // 0x107458: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10745c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x10745cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107460: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x107460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x107464: 0xae718c00  sw          $s1, -0x7400($s3)
    ctx->pc = 0x107464u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294937600), GPR_U32(ctx, 17));
    // 0x107468: 0x24529840  addiu       $s2, $v0, -0x67C0
    ctx->pc = 0x107468u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940736));
    // 0x10746c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x10746cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x107470: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107474: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x107474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x107478: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x107478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x10747c: 0x24849ec0  addiu       $a0, $a0, -0x6140
    ctx->pc = 0x10747cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942400));
    // 0x107480: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x107480u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107484: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x107484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x107488: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10748c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10748cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107490: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x107490u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x107494: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x107494u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107498: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107498u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10749c: 0xc04134a  jal         func_104D28
    ctx->pc = 0x10749Cu;
    SET_GPR_U32(ctx, 31, 0x1074A4u);
    ctx->pc = 0x1074A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10749Cu;
    // 0x1074a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x10749Cu, 0x1074A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1074A4u;
label_1074a4:
    // 0x1074a4: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1074A4u;
    {
        const bool branch_taken_0x1074a4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1074A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074A4u;
        // 0x1074a8: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074a4) {
            ctx->pc = 0x1074C4u;
            goto label_1074c4;
        }
    }
    ctx->pc = 0x1074ACu;
    // 0x1074ac: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1074ACu;
    SET_GPR_U32(ctx, 31, 0x1074B4u);
    ctx->pc = 0x1074B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1074ACu;
    // 0x1074b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1074ACu, 0x1074B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1074B4u;
label_1074b4:
    // 0x1074b4: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1074B4u;
    SET_GPR_U32(ctx, 31, 0x1074BCu);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1074B4u, 0x1074BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1074BCu;
label_1074bc:
    // 0x1074bc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1074BCu;
    {
        const bool branch_taken_0x1074bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1074C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074BCu;
        // 0x1074c0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074bc) {
            ctx->pc = 0x1074FCu;
            goto label_1074fc;
        }
    }
    ctx->pc = 0x1074C4u;
label_1074c4:
    // 0x1074c4: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x1074c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x1074c8: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1074C8u;
    SET_GPR_U32(ctx, 31, 0x1074D0u);
    ctx->pc = 0x1074CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1074C8u;
    // 0x1074cc: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1074C8u, 0x1074D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1074D0u;
label_1074d0:
    // 0x1074d0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1074D0u;
    {
        const bool branch_taken_0x1074d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1074d0) {
            ctx->pc = 0x1074E8u;
            goto label_1074e8;
        }
    }
    ctx->pc = 0x1074D8u;
    // 0x1074d8: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1074D8u;
    SET_GPR_U32(ctx, 31, 0x1074E0u);
    ctx->pc = 0x1074DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1074D8u;
    // 0x1074dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1074D8u, 0x1074E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1074E0u;
label_1074e0:
    // 0x1074e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1074E0u;
    {
        const bool branch_taken_0x1074e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1074E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1074E0u;
        // 0x1074e4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1074e0) {
            ctx->pc = 0x1074FCu;
            goto label_1074fc;
        }
    }
    ctx->pc = 0x1074E8u;
label_1074e8:
    // 0x1074e8: 0xc040738  jal         func_101CE0
    ctx->pc = 0x1074E8u;
    SET_GPR_U32(ctx, 31, 0x1074F0u);
    ctx->pc = 0x1074ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1074E8u;
    // 0x1074ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1074E8u, 0x1074F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1074F0u;
label_1074f0:
    // 0x1074f0: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1074F0u;
    SET_GPR_U32(ctx, 31, 0x1074F8u);
    ctx->pc = 0x1074F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1074F0u;
    // 0x1074f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1074F0u, 0x1074F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1074F8u;
label_1074f8:
    // 0x1074f8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1074f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1074fc:
    // 0x1074fc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1074fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107500: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107500u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107504: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107504u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107508: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107508u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10750c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10750cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107510: 0x3e00008  jr          $ra
    ctx->pc = 0x107510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107510u;
        // 0x107514: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107518u;
label_107518:
    // 0x107518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x107518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10751c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10751cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x107520: 0xc041b7c  jal         func_106DF0
    ctx->pc = 0x107520u;
    SET_GPR_U32(ctx, 31, 0x107528u);
    ctx->pc = 0x107524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107520u;
    // 0x107524: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DF0u;
    goto label_106df0;
    ctx->pc = 0x107528u;
label_107528:
    // 0x107528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x107528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10752c: 0x3e00008  jr          $ra
    ctx->pc = 0x10752Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10752Cu;
        // 0x107530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10752Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107534u;
    // 0x107534: 0x0  nop
    ctx->pc = 0x107534u;
    // NOP
label_107538:
    // 0x107538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x107538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10753c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10753cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x107540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x107540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107544: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x107544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x107548: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x107548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10754c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x10754cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x107550: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x107550u;
    SET_GPR_U32(ctx, 31, 0x107558u);
    ctx->pc = 0x107554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107550u;
    // 0x107554: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x107550u, 0x107558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107558u;
label_107558:
    // 0x107558: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x107558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x10755c: 0x8c625fb8  lw          $v0, 0x5FB8($v1)
    ctx->pc = 0x10755cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FB8u));
    // 0x107560: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x107560u;
    {
        const bool branch_taken_0x107560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x107560) {
            ctx->pc = 0x107570u;
            goto label_107570;
        }
    }
    ctx->pc = 0x107568u;
    // 0x107568: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x107568u;
    SET_GPR_U32(ctx, 31, 0x107570u);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x107568u, 0x107570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107570u;
label_107570:
    // 0x107570: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107570u;
    SET_GPR_U32(ctx, 31, 0x107578u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107570u, 0x107578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107578u;
label_107578:
    // 0x107578: 0xc04152a  jal         func_1054A8
    ctx->pc = 0x107578u;
    SET_GPR_U32(ctx, 31, 0x107580u);
    ctx->pc = 0x1054A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1054A8u, 0x107578u, 0x107580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107580u;
label_107580:
    // 0x107580: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x107580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107584: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x107584u;
    {
        const bool branch_taken_0x107584 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x107588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107584u;
        // 0x107588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107584) {
            ctx->pc = 0x107594u;
            goto label_107594;
        }
    }
    ctx->pc = 0x10758Cu;
    // 0x10758c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x10758Cu;
    {
        const bool branch_taken_0x10758c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10758Cu;
        // 0x107590: 0x2402ffed  addiu       $v0, $zero, -0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967277));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10758c) {
            ctx->pc = 0x1075E8u;
            goto label_1075e8;
        }
    }
    ctx->pc = 0x107594u;
label_107594:
    // 0x107594: 0xc041b7c  jal         func_106DF0
    ctx->pc = 0x107594u;
    SET_GPR_U32(ctx, 31, 0x10759Cu);
    ctx->pc = 0x107598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107594u;
    // 0x107598: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DF0u;
    goto label_106df0;
    ctx->pc = 0x10759Cu;
label_10759c:
    // 0x10759c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10759cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1075a0: 0x6210006  bgez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1075A0u;
    {
        const bool branch_taken_0x1075a0 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1075A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075A0u;
        // 0x1075a4: 0x3c100025  lui         $s0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075a0) {
            ctx->pc = 0x1075BCu;
            goto label_1075bc;
        }
    }
    ctx->pc = 0x1075A8u;
    // 0x1075a8: 0xc040738  jal         func_101CE0
    ctx->pc = 0x1075A8u;
    SET_GPR_U32(ctx, 31, 0x1075B0u);
    ctx->pc = 0x1075ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1075A8u;
    // 0x1075ac: 0x8e045fc0  lw          $a0, 0x5FC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1075A8u, 0x1075B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1075B0u;
label_1075b0:
    // 0x1075b0: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x1075b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x1075b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1075B4u;
    {
        const bool branch_taken_0x1075b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1075B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075B4u;
        // 0x1075b8: 0x8e045fc0  lw          $a0, 0x5FC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1075b4) {
            ctx->pc = 0x1075DCu;
            goto label_1075dc;
        }
    }
    ctx->pc = 0x1075BCu;
label_1075bc:
    // 0x1075bc: 0xc040738  jal         func_101CE0
    ctx->pc = 0x1075BCu;
    SET_GPR_U32(ctx, 31, 0x1075C4u);
    ctx->pc = 0x1075C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1075BCu;
    // 0x1075c0: 0x8e045fc0  lw          $a0, 0x5FC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1075BCu, 0x1075C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1075C4u;
label_1075c4:
    // 0x1075c4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1075c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1075c8: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1075c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1075cc: 0x24639cc0  addiu       $v1, $v1, -0x6340
    ctx->pc = 0x1075ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941888));
    // 0x1075d0: 0x8e045fc0  lw          $a0, 0x5FC0($s0)
    ctx->pc = 0x1075d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24512)));
    // 0x1075d4: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x1075d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1075d8: 0x38903  sra         $s1, $v1, 4
    ctx->pc = 0x1075d8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 4));
label_1075dc:
    // 0x1075dc: 0xc040730  jal         func_101CC0
    ctx->pc = 0x1075DCu;
    SET_GPR_U32(ctx, 31, 0x1075E4u);
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x1075DCu, 0x1075E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1075E4u;
label_1075e4:
    // 0x1075e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1075e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1075e8:
    // 0x1075e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1075e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1075ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1075ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1075f0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1075f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1075f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1075f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1075f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1075F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1075FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1075F8u;
        // 0x1075fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1075F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107600u;
label_107600:
    // 0x107600: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x107600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x107604: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x107604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x107608: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10760c: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x10760cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x107610: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x107614: 0x26928c00  addiu       $s2, $s4, -0x7400
    ctx->pc = 0x107614u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937600));
    // 0x107618: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x107618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x10761c: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10761cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107620: 0xc04154c  jal         func_105530
    ctx->pc = 0x107620u;
    SET_GPR_U32(ctx, 31, 0x107628u);
    ctx->pc = 0x107624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107620u;
    // 0x107624: 0xffb10050  sd          $s1, 0x50($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105530u, 0x107620u, 0x107628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107628u;
label_107628:
    // 0x107628: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x107628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10762c: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x10762Cu;
    SET_GPR_U32(ctx, 31, 0x107634u);
    ctx->pc = 0x107630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10762Cu;
    // 0x107630: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x10762Cu, 0x107634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107634u;
label_107634:
    // 0x107634: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x107634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x107638: 0x8c625fb8  lw          $v0, 0x5FB8($v1)
    ctx->pc = 0x107638u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FB8u));
    // 0x10763c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10763Cu;
    {
        const bool branch_taken_0x10763c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10763c) {
            ctx->pc = 0x107654u;
            goto label_107654;
        }
    }
    ctx->pc = 0x107644u;
    // 0x107644: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107644u;
    SET_GPR_U32(ctx, 31, 0x10764Cu);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107644u, 0x10764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10764Cu;
label_10764c:
    // 0x10764c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x10764Cu;
    {
        const bool branch_taken_0x10764c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10764Cu;
        // 0x107650: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10764c) {
            ctx->pc = 0x107748u;
            goto label_107748;
        }
    }
    ctx->pc = 0x107654u;
label_107654:
    // 0x107654: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x107654u;
    {
        const bool branch_taken_0x107654 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x107654) {
            ctx->pc = 0x107668u;
            goto label_107668;
        }
    }
    ctx->pc = 0x10765Cu;
    // 0x10765c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x10765cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x107660: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x107660u;
    {
        const bool branch_taken_0x107660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x107660) {
            ctx->pc = 0x107664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107660u;
            // 0x107664: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107678u;
            goto label_107678;
        }
    }
    ctx->pc = 0x107668u;
label_107668:
    // 0x107668: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107668u;
    SET_GPR_U32(ctx, 31, 0x107670u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107668u, 0x107670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107670u;
label_107670:
    // 0x107670: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x107670u;
    {
        const bool branch_taken_0x107670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107670u;
        // 0x107674: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107670) {
            ctx->pc = 0x107748u;
            goto label_107748;
        }
    }
    ctx->pc = 0x107678u;
label_107678:
    // 0x107678: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10767c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x10767cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107680: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107684: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x107684u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x107688: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x10768c: 0xc040728  jal         func_101CA0
    ctx->pc = 0x10768Cu;
    SET_GPR_U32(ctx, 31, 0x107694u);
    ctx->pc = 0x107690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10768Cu;
    // 0x107690: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x10768Cu, 0x107694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107694u;
label_107694:
    // 0x107694: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107698: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x107698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10769c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10769cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1076a0: 0xae918c00  sw          $s1, -0x7400($s4)
    ctx->pc = 0x1076a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294937600), GPR_U32(ctx, 17));
    // 0x1076a4: 0x24539840  addiu       $s3, $v0, -0x67C0
    ctx->pc = 0x1076a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940736));
    // 0x1076a8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1076a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1076ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1076acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1076b0: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x1076b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x1076b4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1076b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1076b8: 0x24849ec0  addiu       $a0, $a0, -0x6140
    ctx->pc = 0x1076b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942400));
    // 0x1076bc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1076bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1076c0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1076c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1076c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1076c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1076c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1076c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1076cc: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x1076ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1076d0: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1076d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1076d4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1076d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1076d8: 0xc04134a  jal         func_104D28
    ctx->pc = 0x1076D8u;
    SET_GPR_U32(ctx, 31, 0x1076E0u);
    ctx->pc = 0x1076DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1076D8u;
    // 0x1076dc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x1076D8u, 0x1076E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076E0u;
label_1076e0:
    // 0x1076e0: 0x4430007  bgezl       $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1076E0u;
    {
        const bool branch_taken_0x1076e0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1076e0) {
            ctx->pc = 0x1076E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1076E0u;
            // 0x1076e4: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107700u;
            goto label_107700;
        }
    }
    ctx->pc = 0x1076E8u;
    // 0x1076e8: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1076E8u;
    SET_GPR_U32(ctx, 31, 0x1076F0u);
    ctx->pc = 0x1076ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1076E8u;
    // 0x1076ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1076E8u, 0x1076F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076F0u;
label_1076f0:
    // 0x1076f0: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1076F0u;
    SET_GPR_U32(ctx, 31, 0x1076F8u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1076F0u, 0x1076F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1076F8u;
label_1076f8:
    // 0x1076f8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1076F8u;
    {
        const bool branch_taken_0x1076f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1076FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1076F8u;
        // 0x1076fc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1076f8) {
            ctx->pc = 0x107748u;
            goto label_107748;
        }
    }
    ctx->pc = 0x107700u;
label_107700:
    // 0x107700: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x107700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x107704: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x107704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x107708: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107708u;
    SET_GPR_U32(ctx, 31, 0x107710u);
    ctx->pc = 0x10770Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107708u;
    // 0x10770c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107708u, 0x107710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107710u;
label_107710:
    // 0x107710: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107710u;
    {
        const bool branch_taken_0x107710 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107710) {
            ctx->pc = 0x107728u;
            goto label_107728;
        }
    }
    ctx->pc = 0x107718u;
    // 0x107718: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107718u;
    SET_GPR_U32(ctx, 31, 0x107720u);
    ctx->pc = 0x10771Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107718u;
    // 0x10771c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107718u, 0x107720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107720u;
label_107720:
    // 0x107720: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x107720u;
    {
        const bool branch_taken_0x107720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107720u;
        // 0x107724: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107720) {
            ctx->pc = 0x107748u;
            goto label_107748;
        }
    }
    ctx->pc = 0x107728u;
label_107728:
    // 0x107728: 0xc040738  jal         func_101CE0
    ctx->pc = 0x107728u;
    SET_GPR_U32(ctx, 31, 0x107730u);
    ctx->pc = 0x10772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107728u;
    // 0x10772c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x107728u, 0x107730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107730u;
label_107730:
    // 0x107730: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107730u;
    SET_GPR_U32(ctx, 31, 0x107738u);
    ctx->pc = 0x107734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107730u;
    // 0x107734: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107730u, 0x107738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107738u;
label_107738:
    // 0x107738: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10773c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10773cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x107740: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x107740u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x107744: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x107744u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_107748:
    // 0x107748: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x107748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10774c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10774cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107750: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107750u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107754: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107754u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107758: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107758u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10775c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10775cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107760: 0x3e00008  jr          $ra
    ctx->pc = 0x107760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107760u;
        // 0x107764: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107768u;
label_107768:
    // 0x107768: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x107768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x10776c: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10776cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x107770: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x107770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107774: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x107774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107778: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10777c: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x10777cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
    // 0x107780: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x107784: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x107784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x107788: 0xc04154c  jal         func_105530
    ctx->pc = 0x107788u;
    SET_GPR_U32(ctx, 31, 0x107790u);
    ctx->pc = 0x10778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107788u;
    // 0x10778c: 0x26728c00  addiu       $s2, $s3, -0x7400 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105530u, 0x107788u, 0x107790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107790u;
label_107790:
    // 0x107790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x107790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107794: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x107794u;
    SET_GPR_U32(ctx, 31, 0x10779Cu);
    ctx->pc = 0x107798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107794u;
    // 0x107798: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x107794u, 0x10779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10779Cu;
label_10779c:
    // 0x10779c: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10779cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x1077a0: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x1077a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x1077a4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1077A4u;
    {
        const bool branch_taken_0x1077a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1077a4) {
            ctx->pc = 0x1077BCu;
            goto label_1077bc;
        }
    }
    ctx->pc = 0x1077ACu;
    // 0x1077ac: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1077ACu;
    SET_GPR_U32(ctx, 31, 0x1077B4u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1077ACu, 0x1077B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1077B4u;
label_1077b4:
    // 0x1077b4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1077B4u;
    {
        const bool branch_taken_0x1077b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1077B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077B4u;
        // 0x1077b8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1077b4) {
            ctx->pc = 0x1078A4u;
            goto label_1078a4;
        }
    }
    ctx->pc = 0x1077BCu;
label_1077bc:
    // 0x1077bc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1077BCu;
    {
        const bool branch_taken_0x1077bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1077bc) {
            ctx->pc = 0x1077D0u;
            goto label_1077d0;
        }
    }
    ctx->pc = 0x1077C4u;
    // 0x1077c4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1077c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1077c8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1077C8u;
    {
        const bool branch_taken_0x1077c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1077c8) {
            ctx->pc = 0x1077CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1077C8u;
            // 0x1077cc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1077E0u;
            goto label_1077e0;
        }
    }
    ctx->pc = 0x1077D0u;
label_1077d0:
    // 0x1077d0: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1077D0u;
    SET_GPR_U32(ctx, 31, 0x1077D8u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1077D0u, 0x1077D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1077D8u;
label_1077d8:
    // 0x1077d8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1077D8u;
    {
        const bool branch_taken_0x1077d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1077DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1077D8u;
        // 0x1077dc: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1077d8) {
            ctx->pc = 0x1078A4u;
            goto label_1078a4;
        }
    }
    ctx->pc = 0x1077E0u;
label_1077e0:
    // 0x1077e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1077e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1077e4: 0xae510010  sw          $s1, 0x10($s2)
    ctx->pc = 0x1077e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 17));
    // 0x1077e8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1077e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1077ec: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x1077ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x1077f0: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1077f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1077f4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1077f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1077f8: 0xc040728  jal         func_101CA0
    ctx->pc = 0x1077F8u;
    SET_GPR_U32(ctx, 31, 0x107800u);
    ctx->pc = 0x1077FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1077F8u;
    // 0x1077fc: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x1077F8u, 0x107800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107800u;
label_107800:
    // 0x107800: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107804: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x107804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107808: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x107808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x10780c: 0xae718c00  sw          $s1, -0x7400($s3)
    ctx->pc = 0x10780cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294937600), GPR_U32(ctx, 17));
    // 0x107810: 0x24509840  addiu       $s0, $v0, -0x67C0
    ctx->pc = 0x107810u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940736));
    // 0x107814: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x107814u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x107818: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10781c: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x10781cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x107820: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x107820u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x107824: 0x24849ec0  addiu       $a0, $a0, -0x6140
    ctx->pc = 0x107824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942400));
    // 0x107828: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x107828u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10782c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x10782cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x107830: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107834: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107838: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x107838u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10783c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x10783cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107840: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107840u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107844: 0xc04134a  jal         func_104D28
    ctx->pc = 0x107844u;
    SET_GPR_U32(ctx, 31, 0x10784Cu);
    ctx->pc = 0x107848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107844u;
    // 0x107848: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x107844u, 0x10784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10784Cu;
label_10784c:
    // 0x10784c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10784Cu;
    {
        const bool branch_taken_0x10784c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10784Cu;
        // 0x107850: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10784c) {
            ctx->pc = 0x10786Cu;
            goto label_10786c;
        }
    }
    ctx->pc = 0x107854u;
    // 0x107854: 0xc040738  jal         func_101CE0
    ctx->pc = 0x107854u;
    SET_GPR_U32(ctx, 31, 0x10785Cu);
    ctx->pc = 0x107858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107854u;
    // 0x107858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x107854u, 0x10785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10785Cu;
label_10785c:
    // 0x10785c: 0xc041678  jal         func_1059E0
    ctx->pc = 0x10785Cu;
    SET_GPR_U32(ctx, 31, 0x107864u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x10785Cu, 0x107864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107864u;
label_107864:
    // 0x107864: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x107864u;
    {
        const bool branch_taken_0x107864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107864u;
        // 0x107868: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107864) {
            ctx->pc = 0x1078A4u;
            goto label_1078a4;
        }
    }
    ctx->pc = 0x10786Cu;
label_10786c:
    // 0x10786c: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x10786cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x107870: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107870u;
    SET_GPR_U32(ctx, 31, 0x107878u);
    ctx->pc = 0x107874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107870u;
    // 0x107874: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107870u, 0x107878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107878u;
label_107878:
    // 0x107878: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107878u;
    {
        const bool branch_taken_0x107878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107878) {
            ctx->pc = 0x107890u;
            goto label_107890;
        }
    }
    ctx->pc = 0x107880u;
    // 0x107880: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107880u;
    SET_GPR_U32(ctx, 31, 0x107888u);
    ctx->pc = 0x107884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107880u;
    // 0x107884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107880u, 0x107888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107888u;
label_107888:
    // 0x107888: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x107888u;
    {
        const bool branch_taken_0x107888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107888u;
        // 0x10788c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107888) {
            ctx->pc = 0x1078A4u;
            goto label_1078a4;
        }
    }
    ctx->pc = 0x107890u;
label_107890:
    // 0x107890: 0xc040738  jal         func_101CE0
    ctx->pc = 0x107890u;
    SET_GPR_U32(ctx, 31, 0x107898u);
    ctx->pc = 0x107894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107890u;
    // 0x107894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x107890u, 0x107898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107898u;
label_107898:
    // 0x107898: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107898u;
    SET_GPR_U32(ctx, 31, 0x1078A0u);
    ctx->pc = 0x10789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107898u;
    // 0x10789c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107898u, 0x1078A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1078A0u;
label_1078a0:
    // 0x1078a0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1078a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1078a4:
    // 0x1078a4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1078a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1078a8: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x1078a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1078ac: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1078acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1078b0: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x1078b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1078b4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1078b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1078b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1078B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1078BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1078B8u;
        // 0x1078bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1078B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1078C0u;
label_1078c0:
    // 0x1078c0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1078c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1078c4: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x1078c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x1078c8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x1078c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x1078cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1078ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1078d0: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x1078d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x1078d4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1078d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1078d8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1078d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1078dc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1078dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1078e0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1078e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1078e4: 0x3c17002a  lui         $s7, 0x2A
    ctx->pc = 0x1078e4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)42 << 16));
    // 0x1078e8: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x1078e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x1078ec: 0x26f28c00  addiu       $s2, $s7, -0x7400
    ctx->pc = 0x1078ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937600));
    // 0x1078f0: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x1078f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x1078f4: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x1078f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x1078f8: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x1078F8u;
    SET_GPR_U32(ctx, 31, 0x107900u);
    ctx->pc = 0x1078FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1078F8u;
    // 0x1078fc: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x1078F8u, 0x107900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107900u;
label_107900:
    // 0x107900: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x107900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x107904: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x107904u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x107908: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x107908u;
    {
        const bool branch_taken_0x107908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107908) {
            ctx->pc = 0x10790Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107908u;
            // 0x10790c: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10791Cu;
            goto label_10791c;
        }
    }
    ctx->pc = 0x107910u;
    // 0x107910: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x107910u;
    SET_GPR_U32(ctx, 31, 0x107918u);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x107910u, 0x107918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107918u;
label_107918:
    // 0x107918: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x107918u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_10791c:
    // 0x10791c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x10791cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107920: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x107920u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107924: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x107924u;
    {
        const bool branch_taken_0x107924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107924u;
        // 0x107928: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107924) {
            ctx->pc = 0x107960u;
            goto label_107960;
        }
    }
    ctx->pc = 0x10792Cu;
    // 0x10792c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10792cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107930: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x107930u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x107934: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x107934u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_107938:
    // 0x107938: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x107938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x10793c: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x10793cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x107940: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x107940u;
    {
        const bool branch_taken_0x107940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107940u;
        // 0x107944: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107940) {
            ctx->pc = 0x10796Cu;
            goto label_10796c;
        }
    }
    ctx->pc = 0x107948u;
    // 0x107948: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x107948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x10794c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x10794cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x107950: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x107950u;
    {
        const bool branch_taken_0x107950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x107954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107950u;
        // 0x107954: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107950) {
            ctx->pc = 0x107938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107938;
        }
    }
    ctx->pc = 0x107958u;
    // 0x107958: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x107958u;
    {
        const bool branch_taken_0x107958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107958u;
        // 0x10795c: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107958) {
            ctx->pc = 0x107970u;
            goto label_107970;
        }
    }
    ctx->pc = 0x107960u;
label_107960:
    // 0x107960: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x107960u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107964: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x107964u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x107968: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x107968u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_10796c:
    // 0x10796c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10796cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_107970:
    // 0x107970: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x107970u;
    {
        const bool branch_taken_0x107970 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x107970) {
            ctx->pc = 0x107974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107970u;
            // 0x107974: 0xae56000c  sw          $s6, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107984u;
            goto label_107984;
        }
    }
    ctx->pc = 0x107978u;
    // 0x107978: 0xa240040f  sb          $zero, 0x40F($s2)
    ctx->pc = 0x107978u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1039), (uint8_t)GPR_U32(ctx, 0));
    // 0x10797c: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x10797cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x107980: 0xae56000c  sw          $s6, 0xC($s2)
    ctx->pc = 0x107980u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
label_107984:
    // 0x107984: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107988: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x107988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10798c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10798cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107990: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107994: 0x26949840  addiu       $s4, $s4, -0x67C0
    ctx->pc = 0x107994u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940736));
    // 0x107998: 0xc040728  jal         func_101CA0
    ctx->pc = 0x107998u;
    SET_GPR_U32(ctx, 31, 0x1079A0u);
    ctx->pc = 0x10799Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107998u;
    // 0x10799c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x107998u, 0x1079A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1079A0u;
label_1079a0:
    // 0x1079a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1079a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1079a4: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x1079a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x1079a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1079a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1079ac: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1079acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1079b0: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1079b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1079b4: 0x26a49ec0  addiu       $a0, $s5, -0x6140
    ctx->pc = 0x1079b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942400));
    // 0x1079b8: 0x26e78c00  addiu       $a3, $s7, -0x7400
    ctx->pc = 0x1079b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937600));
    // 0x1079bc: 0x26080011  addiu       $t0, $s0, 0x11
    ctx->pc = 0x1079bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x1079c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1079c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1079c4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1079c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1079c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1079c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1079cc: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1079ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1079d0: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1079d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1079d4: 0xc04134a  jal         func_104D28
    ctx->pc = 0x1079D4u;
    SET_GPR_U32(ctx, 31, 0x1079DCu);
    ctx->pc = 0x1079D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1079D4u;
    // 0x1079d8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x1079D4u, 0x1079DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1079DCu;
label_1079dc:
    // 0x1079dc: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1079DCu;
    {
        const bool branch_taken_0x1079dc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1079E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1079DCu;
        // 0x1079e0: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1079dc) {
            ctx->pc = 0x1079FCu;
            goto label_1079fc;
        }
    }
    ctx->pc = 0x1079E4u;
    // 0x1079e4: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1079E4u;
    SET_GPR_U32(ctx, 31, 0x1079ECu);
    ctx->pc = 0x1079E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1079E4u;
    // 0x1079e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1079E4u, 0x1079ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1079ECu;
label_1079ec:
    // 0x1079ec: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1079ECu;
    SET_GPR_U32(ctx, 31, 0x1079F4u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1079ECu, 0x1079F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1079F4u;
label_1079f4:
    // 0x1079f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1079F4u;
    {
        const bool branch_taken_0x1079f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1079F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1079F4u;
        // 0x1079f8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1079f4) {
            ctx->pc = 0x107A34u;
            goto label_107a34;
        }
    }
    ctx->pc = 0x1079FCu;
label_1079fc:
    // 0x1079fc: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x1079fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x107a00: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107A00u;
    SET_GPR_U32(ctx, 31, 0x107A08u);
    ctx->pc = 0x107A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A00u;
    // 0x107a04: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107A00u, 0x107A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A08u;
label_107a08:
    // 0x107a08: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107A08u;
    {
        const bool branch_taken_0x107a08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107a08) {
            ctx->pc = 0x107A20u;
            goto label_107a20;
        }
    }
    ctx->pc = 0x107A10u;
    // 0x107a10: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107A10u;
    SET_GPR_U32(ctx, 31, 0x107A18u);
    ctx->pc = 0x107A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A10u;
    // 0x107a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107A10u, 0x107A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A18u;
label_107a18:
    // 0x107a18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x107A18u;
    {
        const bool branch_taken_0x107a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A18u;
        // 0x107a1c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a18) {
            ctx->pc = 0x107A34u;
            goto label_107a34;
        }
    }
    ctx->pc = 0x107A20u;
label_107a20:
    // 0x107a20: 0xc040738  jal         func_101CE0
    ctx->pc = 0x107A20u;
    SET_GPR_U32(ctx, 31, 0x107A28u);
    ctx->pc = 0x107A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A20u;
    // 0x107a24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x107A20u, 0x107A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A28u;
label_107a28:
    // 0x107a28: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107A28u;
    SET_GPR_U32(ctx, 31, 0x107A30u);
    ctx->pc = 0x107A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107A28u;
    // 0x107a2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107A28u, 0x107A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107A30u;
label_107a30:
    // 0x107a30: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_107a34:
    // 0x107a34: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x107a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x107a38: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x107a38u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x107a3c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x107a3cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x107a40: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x107a40u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x107a44: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x107a44u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107a48: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107a48u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107a4c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107a4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107a50: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107a50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107a54: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107a54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107a58: 0x3e00008  jr          $ra
    ctx->pc = 0x107A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A58u;
        // 0x107a5c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107A60u;
label_107a60:
    // 0x107a60: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x107a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x107a64: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x107a68: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x107a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x107a6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x107a6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107a70: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x107a74: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x107a74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107a78: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x107a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x107a7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x107a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107a80: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x107a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107a84: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x107a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x107a88: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x107a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x107a8c: 0x3c1e002a  lui         $fp, 0x2A
    ctx->pc = 0x107a8cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)42 << 16));
    // 0x107a90: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x107a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x107a94: 0x27d38c00  addiu       $s3, $fp, -0x7400
    ctx->pc = 0x107a94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 4294937600));
    // 0x107a98: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x107a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x107a9c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x107a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x107aa0: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x107AA0u;
    SET_GPR_U32(ctx, 31, 0x107AA8u);
    ctx->pc = 0x107AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107AA0u;
    // 0x107aa4: 0xffb10050  sd          $s1, 0x50($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x107AA0u, 0x107AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107AA8u;
label_107aa8:
    // 0x107aa8: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x107aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x107aac: 0x8c625fb8  lw          $v0, 0x5FB8($v1)
    ctx->pc = 0x107aacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FB8u));
    // 0x107ab0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x107AB0u;
    {
        const bool branch_taken_0x107ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x107ab0) {
            ctx->pc = 0x107AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107AB0u;
            // 0x107ab4: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107AC4u;
            goto label_107ac4;
        }
    }
    ctx->pc = 0x107AB8u;
    // 0x107ab8: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x107AB8u;
    SET_GPR_U32(ctx, 31, 0x107AC0u);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x107AB8u, 0x107AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107AC0u;
label_107ac0:
    // 0x107ac0: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x107ac0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_107ac4:
    // 0x107ac4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x107ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107ac8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x107ac8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107acc: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x107ACCu;
    {
        const bool branch_taken_0x107acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107ACCu;
        // 0x107ad0: 0xa2620050  sb          $v0, 0x50($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107acc) {
            ctx->pc = 0x107B08u;
            goto label_107b08;
        }
    }
    ctx->pc = 0x107AD4u;
    // 0x107ad4: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x107ad4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107ad8: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x107ad8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
    // 0x107adc: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x107adcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
label_107ae0:
    // 0x107ae0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x107ae0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x107ae4: 0x2a220400  slti        $v0, $s1, 0x400
    ctx->pc = 0x107ae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x107ae8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x107AE8u;
    {
        const bool branch_taken_0x107ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AE8u;
        // 0x107aec: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ae8) {
            ctx->pc = 0x107B14u;
            goto label_107b14;
        }
    }
    ctx->pc = 0x107AF0u;
    // 0x107af0: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x107af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x107af4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107af4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x107af8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x107AF8u;
    {
        const bool branch_taken_0x107af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x107AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AF8u;
        // 0x107afc: 0xa0830050  sb          $v1, 0x50($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107af8) {
            ctx->pc = 0x107AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107ae0;
        }
    }
    ctx->pc = 0x107B00u;
    // 0x107b00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x107B00u;
    {
        const bool branch_taken_0x107b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B00u;
        // 0x107b04: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107b00) {
            ctx->pc = 0x107B18u;
            goto label_107b18;
        }
    }
    ctx->pc = 0x107B08u;
label_107b08:
    // 0x107b08: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x107b08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107b0c: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x107b0cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
    // 0x107b10: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x107b10u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
label_107b14:
    // 0x107b14: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x107b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_107b18:
    // 0x107b18: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x107B18u;
    {
        const bool branch_taken_0x107b18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x107b18) {
            ctx->pc = 0x107B28u;
            goto label_107b28;
        }
    }
    ctx->pc = 0x107B20u;
    // 0x107b20: 0xa260044f  sb          $zero, 0x44F($s3)
    ctx->pc = 0x107b20u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1103), (uint8_t)GPR_U32(ctx, 0));
    // 0x107b24: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x107b24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_107b28:
    // 0x107b28: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x107b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x107b2c: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x107b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x107b30: 0x6a04000f  ldl         $a0, 0xF($s0)
    ctx->pc = 0x107b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x107b34: 0x6e040008  ldr         $a0, 0x8($s0)
    ctx->pc = 0x107b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x107b38: 0x6a050017  ldl         $a1, 0x17($s0)
    ctx->pc = 0x107b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x107b3c: 0x6e050010  ldr         $a1, 0x10($s0)
    ctx->pc = 0x107b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x107b40: 0x6a06001f  ldl         $a2, 0x1F($s0)
    ctx->pc = 0x107b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x107b44: 0x6e060018  ldr         $a2, 0x18($s0)
    ctx->pc = 0x107b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x107b48: 0xb2630017  sdl         $v1, 0x17($s3)
    ctx->pc = 0x107b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b4c: 0xb6630010  sdr         $v1, 0x10($s3)
    ctx->pc = 0x107b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b50: 0xb264001f  sdl         $a0, 0x1F($s3)
    ctx->pc = 0x107b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b54: 0xb6640018  sdr         $a0, 0x18($s3)
    ctx->pc = 0x107b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b58: 0xb2650027  sdl         $a1, 0x27($s3)
    ctx->pc = 0x107b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b5c: 0xb6650020  sdr         $a1, 0x20($s3)
    ctx->pc = 0x107b5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b60: 0xb266002f  sdl         $a2, 0x2F($s3)
    ctx->pc = 0x107b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b64: 0xb6660028  sdr         $a2, 0x28($s3)
    ctx->pc = 0x107b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b68: 0x6a030027  ldl         $v1, 0x27($s0)
    ctx->pc = 0x107b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x107b6c: 0x6e030020  ldr         $v1, 0x20($s0)
    ctx->pc = 0x107b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x107b70: 0x6a04002f  ldl         $a0, 0x2F($s0)
    ctx->pc = 0x107b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x107b74: 0x6e040028  ldr         $a0, 0x28($s0)
    ctx->pc = 0x107b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x107b78: 0x6a050037  ldl         $a1, 0x37($s0)
    ctx->pc = 0x107b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x107b7c: 0x6e050030  ldr         $a1, 0x30($s0)
    ctx->pc = 0x107b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x107b80: 0x6a06003f  ldl         $a2, 0x3F($s0)
    ctx->pc = 0x107b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x107b84: 0x6e060038  ldr         $a2, 0x38($s0)
    ctx->pc = 0x107b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x107b88: 0xb2630037  sdl         $v1, 0x37($s3)
    ctx->pc = 0x107b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b8c: 0xb6630030  sdr         $v1, 0x30($s3)
    ctx->pc = 0x107b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b90: 0xb264003f  sdl         $a0, 0x3F($s3)
    ctx->pc = 0x107b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b94: 0xb6640038  sdr         $a0, 0x38($s3)
    ctx->pc = 0x107b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b98: 0xb2650047  sdl         $a1, 0x47($s3)
    ctx->pc = 0x107b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107b9c: 0xb6650040  sdr         $a1, 0x40($s3)
    ctx->pc = 0x107b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ba0: 0xb266004f  sdl         $a2, 0x4F($s3)
    ctx->pc = 0x107ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ba4: 0xb6660048  sdr         $a2, 0x48($s3)
    ctx->pc = 0x107ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x107ba8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107bac: 0xae77000c  sw          $s7, 0xC($s3)
    ctx->pc = 0x107bacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 23));
    // 0x107bb0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107bb4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x107bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107bb8: 0x27d08c00  addiu       $s0, $fp, -0x7400
    ctx->pc = 0x107bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 4294937600));
    // 0x107bbc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107bc0: 0x26b59840  addiu       $s5, $s5, -0x67C0
    ctx->pc = 0x107bc0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940736));
    // 0x107bc4: 0xc040728  jal         func_101CA0
    ctx->pc = 0x107BC4u;
    SET_GPR_U32(ctx, 31, 0x107BCCu);
    ctx->pc = 0x107BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107BC4u;
    // 0x107bc8: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x107BC4u, 0x107BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107BCCu;
label_107bcc:
    // 0x107bcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x107bccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107bd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107bd4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107bd8: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x107bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x107bdc: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x107bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x107be0: 0x24050450  addiu       $a1, $zero, 0x450
    ctx->pc = 0x107be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1104));
    // 0x107be4: 0xc04110e  jal         func_104438
    ctx->pc = 0x107BE4u;
    SET_GPR_U32(ctx, 31, 0x107BECu);
    ctx->pc = 0x107BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107BE4u;
    // 0x107be8: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104438u, 0x107BE4u, 0x107BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107BECu;
label_107bec:
    // 0x107bec: 0x26c49ec0  addiu       $a0, $s6, -0x6140
    ctx->pc = 0x107becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942400));
    // 0x107bf0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x107bf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107bf4: 0x26280051  addiu       $t0, $s1, 0x51
    ctx->pc = 0x107bf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 81));
    // 0x107bf8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107bfc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x107bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x107c00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107c04: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x107c04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107c08: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107c08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107c0c: 0xc04134a  jal         func_104D28
    ctx->pc = 0x107C0Cu;
    SET_GPR_U32(ctx, 31, 0x107C14u);
    ctx->pc = 0x107C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C0Cu;
    // 0x107c10: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x107C0Cu, 0x107C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C14u;
label_107c14:
    // 0x107c14: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107C14u;
    {
        const bool branch_taken_0x107c14 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C14u;
        // 0x107c18: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c14) {
            ctx->pc = 0x107C34u;
            goto label_107c34;
        }
    }
    ctx->pc = 0x107C1Cu;
    // 0x107c1c: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107C1Cu;
    SET_GPR_U32(ctx, 31, 0x107C24u);
    ctx->pc = 0x107C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C1Cu;
    // 0x107c20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107C1Cu, 0x107C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C24u;
label_107c24:
    // 0x107c24: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107C24u;
    SET_GPR_U32(ctx, 31, 0x107C2Cu);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107C24u, 0x107C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C2Cu;
label_107c2c:
    // 0x107c2c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x107C2Cu;
    {
        const bool branch_taken_0x107c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C2Cu;
        // 0x107c30: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c2c) {
            ctx->pc = 0x107C6Cu;
            goto label_107c6c;
        }
    }
    ctx->pc = 0x107C34u;
label_107c34:
    // 0x107c34: 0x2a21025  or          $v0, $s5, $v0
    ctx->pc = 0x107c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x107c38: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107C38u;
    SET_GPR_U32(ctx, 31, 0x107C40u);
    ctx->pc = 0x107C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C38u;
    // 0x107c3c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107C38u, 0x107C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C40u;
label_107c40:
    // 0x107c40: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107C40u;
    {
        const bool branch_taken_0x107c40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107c40) {
            ctx->pc = 0x107C58u;
            goto label_107c58;
        }
    }
    ctx->pc = 0x107C48u;
    // 0x107c48: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107C48u;
    SET_GPR_U32(ctx, 31, 0x107C50u);
    ctx->pc = 0x107C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C48u;
    // 0x107c4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107C48u, 0x107C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C50u;
label_107c50:
    // 0x107c50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x107C50u;
    {
        const bool branch_taken_0x107c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C50u;
        // 0x107c54: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107c50) {
            ctx->pc = 0x107C6Cu;
            goto label_107c6c;
        }
    }
    ctx->pc = 0x107C58u;
label_107c58:
    // 0x107c58: 0xc040738  jal         func_101CE0
    ctx->pc = 0x107C58u;
    SET_GPR_U32(ctx, 31, 0x107C60u);
    ctx->pc = 0x107C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C58u;
    // 0x107c5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x107C58u, 0x107C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C60u;
label_107c60:
    // 0x107c60: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107C60u;
    SET_GPR_U32(ctx, 31, 0x107C68u);
    ctx->pc = 0x107C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C60u;
    // 0x107c64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107C60u, 0x107C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C68u;
label_107c68:
    // 0x107c68: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_107c6c:
    // 0x107c6c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x107c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x107c70: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x107c70u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x107c74: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x107c74u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x107c78: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x107c78u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x107c7c: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x107c7cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x107c80: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x107c80u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107c84: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107c84u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107c88: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107c88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107c8c: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107c8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107c90: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107c90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107c94: 0x3e00008  jr          $ra
    ctx->pc = 0x107C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107C94u;
        // 0x107c98: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107C9Cu;
    // 0x107c9c: 0x0  nop
    ctx->pc = 0x107c9cu;
    // NOP
label_107ca0:
    // 0x107ca0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x107ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x107ca4: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x107ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x107ca8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x107cac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x107cacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107cb0: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x107cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x107cb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x107cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107cb8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x107cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x107cbc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x107cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x107cc0: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x107cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x107cc4: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x107cc4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
    // 0x107cc8: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x107cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x107ccc: 0x26d28c00  addiu       $s2, $s6, -0x7400
    ctx->pc = 0x107cccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    // 0x107cd0: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x107cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x107cd4: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x107CD4u;
    SET_GPR_U32(ctx, 31, 0x107CDCu);
    ctx->pc = 0x107CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107CD4u;
    // 0x107cd8: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x107CD4u, 0x107CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107CDCu;
label_107cdc:
    // 0x107cdc: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x107cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x107ce0: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x107ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x107ce4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x107CE4u;
    {
        const bool branch_taken_0x107ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107ce4) {
            ctx->pc = 0x107CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107CE4u;
            // 0x107ce8: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107CF8u;
            goto label_107cf8;
        }
    }
    ctx->pc = 0x107CECu;
    // 0x107cec: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x107CECu;
    SET_GPR_U32(ctx, 31, 0x107CF4u);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x107CECu, 0x107CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107CF4u;
label_107cf4:
    // 0x107cf4: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x107cf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_107cf8:
    // 0x107cf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x107cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107cfc: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x107cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x107d00: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x107D00u;
    {
        const bool branch_taken_0x107d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D00u;
        // 0x107d04: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d00) {
            ctx->pc = 0x107D44u;
            goto label_107d44;
        }
    }
    ctx->pc = 0x107D08u;
    // 0x107d08: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x107d08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107d0c: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x107d0cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x107d10: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x107d10u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x107d14: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x107d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_107d18:
    // 0x107d18: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x107d18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x107d1c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x107D1Cu;
    {
        const bool branch_taken_0x107d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D1Cu;
        // 0x107d20: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d1c) {
            ctx->pc = 0x107D50u;
            goto label_107d50;
        }
    }
    ctx->pc = 0x107D24u;
    // 0x107d24: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x107d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x107d28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107d28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x107d2c: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x107d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x107d30: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x107d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x107d34: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x107D34u;
    {
        const bool branch_taken_0x107d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107d34) {
            ctx->pc = 0x107D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107D34u;
            // 0x107d38: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107d18;
        }
    }
    ctx->pc = 0x107D3Cu;
    // 0x107d3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x107D3Cu;
    {
        const bool branch_taken_0x107d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D3Cu;
        // 0x107d40: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d3c) {
            ctx->pc = 0x107D54u;
            goto label_107d54;
        }
    }
    ctx->pc = 0x107D44u;
label_107d44:
    // 0x107d44: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x107d44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107d48: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x107d48u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x107d4c: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x107d4cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_107d50:
    // 0x107d50: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x107d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_107d54:
    // 0x107d54: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x107D54u;
    {
        const bool branch_taken_0x107d54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x107d54) {
            ctx->pc = 0x107D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107D54u;
            // 0x107d58: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107D5Cu;
            goto label_107d5c;
        }
    }
    ctx->pc = 0x107D5Cu;
label_107d5c:
    // 0x107d5c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x107d5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x107d60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x107d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107d64: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x107d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x107d68: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x107D68u;
    {
        const bool branch_taken_0x107d68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D68u;
        // 0x107d6c: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d68) {
            ctx->pc = 0x107D9Cu;
            goto label_107d9c;
        }
    }
    ctx->pc = 0x107D70u;
    // 0x107d70: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x107d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x107d74: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x107d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_107d78:
    // 0x107d78: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x107d78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x107d7c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107D7Cu;
    {
        const bool branch_taken_0x107d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107D7Cu;
        // 0x107d80: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107d7c) {
            ctx->pc = 0x107D9Cu;
            goto label_107d9c;
        }
    }
    ctx->pc = 0x107D84u;
    // 0x107d84: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x107d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x107d88: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107d88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x107d8c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x107d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x107d90: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x107d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x107d94: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x107D94u;
    {
        const bool branch_taken_0x107d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107d94) {
            ctx->pc = 0x107D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107D94u;
            // 0x107d98: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107d78;
        }
    }
    ctx->pc = 0x107D9Cu;
label_107d9c:
    // 0x107d9c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x107d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x107da0: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x107DA0u;
    {
        const bool branch_taken_0x107da0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x107da0) {
            ctx->pc = 0x107DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107DA0u;
            // 0x107da4: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107DA8u;
            goto label_107da8;
        }
    }
    ctx->pc = 0x107DA8u;
label_107da8:
    // 0x107da8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107dac: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107db0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x107db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107db4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107db8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x107db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x107dbc: 0xc040728  jal         func_101CA0
    ctx->pc = 0x107DBCu;
    SET_GPR_U32(ctx, 31, 0x107DC4u);
    ctx->pc = 0x107DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107DBCu;
    // 0x107dc0: 0x26d08c00  addiu       $s0, $s6, -0x7400 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x107DBCu, 0x107DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107DC4u;
label_107dc4:
    // 0x107dc4: 0x26949840  addiu       $s4, $s4, -0x67C0
    ctx->pc = 0x107dc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940736));
    // 0x107dc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107dcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107dd0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107dd4: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x107dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x107dd8: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x107dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x107ddc: 0x2405080c  addiu       $a1, $zero, 0x80C
    ctx->pc = 0x107ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x107de0: 0xc04110e  jal         func_104438
    ctx->pc = 0x107DE0u;
    SET_GPR_U32(ctx, 31, 0x107DE8u);
    ctx->pc = 0x107DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107DE0u;
    // 0x107de4: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104438u, 0x107DE0u, 0x107DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107DE8u;
label_107de8:
    // 0x107de8: 0x26a49ec0  addiu       $a0, $s5, -0x6140
    ctx->pc = 0x107de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942400));
    // 0x107dec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x107decu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107df0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107df4: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x107df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x107df8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107dfc: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x107dfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x107e00: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x107e00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107e04: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107e04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107e08: 0xc04134a  jal         func_104D28
    ctx->pc = 0x107E08u;
    SET_GPR_U32(ctx, 31, 0x107E10u);
    ctx->pc = 0x107E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107E08u;
    // 0x107e0c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x107E08u, 0x107E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107E10u;
label_107e10:
    // 0x107e10: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107E10u;
    {
        const bool branch_taken_0x107e10 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E10u;
        // 0x107e14: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e10) {
            ctx->pc = 0x107E30u;
            goto label_107e30;
        }
    }
    ctx->pc = 0x107E18u;
    // 0x107e18: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107E18u;
    SET_GPR_U32(ctx, 31, 0x107E20u);
    ctx->pc = 0x107E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107E18u;
    // 0x107e1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107E18u, 0x107E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107E20u;
label_107e20:
    // 0x107e20: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107E20u;
    SET_GPR_U32(ctx, 31, 0x107E28u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107E20u, 0x107E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107E28u;
label_107e28:
    // 0x107e28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x107E28u;
    {
        const bool branch_taken_0x107e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E28u;
        // 0x107e2c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e28) {
            ctx->pc = 0x107E68u;
            goto label_107e68;
        }
    }
    ctx->pc = 0x107E30u;
label_107e30:
    // 0x107e30: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x107e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x107e34: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107E34u;
    SET_GPR_U32(ctx, 31, 0x107E3Cu);
    ctx->pc = 0x107E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107E34u;
    // 0x107e38: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107E34u, 0x107E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107E3Cu;
label_107e3c:
    // 0x107e3c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107E3Cu;
    {
        const bool branch_taken_0x107e3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107e3c) {
            ctx->pc = 0x107E54u;
            goto label_107e54;
        }
    }
    ctx->pc = 0x107E44u;
    // 0x107e44: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107E44u;
    SET_GPR_U32(ctx, 31, 0x107E4Cu);
    ctx->pc = 0x107E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107E44u;
    // 0x107e48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107E44u, 0x107E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107E4Cu;
label_107e4c:
    // 0x107e4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x107E4Cu;
    {
        const bool branch_taken_0x107e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E4Cu;
        // 0x107e50: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e4c) {
            ctx->pc = 0x107E68u;
            goto label_107e68;
        }
    }
    ctx->pc = 0x107E54u;
label_107e54:
    // 0x107e54: 0xc040738  jal         func_101CE0
    ctx->pc = 0x107E54u;
    SET_GPR_U32(ctx, 31, 0x107E5Cu);
    ctx->pc = 0x107E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107E54u;
    // 0x107e58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x107E54u, 0x107E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107E5Cu;
label_107e5c:
    // 0x107e5c: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107E5Cu;
    SET_GPR_U32(ctx, 31, 0x107E64u);
    ctx->pc = 0x107E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107E5Cu;
    // 0x107e60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107E5Cu, 0x107E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107E64u;
label_107e64:
    // 0x107e64: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x107e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_107e68:
    // 0x107e68: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x107e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x107e6c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x107e6cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x107e70: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x107e70u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x107e74: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x107e74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x107e78: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x107e78u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x107e7c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x107e7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x107e80: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x107e80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x107e84: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x107e84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x107e88: 0x3e00008  jr          $ra
    ctx->pc = 0x107E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E88u;
        // 0x107e8c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107E90u;
label_107e90:
    // 0x107e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x107e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x107e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x107e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x107e98: 0xc041b7c  jal         func_106DF0
    ctx->pc = 0x107E98u;
    SET_GPR_U32(ctx, 31, 0x107EA0u);
    ctx->pc = 0x107E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107E98u;
    // 0x107e9c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DF0u;
    goto label_106df0;
    ctx->pc = 0x107EA0u;
label_107ea0:
    // 0x107ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x107ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x107EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107EA4u;
        // 0x107ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107EACu;
    // 0x107eac: 0x0  nop
    ctx->pc = 0x107eacu;
    // NOP
label_107eb0:
    // 0x107eb0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x107eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x107eb4: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x107eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x107eb8: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x107eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x107ebc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x107ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107ec0: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x107ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x107ec4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x107ec4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107ec8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x107ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x107ecc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x107eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x107ed0: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x107ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x107ed4: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x107ed4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
    // 0x107ed8: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x107ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x107edc: 0x26d08c00  addiu       $s0, $s6, -0x7400
    ctx->pc = 0x107edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    // 0x107ee0: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x107ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x107ee4: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x107EE4u;
    SET_GPR_U32(ctx, 31, 0x107EECu);
    ctx->pc = 0x107EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107EE4u;
    // 0x107ee8: 0xffb20060  sd          $s2, 0x60($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x107EE4u, 0x107EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107EECu;
label_107eec:
    // 0x107eec: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x107eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x107ef0: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x107ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x107ef4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x107EF4u;
    {
        const bool branch_taken_0x107ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107ef4) {
            ctx->pc = 0x107EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107EF4u;
            // 0x107ef8: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107F08u;
            goto label_107f08;
        }
    }
    ctx->pc = 0x107EFCu;
    // 0x107efc: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x107EFCu;
    SET_GPR_U32(ctx, 31, 0x107F04u);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x107EFCu, 0x107F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F04u;
label_107f04:
    // 0x107f04: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x107f04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_107f08:
    // 0x107f08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x107f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f0c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x107f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x107f10: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x107F10u;
    {
        const bool branch_taken_0x107f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x107F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107F10u;
        // 0x107f14: 0xa2020014  sb          $v0, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107f10) {
            ctx->pc = 0x107F54u;
            goto label_107f54;
        }
    }
    ctx->pc = 0x107F18u;
    // 0x107f18: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x107f18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107f1c: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x107f1cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x107f20: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x107f20u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
    // 0x107f24: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x107f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_107f28:
    // 0x107f28: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x107f28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x107f2c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x107F2Cu;
    {
        const bool branch_taken_0x107f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x107F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107F2Cu;
        // 0x107f30: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107f2c) {
            ctx->pc = 0x107F60u;
            goto label_107f60;
        }
    }
    ctx->pc = 0x107F34u;
    // 0x107f34: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x107f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x107f38: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x107f38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x107f3c: 0xa0830014  sb          $v1, 0x14($a0)
    ctx->pc = 0x107f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x107f40: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x107f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x107f44: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x107F44u;
    {
        const bool branch_taken_0x107f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x107f44) {
            ctx->pc = 0x107F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107F44u;
            // 0x107f48: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107f28;
        }
    }
    ctx->pc = 0x107F4Cu;
    // 0x107f4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x107F4Cu;
    {
        const bool branch_taken_0x107f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107F4Cu;
        // 0x107f50: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107f4c) {
            ctx->pc = 0x107F64u;
            goto label_107f64;
        }
    }
    ctx->pc = 0x107F54u;
label_107f54:
    // 0x107f54: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x107f54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x107f58: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x107f58u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x107f5c: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x107f5cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
label_107f60:
    // 0x107f60: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x107f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_107f64:
    // 0x107f64: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x107F64u;
    {
        const bool branch_taken_0x107f64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x107f64) {
            ctx->pc = 0x107F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107F64u;
            // 0x107f68: 0xa2000413  sb          $zero, 0x413($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1043), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x107F6Cu;
            goto label_107f6c;
        }
    }
    ctx->pc = 0x107F6Cu;
label_107f6c:
    // 0x107f6c: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x107f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
    // 0x107f70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107f74: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x107f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x107f78: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x107f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107f7c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x107f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x107f80: 0x26739840  addiu       $s3, $s3, -0x67C0
    ctx->pc = 0x107f80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940736));
    // 0x107f84: 0xc040728  jal         func_101CA0
    ctx->pc = 0x107F84u;
    SET_GPR_U32(ctx, 31, 0x107F8Cu);
    ctx->pc = 0x107F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F84u;
    // 0x107f88: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x107F84u, 0x107F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107F8Cu;
label_107f8c:
    // 0x107f8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x107f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f90: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x107f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x107f94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x107f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107f98: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x107f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x107f9c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x107f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x107fa0: 0x26849ec0  addiu       $a0, $s4, -0x6140
    ctx->pc = 0x107fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294942400));
    // 0x107fa4: 0x26c78c00  addiu       $a3, $s6, -0x7400
    ctx->pc = 0x107fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    // 0x107fa8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x107fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x107fac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x107facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x107fb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x107fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107fb4: 0x24080414  addiu       $t0, $zero, 0x414
    ctx->pc = 0x107fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
    // 0x107fb8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x107fb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107fbc: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x107fbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107fc0: 0xc04134a  jal         func_104D28
    ctx->pc = 0x107FC0u;
    SET_GPR_U32(ctx, 31, 0x107FC8u);
    ctx->pc = 0x107FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107FC0u;
    // 0x107fc4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x107FC0u, 0x107FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107FC8u;
label_107fc8:
    // 0x107fc8: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x107FC8u;
    {
        const bool branch_taken_0x107fc8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107FC8u;
        // 0x107fcc: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107fc8) {
            ctx->pc = 0x107FE8u;
            goto label_107fe8;
        }
    }
    ctx->pc = 0x107FD0u;
    // 0x107fd0: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107FD0u;
    SET_GPR_U32(ctx, 31, 0x107FD8u);
    ctx->pc = 0x107FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107FD0u;
    // 0x107fd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107FD0u, 0x107FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107FD8u;
label_107fd8:
    // 0x107fd8: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107FD8u;
    SET_GPR_U32(ctx, 31, 0x107FE0u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107FD8u, 0x107FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107FE0u;
label_107fe0:
    // 0x107fe0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x107FE0u;
    {
        const bool branch_taken_0x107fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107FE0u;
        // 0x107fe4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107fe0) {
            ctx->pc = 0x108020u;
            goto label_108020;
        }
    }
    ctx->pc = 0x107FE8u;
label_107fe8:
    // 0x107fe8: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x107fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x107fec: 0xc041678  jal         func_1059E0
    ctx->pc = 0x107FECu;
    SET_GPR_U32(ctx, 31, 0x107FF4u);
    ctx->pc = 0x107FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107FECu;
    // 0x107ff0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x107FECu, 0x107FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107FF4u;
label_107ff4:
    // 0x107ff4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x107FF4u;
    {
        const bool branch_taken_0x107ff4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x107ff4) {
            ctx->pc = 0x10800Cu;
            goto label_10800c;
        }
    }
    ctx->pc = 0x107FFCu;
    // 0x107ffc: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x107FFCu;
    SET_GPR_U32(ctx, 31, 0x108004u);
    ctx->pc = 0x108000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107FFCu;
    // 0x108000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x107FFCu, 0x108004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108004u;
label_108004:
    // 0x108004: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x108004u;
    {
        const bool branch_taken_0x108004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108004u;
        // 0x108008: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108004) {
            ctx->pc = 0x108020u;
            goto label_108020;
        }
    }
    ctx->pc = 0x10800Cu;
label_10800c:
    // 0x10800c: 0xc040738  jal         func_101CE0
    ctx->pc = 0x10800Cu;
    SET_GPR_U32(ctx, 31, 0x108014u);
    ctx->pc = 0x108010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10800Cu;
    // 0x108010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x10800Cu, 0x108014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108014u;
label_108014:
    // 0x108014: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x108014u;
    SET_GPR_U32(ctx, 31, 0x10801Cu);
    ctx->pc = 0x108018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108014u;
    // 0x108018: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x108014u, 0x10801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10801Cu;
label_10801c:
    // 0x10801c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10801cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_108020:
    // 0x108020: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x108020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x108024: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x108024u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x108028: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x108028u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10802c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10802cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x108030: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x108030u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x108034: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x108034u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108038: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x108038u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10803c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10803cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108040: 0x3e00008  jr          $ra
    ctx->pc = 0x108040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108040u;
        // 0x108044: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108048u;
label_108048:
    // 0x108048: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x108048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x10804c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10804cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x108050: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x108050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x108054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x108054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108058: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x108058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10805c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x10805cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108060: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x108060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x108064: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x108064u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108068: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x108068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10806c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x10806cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108070: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x108070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x108074: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x108074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108078: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x108078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10807c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x10807cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x108080: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x108080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x108084: 0x3c1e002a  lui         $fp, 0x2A
    ctx->pc = 0x108084u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)42 << 16));
    // 0x108088: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x108088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10808c: 0x27d28c00  addiu       $s2, $fp, -0x7400
    ctx->pc = 0x10808cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 4294937600));
    // 0x108090: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x108090u;
    SET_GPR_U32(ctx, 31, 0x108098u);
    ctx->pc = 0x108094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108090u;
    // 0x108094: 0xffb40080  sd          $s4, 0x80($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x108090u, 0x108098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108098u;
label_108098:
    // 0x108098: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x108098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x10809c: 0x8c625fb8  lw          $v0, 0x5FB8($v1)
    ctx->pc = 0x10809cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FB8u));
    // 0x1080a0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1080A0u;
    {
        const bool branch_taken_0x1080a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1080a0) {
            ctx->pc = 0x1080A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1080A0u;
            // 0x1080a4: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1080B4u;
            goto label_1080b4;
        }
    }
    ctx->pc = 0x1080A8u;
    // 0x1080a8: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x1080A8u;
    SET_GPR_U32(ctx, 31, 0x1080B0u);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x1080A8u, 0x1080B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1080B0u;
label_1080b0:
    // 0x1080b0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1080b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1080b4:
    // 0x1080b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1080b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1080b8: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x1080b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1080bc: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1080BCu;
    {
        const bool branch_taken_0x1080bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1080C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080BCu;
        // 0x1080c0: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1080bc) {
            ctx->pc = 0x1080FCu;
            goto label_1080fc;
        }
    }
    ctx->pc = 0x1080C4u;
    // 0x1080c4: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x1080c4u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1080c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1080c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1080cc: 0x0  nop
    ctx->pc = 0x1080ccu;
    // NOP
label_1080d0:
    // 0x1080d0: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x1080d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1080d4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1080D4u;
    {
        const bool branch_taken_0x1080d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1080D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080D4u;
        // 0x1080d8: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1080d4) {
            ctx->pc = 0x108100u;
            goto label_108100;
        }
    }
    ctx->pc = 0x1080DCu;
    // 0x1080dc: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x1080dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1080e0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1080e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1080e4: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x1080e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x1080e8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x1080e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1080ec: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1080ECu;
    {
        const bool branch_taken_0x1080ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1080ec) {
            ctx->pc = 0x1080F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1080ECu;
            // 0x1080f0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1080D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1080d0;
        }
    }
    ctx->pc = 0x1080F4u;
    // 0x1080f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1080F4u;
    {
        const bool branch_taken_0x1080f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1080F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080F4u;
        // 0x1080f8: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1080f4) {
            ctx->pc = 0x108104u;
            goto label_108104;
        }
    }
    ctx->pc = 0x1080FCu;
label_1080fc:
    // 0x1080fc: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x1080fcu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
label_108100:
    // 0x108100: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x108100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_108104:
    // 0x108104: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x108104u;
    {
        const bool branch_taken_0x108104 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x108104) {
            ctx->pc = 0x108108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108104u;
            // 0x108108: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10810Cu;
            goto label_10810c;
        }
    }
    ctx->pc = 0x10810Cu;
label_10810c:
    // 0x10810c: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x10810cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x108110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108114: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x108114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108118: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x108118u;
    {
        const bool branch_taken_0x108118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108118u;
        // 0x10811c: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108118) {
            ctx->pc = 0x10814Cu;
            goto label_10814c;
        }
    }
    ctx->pc = 0x108120u;
    // 0x108120: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x108120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x108124: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x108124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_108128:
    // 0x108128: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x108128u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10812c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10812Cu;
    {
        const bool branch_taken_0x10812c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10812Cu;
        // 0x108130: 0x2651021  addu        $v0, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10812c) {
            ctx->pc = 0x10814Cu;
            goto label_10814c;
        }
    }
    ctx->pc = 0x108134u;
    // 0x108134: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x108134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x108138: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108138u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10813c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10813cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x108140: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x108140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x108144: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x108144u;
    {
        const bool branch_taken_0x108144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x108144) {
            ctx->pc = 0x108148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108144u;
            // 0x108148: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108128;
        }
    }
    ctx->pc = 0x10814Cu;
label_10814c:
    // 0x10814c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x10814cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x108150: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x108150u;
    {
        const bool branch_taken_0x108150 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x108150) {
            ctx->pc = 0x108154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108150u;
            // 0x108154: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108158u;
            goto label_108158;
        }
    }
    ctx->pc = 0x108158u;
label_108158:
    // 0x108158: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x108158u;
    {
        const bool branch_taken_0x108158 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x108158) {
            ctx->pc = 0x108170u;
            goto label_108170;
        }
    }
    ctx->pc = 0x108160u;
    // 0x108160: 0xc041678  jal         func_1059E0
    ctx->pc = 0x108160u;
    SET_GPR_U32(ctx, 31, 0x108168u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x108160u, 0x108168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108168u;
label_108168:
    // 0x108168: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x108168u;
    {
        const bool branch_taken_0x108168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108168u;
        // 0x10816c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108168) {
            ctx->pc = 0x108284u;
            goto label_108284;
        }
    }
    ctx->pc = 0x108170u;
label_108170:
    // 0x108170: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x108170u;
    {
        const bool branch_taken_0x108170 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x108174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108170u;
        // 0x108174: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108170) {
            ctx->pc = 0x1081B0u;
            goto label_1081b0;
        }
    }
    ctx->pc = 0x108178u;
    // 0x108178: 0x2646080c  addiu       $a2, $s2, 0x80C
    ctx->pc = 0x108178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 2060));
    // 0x10817c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10817cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108180: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x108180u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x108184: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x108184u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_108188:
    // 0x108188: 0x2c51021  addu        $v0, $s6, $a1
    ctx->pc = 0x108188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x10818c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10818cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x108190: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108190u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108194: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x108194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x108198: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x108198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x10819c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x10819cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1081a0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1081A0u;
    {
        const bool branch_taken_0x1081a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1081a0) {
            ctx->pc = 0x108188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108188;
        }
    }
    ctx->pc = 0x1081A8u;
    // 0x1081a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1081A8u;
    {
        const bool branch_taken_0x1081a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1081ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1081A8u;
        // 0x1081ac: 0xae510c10  sw          $s1, 0xC10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 3088), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1081a8) {
            ctx->pc = 0x1081C0u;
            goto label_1081c0;
        }
    }
    ctx->pc = 0x1081B0u;
label_1081b0:
    // 0x1081b0: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x1081b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1081b4: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x1081b4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x1081b8: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x1081b8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x1081bc: 0xae510c10  sw          $s1, 0xC10($s2)
    ctx->pc = 0x1081bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3088), GPR_U32(ctx, 17));
label_1081c0:
    // 0x1081c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1081c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1081c4: 0xae570c0c  sw          $s7, 0xC0C($s2)
    ctx->pc = 0x1081c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3084), GPR_U32(ctx, 23));
    // 0x1081c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1081c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1081cc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1081ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1081d0: 0x27d08c00  addiu       $s0, $fp, -0x7400
    ctx->pc = 0x1081d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 4294937600));
    // 0x1081d4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1081d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1081d8: 0x26949840  addiu       $s4, $s4, -0x67C0
    ctx->pc = 0x1081d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940736));
    // 0x1081dc: 0xc040728  jal         func_101CA0
    ctx->pc = 0x1081DCu;
    SET_GPR_U32(ctx, 31, 0x1081E4u);
    ctx->pc = 0x1081E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1081DCu;
    // 0x1081e0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x1081DCu, 0x1081E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1081E4u;
label_1081e4:
    // 0x1081e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1081e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1081e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1081e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1081ec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1081ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1081f0: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x1081f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x1081f4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1081f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1081f8: 0x24050c14  addiu       $a1, $zero, 0xC14
    ctx->pc = 0x1081f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3092));
    // 0x1081fc: 0xc04110e  jal         func_104438
    ctx->pc = 0x1081FCu;
    SET_GPR_U32(ctx, 31, 0x108204u);
    ctx->pc = 0x108200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1081FCu;
    // 0x108200: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104438u, 0x1081FCu, 0x108204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108204u;
label_108204:
    // 0x108204: 0x26a49ec0  addiu       $a0, $s5, -0x6140
    ctx->pc = 0x108204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942400));
    // 0x108208: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x108208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10820c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10820cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108210: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x108210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x108214: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108218: 0x24080c14  addiu       $t0, $zero, 0xC14
    ctx->pc = 0x108218u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3092));
    // 0x10821c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x10821cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108220: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108220u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108224: 0xc04134a  jal         func_104D28
    ctx->pc = 0x108224u;
    SET_GPR_U32(ctx, 31, 0x10822Cu);
    ctx->pc = 0x108228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108224u;
    // 0x108228: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x108224u, 0x10822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10822Cu;
label_10822c:
    // 0x10822c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10822Cu;
    {
        const bool branch_taken_0x10822c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10822Cu;
        // 0x108230: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10822c) {
            ctx->pc = 0x10824Cu;
            goto label_10824c;
        }
    }
    ctx->pc = 0x108234u;
    // 0x108234: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x108234u;
    SET_GPR_U32(ctx, 31, 0x10823Cu);
    ctx->pc = 0x108238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108234u;
    // 0x108238: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x108234u, 0x10823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10823Cu;
label_10823c:
    // 0x10823c: 0xc041678  jal         func_1059E0
    ctx->pc = 0x10823Cu;
    SET_GPR_U32(ctx, 31, 0x108244u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x10823Cu, 0x108244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108244u;
label_108244:
    // 0x108244: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x108244u;
    {
        const bool branch_taken_0x108244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108244u;
        // 0x108248: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108244) {
            ctx->pc = 0x108284u;
            goto label_108284;
        }
    }
    ctx->pc = 0x10824Cu;
label_10824c:
    // 0x10824c: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x10824cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x108250: 0xc041678  jal         func_1059E0
    ctx->pc = 0x108250u;
    SET_GPR_U32(ctx, 31, 0x108258u);
    ctx->pc = 0x108254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108250u;
    // 0x108254: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x108250u, 0x108258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108258u;
label_108258:
    // 0x108258: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108258u;
    {
        const bool branch_taken_0x108258 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x108258) {
            ctx->pc = 0x108270u;
            goto label_108270;
        }
    }
    ctx->pc = 0x108260u;
    // 0x108260: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x108260u;
    SET_GPR_U32(ctx, 31, 0x108268u);
    ctx->pc = 0x108264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108260u;
    // 0x108264: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x108260u, 0x108268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108268u;
label_108268:
    // 0x108268: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x108268u;
    {
        const bool branch_taken_0x108268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108268u;
        // 0x10826c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108268) {
            ctx->pc = 0x108284u;
            goto label_108284;
        }
    }
    ctx->pc = 0x108270u;
label_108270:
    // 0x108270: 0xc040738  jal         func_101CE0
    ctx->pc = 0x108270u;
    SET_GPR_U32(ctx, 31, 0x108278u);
    ctx->pc = 0x108274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108270u;
    // 0x108274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x108270u, 0x108278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108278u;
label_108278:
    // 0x108278: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x108278u;
    SET_GPR_U32(ctx, 31, 0x108280u);
    ctx->pc = 0x10827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108278u;
    // 0x10827c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x108278u, 0x108280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108280u;
label_108280:
    // 0x108280: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x108280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_108284:
    // 0x108284: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x108284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x108288: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x108288u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10828c: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10828cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x108290: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x108290u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x108294: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x108294u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x108298: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x108298u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10829c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10829cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1082a0: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1082a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1082a4: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x1082a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1082a8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1082a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1082ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1082ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1082B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1082ACu;
        // 0x1082b0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1082ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1082B4u;
    // 0x1082b4: 0x0  nop
    ctx->pc = 0x1082b4u;
    // NOP
    // 0x1082b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1082b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1082bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1082bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1082c0: 0xc041b7c  jal         func_106DF0
    ctx->pc = 0x1082C0u;
    SET_GPR_U32(ctx, 31, 0x1082C8u);
    ctx->pc = 0x1082C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1082C0u;
    // 0x1082c4: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DF0u;
    goto label_106df0;
    ctx->pc = 0x1082C8u;
label_1082c8:
    // 0x1082c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1082c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1082cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1082CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1082D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1082CCu;
        // 0x1082d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1082CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1082D4u;
    // 0x1082d4: 0x0  nop
    ctx->pc = 0x1082d4u;
    // NOP
label_1082d8:
    // 0x1082d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1082d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1082dc: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x1082dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x1082e0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1082e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1082e4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1082e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1082e8: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x1082e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x1082ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1082ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1082f0: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x1082f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x1082f4: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x1082f4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x1082f8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1082f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x1082fc: 0x26b18c00  addiu       $s1, $s5, -0x7400
    ctx->pc = 0x1082fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937600));
    // 0x108300: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x108300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x108304: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x108304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x108308: 0xc04154c  jal         func_105530
    ctx->pc = 0x108308u;
    SET_GPR_U32(ctx, 31, 0x108310u);
    ctx->pc = 0x10830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108308u;
    // 0x10830c: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105530u, 0x108308u, 0x108310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108310u;
label_108310:
    // 0x108310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x108310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108314: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x108314u;
    SET_GPR_U32(ctx, 31, 0x10831Cu);
    ctx->pc = 0x108318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108314u;
    // 0x108318: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x108314u, 0x10831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10831Cu;
label_10831c:
    // 0x10831c: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x10831cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x108320: 0x8c625fb8  lw          $v0, 0x5FB8($v1)
    ctx->pc = 0x108320u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FB8u));
    // 0x108324: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108324u;
    {
        const bool branch_taken_0x108324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x108324) {
            ctx->pc = 0x10833Cu;
            goto label_10833c;
        }
    }
    ctx->pc = 0x10832Cu;
    // 0x10832c: 0xc041678  jal         func_1059E0
    ctx->pc = 0x10832Cu;
    SET_GPR_U32(ctx, 31, 0x108334u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x10832Cu, 0x108334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108334u;
label_108334:
    // 0x108334: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x108334u;
    {
        const bool branch_taken_0x108334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108334u;
        // 0x108338: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108334) {
            ctx->pc = 0x1084E8u;
            goto label_1084e8;
        }
    }
    ctx->pc = 0x10833Cu;
label_10833c:
    // 0x10833c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10833Cu;
    {
        const bool branch_taken_0x10833c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x10833c) {
            ctx->pc = 0x108350u;
            goto label_108350;
        }
    }
    ctx->pc = 0x108344u;
    // 0x108344: 0x8e130004  lw          $s3, 0x4($s0)
    ctx->pc = 0x108344u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x108348: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x108348u;
    {
        const bool branch_taken_0x108348 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x10834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108348u;
        // 0x10834c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108348) {
            ctx->pc = 0x108360u;
            goto label_108360;
        }
    }
    ctx->pc = 0x108350u;
label_108350:
    // 0x108350: 0xc041678  jal         func_1059E0
    ctx->pc = 0x108350u;
    SET_GPR_U32(ctx, 31, 0x108358u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x108350u, 0x108358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108358u;
label_108358:
    // 0x108358: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x108358u;
    {
        const bool branch_taken_0x108358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108358u;
        // 0x10835c: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108358) {
            ctx->pc = 0x1084E8u;
            goto label_1084e8;
        }
    }
    ctx->pc = 0x108360u;
label_108360:
    // 0x108360: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x108360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x108364: 0x24429cc0  addiu       $v0, $v0, -0x6340
    ctx->pc = 0x108364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941888));
    // 0x108368: 0xfe320010  sd          $s2, 0x10($s1)
    ctx->pc = 0x108368u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 18));
    // 0x10836c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x10836cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x108370: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x108370u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x108374: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x108374u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x108378: 0xae340018  sw          $s4, 0x18($s1)
    ctx->pc = 0x108378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 20));
    // 0x10837c: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x10837cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x108380: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x108380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x108384: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x108384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x108388: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x108388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x10838c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x10838cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x108390: 0xc040728  jal         func_101CA0
    ctx->pc = 0x108390u;
    SET_GPR_U32(ctx, 31, 0x108398u);
    ctx->pc = 0x108394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108390u;
    // 0x108394: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x108390u, 0x108398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108398u;
label_108398:
    // 0x108398: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x108398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10839c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x10839cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1083a0: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x1083a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1083a4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x1083a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x1083a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1083a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1083ac: 0x32628000  andi        $v0, $s3, 0x8000
    ctx->pc = 0x1083acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32768);
    // 0x1083b0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1083B0u;
    {
        const bool branch_taken_0x1083b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1083B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1083B0u;
        // 0x1083b4: 0xaeb28c00  sw          $s2, -0x7400($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4294937600), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1083b0) {
            ctx->pc = 0x108444u;
            goto label_108444;
        }
    }
    ctx->pc = 0x1083B8u;
    // 0x1083b8: 0x3c140025  lui         $s4, 0x25
    ctx->pc = 0x1083b8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)37 << 16));
    // 0x1083bc: 0xc040738  jal         func_101CE0
    ctx->pc = 0x1083BCu;
    SET_GPR_U32(ctx, 31, 0x1083C4u);
    ctx->pc = 0x1083C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1083BCu;
    // 0x1083c0: 0x8e845fc4  lw          $a0, 0x5FC4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24516)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1083BCu, 0x1083C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1083C4u;
label_1083c4:
    // 0x1083c4: 0x3c070025  lui         $a3, 0x25
    ctx->pc = 0x1083c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)37 << 16));
    // 0x1083c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1083c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1083cc: 0x8ce35f38  lw          $v1, 0x5F38($a3)
    ctx->pc = 0x1083ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255F38u));
    // 0x1083d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1083d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1083d4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1083D4u;
    {
        const bool branch_taken_0x1083d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1083D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1083D4u;
        // 0x1083d8: 0x3c16002a  lui         $s6, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1083d4) {
            ctx->pc = 0x1083F8u;
            goto label_1083f8;
        }
    }
    ctx->pc = 0x1083DCu;
    // 0x1083dc: 0x8ea38c00  lw          $v1, -0x7400($s5)
    ctx->pc = 0x1083dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294937600)));
    // 0x1083e0: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1083e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x1083e4: 0x31023  negu        $v0, $v1
    ctx->pc = 0x1083e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1083e8: 0xace35f38  sw          $v1, 0x5F38($a3)
    ctx->pc = 0x1083e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24376), GPR_U32(ctx, 3));
    // 0x1083ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1083ECu;
    {
        const bool branch_taken_0x1083ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1083F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1083ECu;
        // 0x1083f0: 0xaea28c00  sw          $v0, -0x7400($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4294937600), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1083ec) {
            ctx->pc = 0x108434u;
            goto label_108434;
        }
    }
    ctx->pc = 0x1083F4u;
    // 0x1083f4: 0x0  nop
    ctx->pc = 0x1083f4u;
    // NOP
label_1083f8:
    // 0x1083f8: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1083f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x1083fc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1083fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_108400:
    // 0x108400: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x108400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x108404: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x108404u;
    {
        const bool branch_taken_0x108404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108404u;
        // 0x108408: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108404) {
            ctx->pc = 0x108434u;
            goto label_108434;
        }
    }
    ctx->pc = 0x10840Cu;
    // 0x10840c: 0x24e35f38  addiu       $v1, $a3, 0x5F38
    ctx->pc = 0x10840cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 24376));
    // 0x108410: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x108410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x108414: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x108414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x108418: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x108418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10841c: 0x1444fff8  bne         $v0, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10841Cu;
    {
        const bool branch_taken_0x10841c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x108420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10841Cu;
        // 0x108420: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10841c) {
            ctx->pc = 0x108400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108400;
        }
    }
    ctx->pc = 0x108424u;
    // 0x108424: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x108424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x108428: 0x21823  negu        $v1, $v0
    ctx->pc = 0x108428u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x10842c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x10842cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x108430: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x108430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_108434:
    // 0x108434: 0xc040730  jal         func_101CC0
    ctx->pc = 0x108434u;
    SET_GPR_U32(ctx, 31, 0x10843Cu);
    ctx->pc = 0x108438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108434u;
    // 0x108438: 0x8e845fc4  lw          $a0, 0x5FC4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24516)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x108434u, 0x10843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10843Cu;
label_10843c:
    // 0x10843c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10843Cu;
    {
        const bool branch_taken_0x10843c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10843Cu;
        // 0x108440: 0x26109840  addiu       $s0, $s0, -0x67C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10843c) {
            ctx->pc = 0x108450u;
            goto label_108450;
        }
    }
    ctx->pc = 0x108444u;
label_108444:
    // 0x108444: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x108444u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
    // 0x108448: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x108448u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x10844c: 0x26109840  addiu       $s0, $s0, -0x67C0
    ctx->pc = 0x10844cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940736));
label_108450:
    // 0x108450: 0x26c49ec0  addiu       $a0, $s6, -0x6140
    ctx->pc = 0x108450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942400));
    // 0x108454: 0x26a78c00  addiu       $a3, $s5, -0x7400
    ctx->pc = 0x108454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937600));
    // 0x108458: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10845c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x10845cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x108460: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108464: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x108464u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x108468: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x108468u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10846c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10846cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108470: 0xc04134a  jal         func_104D28
    ctx->pc = 0x108470u;
    SET_GPR_U32(ctx, 31, 0x108478u);
    ctx->pc = 0x108474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108470u;
    // 0x108474: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x108470u, 0x108478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108478u;
label_108478:
    // 0x108478: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108478u;
    {
        const bool branch_taken_0x108478 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108478u;
        // 0x10847c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108478) {
            ctx->pc = 0x108498u;
            goto label_108498;
        }
    }
    ctx->pc = 0x108480u;
    // 0x108480: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x108480u;
    SET_GPR_U32(ctx, 31, 0x108488u);
    ctx->pc = 0x108484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108480u;
    // 0x108484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x108480u, 0x108488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108488u;
label_108488:
    // 0x108488: 0xc041678  jal         func_1059E0
    ctx->pc = 0x108488u;
    SET_GPR_U32(ctx, 31, 0x108490u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x108488u, 0x108490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108490u;
label_108490:
    // 0x108490: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x108490u;
    {
        const bool branch_taken_0x108490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108490u;
        // 0x108494: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108490) {
            ctx->pc = 0x1084E8u;
            goto label_1084e8;
        }
    }
    ctx->pc = 0x108498u;
label_108498:
    // 0x108498: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x108498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x10849c: 0xc041678  jal         func_1059E0
    ctx->pc = 0x10849Cu;
    SET_GPR_U32(ctx, 31, 0x1084A4u);
    ctx->pc = 0x1084A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10849Cu;
    // 0x1084a0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x10849Cu, 0x1084A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1084A4u;
label_1084a4:
    // 0x1084a4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1084A4u;
    {
        const bool branch_taken_0x1084a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1084A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1084A4u;
        // 0x1084a8: 0x32628000  andi        $v0, $s3, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1084a4) {
            ctx->pc = 0x1084BCu;
            goto label_1084bc;
        }
    }
    ctx->pc = 0x1084ACu;
    // 0x1084ac: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1084ACu;
    SET_GPR_U32(ctx, 31, 0x1084B4u);
    ctx->pc = 0x1084B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1084ACu;
    // 0x1084b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1084ACu, 0x1084B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1084B4u;
label_1084b4:
    // 0x1084b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1084B4u;
    {
        const bool branch_taken_0x1084b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1084B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1084B4u;
        // 0x1084b8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1084b4) {
            ctx->pc = 0x1084E8u;
            goto label_1084e8;
        }
    }
    ctx->pc = 0x1084BCu;
label_1084bc:
    // 0x1084bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1084BCu;
    {
        const bool branch_taken_0x1084bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1084bc) {
            ctx->pc = 0x1084D4u;
            goto label_1084d4;
        }
    }
    ctx->pc = 0x1084C4u;
    // 0x1084c4: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1084C4u;
    SET_GPR_U32(ctx, 31, 0x1084CCu);
    ctx->pc = 0x1084C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1084C4u;
    // 0x1084c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1084C4u, 0x1084CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1084CCu;
label_1084cc:
    // 0x1084cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1084CCu;
    {
        const bool branch_taken_0x1084cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1084D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1084CCu;
        // 0x1084d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1084cc) {
            ctx->pc = 0x1084E8u;
            goto label_1084e8;
        }
    }
    ctx->pc = 0x1084D4u;
label_1084d4:
    // 0x1084d4: 0xc040738  jal         func_101CE0
    ctx->pc = 0x1084D4u;
    SET_GPR_U32(ctx, 31, 0x1084DCu);
    ctx->pc = 0x1084D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1084D4u;
    // 0x1084d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1084D4u, 0x1084DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1084DCu;
label_1084dc:
    // 0x1084dc: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1084DCu;
    SET_GPR_U32(ctx, 31, 0x1084E4u);
    ctx->pc = 0x1084E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1084DCu;
    // 0x1084e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1084DCu, 0x1084E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1084E4u;
label_1084e4:
    // 0x1084e4: 0xdfa20030  ld          $v0, 0x30($sp)
    ctx->pc = 0x1084e4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1084e8:
    // 0x1084e8: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1084e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1084ec: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1084ecu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1084f0: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x1084f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1084f4: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1084f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1084f8: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x1084f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1084fc: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1084fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108500: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x108500u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x108504: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x108504u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108508: 0x3e00008  jr          $ra
    ctx->pc = 0x108508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108508u;
        // 0x10850c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108510u;
label_108510:
    // 0x108510: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x108510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x108514: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x108514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x108518: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x108518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x10851c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10851cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108520: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x108520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x108524: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x108524u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108528: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x108528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10852c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x10852cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108530: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x108530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x108534: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x108534u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108538: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x108538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10853c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x10853cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108540: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x108540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x108544: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x108544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108548: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x108548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x10854c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x10854cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x108550: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x108550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x108554: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x108554u;
    SET_GPR_U32(ctx, 31, 0x10855Cu);
    ctx->pc = 0x108558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108554u;
    // 0x108558: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x108554u, 0x10855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10855Cu;
label_10855c:
    // 0x10855c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10855cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x108560: 0x24528c00  addiu       $s2, $v0, -0x7400
    ctx->pc = 0x108560u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x108564: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x108564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x108568: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x108568u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x10856c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10856Cu;
    {
        const bool branch_taken_0x10856c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10856c) {
            ctx->pc = 0x108570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10856Cu;
            // 0x108570: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108580u;
            goto label_108580;
        }
    }
    ctx->pc = 0x108574u;
    // 0x108574: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x108574u;
    SET_GPR_U32(ctx, 31, 0x10857Cu);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x108574u, 0x10857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10857Cu;
label_10857c:
    // 0x10857c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x10857cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_108580:
    // 0x108580: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108584: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x108584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108588: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x108588u;
    {
        const bool branch_taken_0x108588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108588u;
        // 0x10858c: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108588) {
            ctx->pc = 0x1085C4u;
            goto label_1085c4;
        }
    }
    ctx->pc = 0x108590u;
    // 0x108590: 0x2e060401  sltiu       $a2, $s0, 0x401
    ctx->pc = 0x108590u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x108594: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x108594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_108598:
    // 0x108598: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x108598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10859c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10859Cu;
    {
        const bool branch_taken_0x10859c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1085A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10859Cu;
        // 0x1085a0: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10859c) {
            ctx->pc = 0x1085C8u;
            goto label_1085c8;
        }
    }
    ctx->pc = 0x1085A4u;
    // 0x1085a4: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x1085a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1085a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1085a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1085ac: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x1085acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x1085b0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x1085b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1085b4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1085B4u;
    {
        const bool branch_taken_0x1085b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1085b4) {
            ctx->pc = 0x1085B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1085B4u;
            // 0x1085b8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108598;
        }
    }
    ctx->pc = 0x1085BCu;
    // 0x1085bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1085BCu;
    {
        const bool branch_taken_0x1085bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1085C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1085BCu;
        // 0x1085c0: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1085bc) {
            ctx->pc = 0x1085CCu;
            goto label_1085cc;
        }
    }
    ctx->pc = 0x1085C4u;
label_1085c4:
    // 0x1085c4: 0x2e060401  sltiu       $a2, $s0, 0x401
    ctx->pc = 0x1085c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
label_1085c8:
    // 0x1085c8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1085c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1085cc:
    // 0x1085cc: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1085CCu;
    {
        const bool branch_taken_0x1085cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1085cc) {
            ctx->pc = 0x1085D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1085CCu;
            // 0x1085d0: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1085D4u;
            goto label_1085d4;
        }
    }
    ctx->pc = 0x1085D4u;
label_1085d4:
    // 0x1085d4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1085D4u;
    {
        const bool branch_taken_0x1085d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1085D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1085D4u;
        // 0x1085d8: 0x2ec20401  sltiu       $v0, $s6, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1085d4) {
            ctx->pc = 0x1085E4u;
            goto label_1085e4;
        }
    }
    ctx->pc = 0x1085DCu;
    // 0x1085dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1085DCu;
    {
        const bool branch_taken_0x1085dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1085dc) {
            ctx->pc = 0x1085F4u;
            goto label_1085f4;
        }
    }
    ctx->pc = 0x1085E4u;
label_1085e4:
    // 0x1085e4: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1085E4u;
    SET_GPR_U32(ctx, 31, 0x1085ECu);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1085E4u, 0x1085ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1085ECu;
label_1085ec:
    // 0x1085ec: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1085ECu;
    {
        const bool branch_taken_0x1085ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1085F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1085ECu;
        // 0x1085f0: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1085ec) {
            ctx->pc = 0x108718u;
            goto label_108718;
        }
    }
    ctx->pc = 0x1085F4u;
label_1085f4:
    // 0x1085f4: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1085F4u;
    {
        const bool branch_taken_0x1085f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1085F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1085F4u;
        // 0x1085f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1085f4) {
            ctx->pc = 0x108638u;
            goto label_108638;
        }
    }
    ctx->pc = 0x1085FCu;
    // 0x1085fc: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x1085fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x108600: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x108600u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x108604: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x108604u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x108608: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x108608u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x10860c: 0x0  nop
    ctx->pc = 0x10860cu;
    // NOP
label_108610:
    // 0x108610: 0x2851021  addu        $v0, $s4, $a1
    ctx->pc = 0x108610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x108614: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x108614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x108618: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108618u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10861c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10861cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x108620: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x108620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x108624: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x108624u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x108628: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x108628u;
    {
        const bool branch_taken_0x108628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x108628) {
            ctx->pc = 0x108610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108610;
        }
    }
    ctx->pc = 0x108630u;
    // 0x108630: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x108630u;
    {
        const bool branch_taken_0x108630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108630u;
        // 0x108634: 0xae500810  sw          $s0, 0x810($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2064), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108630) {
            ctx->pc = 0x108648u;
            goto label_108648;
        }
    }
    ctx->pc = 0x108638u;
label_108638:
    // 0x108638: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x108638u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10863c: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x10863cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x108640: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x108640u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x108644: 0xae500810  sw          $s0, 0x810($s2)
    ctx->pc = 0x108644u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2064), GPR_U32(ctx, 16));
label_108648:
    // 0x108648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x108648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10864c: 0xae57080c  sw          $s7, 0x80C($s2)
    ctx->pc = 0x10864cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2060), GPR_U32(ctx, 23));
    // 0x108650: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x108650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x108654: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x108654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x108658: 0x26349840  addiu       $s4, $s1, -0x67C0
    ctx->pc = 0x108658u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940736));
    // 0x10865c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10865cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x108660: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x108660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x108664: 0x24508c00  addiu       $s0, $v0, -0x7400
    ctx->pc = 0x108664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x108668: 0xc040728  jal         func_101CA0
    ctx->pc = 0x108668u;
    SET_GPR_U32(ctx, 31, 0x108670u);
    ctx->pc = 0x10866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108668u;
    // 0x10866c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x108668u, 0x108670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108670u;
label_108670:
    // 0x108670: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x108670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108674: 0xae560818  sw          $s6, 0x818($s2)
    ctx->pc = 0x108674u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2072), GPR_U32(ctx, 22));
    // 0x108678: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x108678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10867c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10867cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108680: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x108680u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x108684: 0x2405081c  addiu       $a1, $zero, 0x81C
    ctx->pc = 0x108684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2076));
    // 0x108688: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x108688u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x10868c: 0xae5e0814  sw          $fp, 0x814($s2)
    ctx->pc = 0x10868cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2068), GPR_U32(ctx, 30));
    // 0x108690: 0xc04110e  jal         func_104438
    ctx->pc = 0x108690u;
    SET_GPR_U32(ctx, 31, 0x108698u);
    ctx->pc = 0x108694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108690u;
    // 0x108694: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104438u, 0x108690u, 0x108698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108698u;
label_108698:
    // 0x108698: 0x26a49ec0  addiu       $a0, $s5, -0x6140
    ctx->pc = 0x108698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942400));
    // 0x10869c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10869cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1086a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1086a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1086a4: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1086a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1086a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1086a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1086ac: 0x2408081c  addiu       $t0, $zero, 0x81C
    ctx->pc = 0x1086acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2076));
    // 0x1086b0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1086b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1086b4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1086b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1086b8: 0xc04134a  jal         func_104D28
    ctx->pc = 0x1086B8u;
    SET_GPR_U32(ctx, 31, 0x1086C0u);
    ctx->pc = 0x1086BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1086B8u;
    // 0x1086bc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x1086B8u, 0x1086C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1086C0u;
label_1086c0:
    // 0x1086c0: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1086C0u;
    {
        const bool branch_taken_0x1086c0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1086C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1086C0u;
        // 0x1086c4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1086c0) {
            ctx->pc = 0x1086E0u;
            goto label_1086e0;
        }
    }
    ctx->pc = 0x1086C8u;
    // 0x1086c8: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1086C8u;
    SET_GPR_U32(ctx, 31, 0x1086D0u);
    ctx->pc = 0x1086CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1086C8u;
    // 0x1086cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1086C8u, 0x1086D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1086D0u;
label_1086d0:
    // 0x1086d0: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1086D0u;
    SET_GPR_U32(ctx, 31, 0x1086D8u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1086D0u, 0x1086D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1086D8u;
label_1086d8:
    // 0x1086d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1086D8u;
    {
        const bool branch_taken_0x1086d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1086DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1086D8u;
        // 0x1086dc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1086d8) {
            ctx->pc = 0x108718u;
            goto label_108718;
        }
    }
    ctx->pc = 0x1086E0u;
label_1086e0:
    // 0x1086e0: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x1086e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x1086e4: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1086E4u;
    SET_GPR_U32(ctx, 31, 0x1086ECu);
    ctx->pc = 0x1086E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1086E4u;
    // 0x1086e8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1086E4u, 0x1086ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1086ECu;
label_1086ec:
    // 0x1086ec: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1086ECu;
    {
        const bool branch_taken_0x1086ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1086ec) {
            ctx->pc = 0x108704u;
            goto label_108704;
        }
    }
    ctx->pc = 0x1086F4u;
    // 0x1086f4: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1086F4u;
    SET_GPR_U32(ctx, 31, 0x1086FCu);
    ctx->pc = 0x1086F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1086F4u;
    // 0x1086f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1086F4u, 0x1086FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1086FCu;
label_1086fc:
    // 0x1086fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1086FCu;
    {
        const bool branch_taken_0x1086fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1086FCu;
        // 0x108700: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1086fc) {
            ctx->pc = 0x108718u;
            goto label_108718;
        }
    }
    ctx->pc = 0x108704u;
label_108704:
    // 0x108704: 0xc040738  jal         func_101CE0
    ctx->pc = 0x108704u;
    SET_GPR_U32(ctx, 31, 0x10870Cu);
    ctx->pc = 0x108708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108704u;
    // 0x108708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x108704u, 0x10870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10870Cu;
label_10870c:
    // 0x10870c: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x10870Cu;
    SET_GPR_U32(ctx, 31, 0x108714u);
    ctx->pc = 0x108710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10870Cu;
    // 0x108710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x10870Cu, 0x108714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108714u;
label_108714:
    // 0x108714: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x108714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_108718:
    // 0x108718: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x108718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10871c: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x10871cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x108720: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x108720u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x108724: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x108724u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x108728: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x108728u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10872c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10872cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x108730: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x108730u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x108734: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x108734u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108738: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x108738u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10873c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10873cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108740: 0x3e00008  jr          $ra
    ctx->pc = 0x108740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108740u;
        // 0x108744: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108748u;
label_108748:
    // 0x108748: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x108748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x10874c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10874cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x108750: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x108750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x108754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x108754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108758: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x108758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10875c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10875cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108760: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x108760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x108764: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x108764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x108768: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x108768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x10876c: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x10876cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
    // 0x108770: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x108770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x108774: 0x26d28c00  addiu       $s2, $s6, -0x7400
    ctx->pc = 0x108774u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    // 0x108778: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x108778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10877c: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x10877Cu;
    SET_GPR_U32(ctx, 31, 0x108784u);
    ctx->pc = 0x108780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10877Cu;
    // 0x108780: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x10877Cu, 0x108784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108784u;
label_108784:
    // 0x108784: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x108784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x108788: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x108788u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x10878c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10878Cu;
    {
        const bool branch_taken_0x10878c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10878c) {
            ctx->pc = 0x108790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10878Cu;
            // 0x108790: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1087A0u;
            goto label_1087a0;
        }
    }
    ctx->pc = 0x108794u;
    // 0x108794: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x108794u;
    SET_GPR_U32(ctx, 31, 0x10879Cu);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x108794u, 0x10879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10879Cu;
label_10879c:
    // 0x10879c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x10879cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1087a0:
    // 0x1087a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1087a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1087a4: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x1087a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1087a8: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1087A8u;
    {
        const bool branch_taken_0x1087a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1087ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1087A8u;
        // 0x1087ac: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1087a8) {
            ctx->pc = 0x1087ECu;
            goto label_1087ec;
        }
    }
    ctx->pc = 0x1087B0u;
    // 0x1087b0: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x1087b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1087b4: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x1087b4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x1087b8: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x1087b8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x1087bc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1087bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1087c0:
    // 0x1087c0: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x1087c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1087c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1087C4u;
    {
        const bool branch_taken_0x1087c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1087C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1087C4u;
        // 0x1087c8: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1087c4) {
            ctx->pc = 0x1087F8u;
            goto label_1087f8;
        }
    }
    ctx->pc = 0x1087CCu;
    // 0x1087cc: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x1087ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1087d0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1087d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1087d4: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x1087d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x1087d8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x1087d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1087dc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1087DCu;
    {
        const bool branch_taken_0x1087dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1087dc) {
            ctx->pc = 0x1087E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1087DCu;
            // 0x1087e0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1087C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1087c0;
        }
    }
    ctx->pc = 0x1087E4u;
    // 0x1087e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1087E4u;
    {
        const bool branch_taken_0x1087e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1087E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1087E4u;
        // 0x1087e8: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1087e4) {
            ctx->pc = 0x1087FCu;
            goto label_1087fc;
        }
    }
    ctx->pc = 0x1087ECu;
label_1087ec:
    // 0x1087ec: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x1087ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1087f0: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x1087f0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x1087f4: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x1087f4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_1087f8:
    // 0x1087f8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1087f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1087fc:
    // 0x1087fc: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1087FCu;
    {
        const bool branch_taken_0x1087fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1087fc) {
            ctx->pc = 0x108800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1087FCu;
            // 0x108800: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108804u;
            goto label_108804;
        }
    }
    ctx->pc = 0x108804u;
label_108804:
    // 0x108804: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x108804u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x108808: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10880c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10880cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108810: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x108810u;
    {
        const bool branch_taken_0x108810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x108814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108810u;
        // 0x108814: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108810) {
            ctx->pc = 0x108844u;
            goto label_108844;
        }
    }
    ctx->pc = 0x108818u;
    // 0x108818: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x108818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x10881c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x10881cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_108820:
    // 0x108820: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x108820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x108824: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108824u;
    {
        const bool branch_taken_0x108824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x108828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108824u;
        // 0x108828: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108824) {
            ctx->pc = 0x108844u;
            goto label_108844;
        }
    }
    ctx->pc = 0x10882Cu;
    // 0x10882c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x10882cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x108830: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x108830u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x108834: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x108834u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x108838: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x108838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x10883c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10883Cu;
    {
        const bool branch_taken_0x10883c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10883c) {
            ctx->pc = 0x108840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10883Cu;
            // 0x108840: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108820;
        }
    }
    ctx->pc = 0x108844u;
label_108844:
    // 0x108844: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x108844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x108848: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x108848u;
    {
        const bool branch_taken_0x108848 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x108848) {
            ctx->pc = 0x10884Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108848u;
            // 0x10884c: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108850u;
            goto label_108850;
        }
    }
    ctx->pc = 0x108850u;
label_108850:
    // 0x108850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x108850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x108854: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x108854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x108858: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x108858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10885c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10885cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x108860: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x108860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x108864: 0xc040728  jal         func_101CA0
    ctx->pc = 0x108864u;
    SET_GPR_U32(ctx, 31, 0x10886Cu);
    ctx->pc = 0x108868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108864u;
    // 0x108868: 0x26909840  addiu       $s0, $s4, -0x67C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x108864u, 0x10886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10886Cu;
label_10886c:
    // 0x10886c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10886cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108870: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x108870u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x108874: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x108874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108878: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x108878u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x10887c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x10887cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x108880: 0x26a49ec0  addiu       $a0, $s5, -0x6140
    ctx->pc = 0x108880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942400));
    // 0x108884: 0x26c78c00  addiu       $a3, $s6, -0x7400
    ctx->pc = 0x108884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    // 0x108888: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x108888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10888c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10888cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108890: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108894: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x108894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x108898: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x108898u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10889c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10889cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1088a0: 0xc04134a  jal         func_104D28
    ctx->pc = 0x1088A0u;
    SET_GPR_U32(ctx, 31, 0x1088A8u);
    ctx->pc = 0x1088A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1088A0u;
    // 0x1088a4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x1088A0u, 0x1088A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1088A8u;
label_1088a8:
    // 0x1088a8: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1088A8u;
    {
        const bool branch_taken_0x1088a8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1088ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1088A8u;
        // 0x1088ac: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1088a8) {
            ctx->pc = 0x1088C8u;
            goto label_1088c8;
        }
    }
    ctx->pc = 0x1088B0u;
    // 0x1088b0: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1088B0u;
    SET_GPR_U32(ctx, 31, 0x1088B8u);
    ctx->pc = 0x1088B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1088B0u;
    // 0x1088b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1088B0u, 0x1088B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1088B8u;
label_1088b8:
    // 0x1088b8: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1088B8u;
    SET_GPR_U32(ctx, 31, 0x1088C0u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1088B8u, 0x1088C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1088C0u;
label_1088c0:
    // 0x1088c0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1088C0u;
    {
        const bool branch_taken_0x1088c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1088C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1088C0u;
        // 0x1088c4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1088c0) {
            ctx->pc = 0x108900u;
            goto label_108900;
        }
    }
    ctx->pc = 0x1088C8u;
label_1088c8:
    // 0x1088c8: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x1088c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x1088cc: 0xc041678  jal         func_1059E0
    ctx->pc = 0x1088CCu;
    SET_GPR_U32(ctx, 31, 0x1088D4u);
    ctx->pc = 0x1088D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1088CCu;
    // 0x1088d0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x1088CCu, 0x1088D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1088D4u;
label_1088d4:
    // 0x1088d4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1088D4u;
    {
        const bool branch_taken_0x1088d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1088d4) {
            ctx->pc = 0x1088ECu;
            goto label_1088ec;
        }
    }
    ctx->pc = 0x1088DCu;
    // 0x1088dc: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1088DCu;
    SET_GPR_U32(ctx, 31, 0x1088E4u);
    ctx->pc = 0x1088E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1088DCu;
    // 0x1088e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1088DCu, 0x1088E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1088E4u;
label_1088e4:
    // 0x1088e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1088E4u;
    {
        const bool branch_taken_0x1088e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1088E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1088E4u;
        // 0x1088e8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1088e4) {
            ctx->pc = 0x108900u;
            goto label_108900;
        }
    }
    ctx->pc = 0x1088ECu;
label_1088ec:
    // 0x1088ec: 0xc040738  jal         func_101CE0
    ctx->pc = 0x1088ECu;
    SET_GPR_U32(ctx, 31, 0x1088F4u);
    ctx->pc = 0x1088F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1088ECu;
    // 0x1088f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1088ECu, 0x1088F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1088F4u;
label_1088f4:
    // 0x1088f4: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1088F4u;
    SET_GPR_U32(ctx, 31, 0x1088FCu);
    ctx->pc = 0x1088F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1088F4u;
    // 0x1088f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1088F4u, 0x1088FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1088FCu;
label_1088fc:
    // 0x1088fc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1088fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_108900:
    // 0x108900: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x108900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x108904: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x108904u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x108908: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x108908u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10890c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10890cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x108910: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x108910u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x108914: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x108914u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108918: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x108918u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10891c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10891cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108920: 0x3e00008  jr          $ra
    ctx->pc = 0x108920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108920u;
        // 0x108924: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108928u;
label_108928:
    // 0x108928: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x108928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x10892c: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10892cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x108930: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x108930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x108934: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x108934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108938: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x108938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10893c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x10893cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108940: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x108940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x108944: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x108944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108948: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x108948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10894c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x10894cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x108950: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x108950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x108954: 0x3c17002a  lui         $s7, 0x2A
    ctx->pc = 0x108954u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)42 << 16));
    // 0x108958: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x108958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10895c: 0x26f28c00  addiu       $s2, $s7, -0x7400
    ctx->pc = 0x10895cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937600));
    // 0x108960: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x108960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x108964: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x108964u;
    SET_GPR_U32(ctx, 31, 0x10896Cu);
    ctx->pc = 0x108968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108964u;
    // 0x108968: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x108964u, 0x10896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10896Cu;
label_10896c:
    // 0x10896c: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x10896cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x108970: 0x8c625fb8  lw          $v0, 0x5FB8($v1)
    ctx->pc = 0x108970u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FB8u));
    // 0x108974: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x108974u;
    {
        const bool branch_taken_0x108974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x108974) {
            ctx->pc = 0x108978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108974u;
            // 0x108978: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108988u;
            goto label_108988;
        }
    }
    ctx->pc = 0x10897Cu;
    // 0x10897c: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x10897Cu;
    SET_GPR_U32(ctx, 31, 0x108984u);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x10897Cu, 0x108984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108984u;
label_108984:
    // 0x108984: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x108984u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_108988:
    // 0x108988: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10898c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x10898cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x108990: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x108990u;
    {
        const bool branch_taken_0x108990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x108994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108990u;
        // 0x108994: 0xa2420014  sb          $v0, 0x14($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108990) {
            ctx->pc = 0x1089DCu;
            goto label_1089dc;
        }
    }
    ctx->pc = 0x108998u;
    // 0x108998: 0x2e060400  sltiu       $a2, $s0, 0x400
    ctx->pc = 0x108998u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x10899c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x10899cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1089a0: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x1089a0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
    // 0x1089a4: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x1089a4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    // 0x1089a8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1089a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1089ac: 0x0  nop
    ctx->pc = 0x1089acu;
    // NOP
label_1089b0:
    // 0x1089b0: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x1089b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1089b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1089B4u;
    {
        const bool branch_taken_0x1089b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1089B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1089B4u;
        // 0x1089b8: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1089b4) {
            ctx->pc = 0x1089ECu;
            goto label_1089ec;
        }
    }
    ctx->pc = 0x1089BCu;
    // 0x1089bc: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x1089bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1089c0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1089c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1089c4: 0xa0830014  sb          $v1, 0x14($a0)
    ctx->pc = 0x1089c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x1089c8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x1089c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1089cc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1089CCu;
    {
        const bool branch_taken_0x1089cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1089cc) {
            ctx->pc = 0x1089D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1089CCu;
            // 0x1089d0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1089B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1089b0;
        }
    }
    ctx->pc = 0x1089D4u;
    // 0x1089d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1089D4u;
    {
        const bool branch_taken_0x1089d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1089D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1089D4u;
        // 0x1089d8: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1089d4) {
            ctx->pc = 0x1089F0u;
            goto label_1089f0;
        }
    }
    ctx->pc = 0x1089DCu;
label_1089dc:
    // 0x1089dc: 0x2e060400  sltiu       $a2, $s0, 0x400
    ctx->pc = 0x1089dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1089e0: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x1089e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1089e4: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x1089e4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
    // 0x1089e8: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x1089e8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_1089ec:
    // 0x1089ec: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1089ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1089f0:
    // 0x1089f0: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1089F0u;
    {
        const bool branch_taken_0x1089f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1089f0) {
            ctx->pc = 0x1089F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1089F0u;
            // 0x1089f4: 0xa2400413  sb          $zero, 0x413($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1043), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1089F8u;
            goto label_1089f8;
        }
    }
    ctx->pc = 0x1089F8u;
label_1089f8:
    // 0x1089f8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1089f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1089fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1089fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108a00: 0x46800a  movz        $s0, $v0, $a2
    ctx->pc = 0x108a00u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x108a04: 0xae550010  sw          $s5, 0x10($s2)
    ctx->pc = 0x108a04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 21));
    // 0x108a08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x108a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108a0c: 0xc04110e  jal         func_104438
    ctx->pc = 0x108A0Cu;
    SET_GPR_U32(ctx, 31, 0x108A14u);
    ctx->pc = 0x108A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108A0Cu;
    // 0x108a10: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104438u, 0x108A0Cu, 0x108A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A14u;
label_108a14:
    // 0x108a14: 0x26909840  addiu       $s0, $s4, -0x67C0
    ctx->pc = 0x108a14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940736));
    // 0x108a18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x108a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x108a1c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x108a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x108a20: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x108a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x108a24: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x108a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x108a28: 0xc040728  jal         func_101CA0
    ctx->pc = 0x108A28u;
    SET_GPR_U32(ctx, 31, 0x108A30u);
    ctx->pc = 0x108A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108A28u;
    // 0x108a2c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x108A28u, 0x108A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A30u;
label_108a30:
    // 0x108a30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x108a30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108a34: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x108a34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x108a38: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x108a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108a3c: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x108a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x108a40: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x108a40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x108a44: 0x26c49ec0  addiu       $a0, $s6, -0x6140
    ctx->pc = 0x108a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942400));
    // 0x108a48: 0x26e78c00  addiu       $a3, $s7, -0x7400
    ctx->pc = 0x108a48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294937600));
    // 0x108a4c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x108a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x108a50: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108a54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108a58: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x108a58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x108a5c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x108a5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108a60: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108a60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108a64: 0xc04134a  jal         func_104D28
    ctx->pc = 0x108A64u;
    SET_GPR_U32(ctx, 31, 0x108A6Cu);
    ctx->pc = 0x108A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108A64u;
    // 0x108a68: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x108A64u, 0x108A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A6Cu;
label_108a6c:
    // 0x108a6c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x108A6Cu;
    {
        const bool branch_taken_0x108a6c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108A6Cu;
        // 0x108a70: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108a6c) {
            ctx->pc = 0x108A8Cu;
            goto label_108a8c;
        }
    }
    ctx->pc = 0x108A74u;
    // 0x108a74: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x108A74u;
    SET_GPR_U32(ctx, 31, 0x108A7Cu);
    ctx->pc = 0x108A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108A74u;
    // 0x108a78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x108A74u, 0x108A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A7Cu;
label_108a7c:
    // 0x108a7c: 0xc041678  jal         func_1059E0
    ctx->pc = 0x108A7Cu;
    SET_GPR_U32(ctx, 31, 0x108A84u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x108A7Cu, 0x108A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A84u;
label_108a84:
    // 0x108a84: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x108A84u;
    {
        const bool branch_taken_0x108a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108A84u;
        // 0x108a88: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108a84) {
            ctx->pc = 0x108AC4u;
            goto label_108ac4;
        }
    }
    ctx->pc = 0x108A8Cu;
label_108a8c:
    // 0x108a8c: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x108a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x108a90: 0xc041678  jal         func_1059E0
    ctx->pc = 0x108A90u;
    SET_GPR_U32(ctx, 31, 0x108A98u);
    ctx->pc = 0x108A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108A90u;
    // 0x108a94: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x108A90u, 0x108A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108A98u;
label_108a98:
    // 0x108a98: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x108A98u;
    {
        const bool branch_taken_0x108a98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x108a98) {
            ctx->pc = 0x108AB0u;
            goto label_108ab0;
        }
    }
    ctx->pc = 0x108AA0u;
    // 0x108aa0: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x108AA0u;
    SET_GPR_U32(ctx, 31, 0x108AA8u);
    ctx->pc = 0x108AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108AA0u;
    // 0x108aa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x108AA0u, 0x108AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108AA8u;
label_108aa8:
    // 0x108aa8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x108AA8u;
    {
        const bool branch_taken_0x108aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108AA8u;
        // 0x108aac: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108aa8) {
            ctx->pc = 0x108AC4u;
            goto label_108ac4;
        }
    }
    ctx->pc = 0x108AB0u;
label_108ab0:
    // 0x108ab0: 0xc040738  jal         func_101CE0
    ctx->pc = 0x108AB0u;
    SET_GPR_U32(ctx, 31, 0x108AB8u);
    ctx->pc = 0x108AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108AB0u;
    // 0x108ab4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x108AB0u, 0x108AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108AB8u;
label_108ab8:
    // 0x108ab8: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x108AB8u;
    SET_GPR_U32(ctx, 31, 0x108AC0u);
    ctx->pc = 0x108ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108AB8u;
    // 0x108abc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x108AB8u, 0x108AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108AC0u;
label_108ac0:
    // 0x108ac0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x108ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_108ac4:
    // 0x108ac4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x108ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x108ac8: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x108ac8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x108acc: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x108accu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x108ad0: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x108ad0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x108ad4: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x108ad4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x108ad8: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x108ad8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x108adc: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x108adcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x108ae0: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x108ae0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x108ae4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x108ae4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x108AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108AE8u;
        // 0x108aec: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108AF0u;
}

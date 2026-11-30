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

// Function: sub_001F9540
// Address: 0x1f9540 - 0x1fa7a8
void sub_001F9540_0x1f9540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9540_0x1f9540");
#endif

    switch (ctx->pc) {
        case 0x1f95b0u: goto label_1f95b0;
        case 0x1f9630u: goto label_1f9630;
        case 0x1f9670u: goto label_1f9670;
        case 0x1f96a8u: goto label_1f96a8;
        case 0x1f96b8u: goto label_1f96b8;
        case 0x1f9718u: goto label_1f9718;
        case 0x1f976cu: goto label_1f976c;
        case 0x1f9788u: goto label_1f9788;
        case 0x1f97ccu: goto label_1f97cc;
        case 0x1f97e0u: goto label_1f97e0;
        case 0x1f97f4u: goto label_1f97f4;
        case 0x1f9800u: goto label_1f9800;
        case 0x1f9814u: goto label_1f9814;
        case 0x1f9824u: goto label_1f9824;
        case 0x1f9834u: goto label_1f9834;
        case 0x1f9844u: goto label_1f9844;
        case 0x1f9854u: goto label_1f9854;
        case 0x1f9864u: goto label_1f9864;
        case 0x1f9898u: goto label_1f9898;
        case 0x1f98c0u: goto label_1f98c0;
        case 0x1f99d8u: goto label_1f99d8;
        case 0x1f9a04u: goto label_1f9a04;
        case 0x1f9a74u: goto label_1f9a74;
        case 0x1f9a88u: goto label_1f9a88;
        case 0x1f9aa4u: goto label_1f9aa4;
        case 0x1f9ac4u: goto label_1f9ac4;
        case 0x1f9af8u: goto label_1f9af8;
        case 0x1f9b08u: goto label_1f9b08;
        case 0x1f9b24u: goto label_1f9b24;
        case 0x1f9b54u: goto label_1f9b54;
        case 0x1f9b8cu: goto label_1f9b8c;
        case 0x1f9b98u: goto label_1f9b98;
        case 0x1f9ba8u: goto label_1f9ba8;
        case 0x1f9bbcu: goto label_1f9bbc;
        case 0x1f9c04u: goto label_1f9c04;
        case 0x1f9c18u: goto label_1f9c18;
        case 0x1f9c30u: goto label_1f9c30;
        case 0x1f9c40u: goto label_1f9c40;
        case 0x1f9c50u: goto label_1f9c50;
        case 0x1f9c78u: goto label_1f9c78;
        case 0x1f9c88u: goto label_1f9c88;
        case 0x1f9c90u: goto label_1f9c90;
        case 0x1f9ca4u: goto label_1f9ca4;
        case 0x1f9cb8u: goto label_1f9cb8;
        case 0x1f9cc8u: goto label_1f9cc8;
        case 0x1f9cd4u: goto label_1f9cd4;
        case 0x1f9ce4u: goto label_1f9ce4;
        case 0x1f9d00u: goto label_1f9d00;
        case 0x1f9d1cu: goto label_1f9d1c;
        case 0x1f9d2cu: goto label_1f9d2c;
        case 0x1f9d50u: goto label_1f9d50;
        case 0x1f9d6cu: goto label_1f9d6c;
        case 0x1f9d70u: goto label_1f9d70;
        case 0x1f9d7cu: goto label_1f9d7c;
        case 0x1f9d88u: goto label_1f9d88;
        case 0x1f9d98u: goto label_1f9d98;
        case 0x1f9dc4u: goto label_1f9dc4;
        case 0x1f9dd4u: goto label_1f9dd4;
        case 0x1f9df0u: goto label_1f9df0;
        case 0x1f9e00u: goto label_1f9e00;
        case 0x1f9e10u: goto label_1f9e10;
        case 0x1f9e4cu: goto label_1f9e4c;
        case 0x1f9ec4u: goto label_1f9ec4;
        case 0x1f9ed4u: goto label_1f9ed4;
        case 0x1f9ee8u: goto label_1f9ee8;
        case 0x1f9ef8u: goto label_1f9ef8;
        case 0x1f9f04u: goto label_1f9f04;
        case 0x1f9f10u: goto label_1f9f10;
        case 0x1f9f20u: goto label_1f9f20;
        case 0x1f9f30u: goto label_1f9f30;
        case 0x1f9f54u: goto label_1f9f54;
        case 0x1f9f68u: goto label_1f9f68;
        case 0x1f9f80u: goto label_1f9f80;
        case 0x1f9fa0u: goto label_1f9fa0;
        case 0x1f9fe0u: goto label_1f9fe0;
        case 0x1f9ff0u: goto label_1f9ff0;
        case 0x1fa004u: goto label_1fa004;
        case 0x1fa0c4u: goto label_1fa0c4;
        case 0x1fa138u: goto label_1fa138;
        case 0x1fa14cu: goto label_1fa14c;
        case 0x1fa15cu: goto label_1fa15c;
        case 0x1fa180u: goto label_1fa180;
        case 0x1fa188u: goto label_1fa188;
        case 0x1fa194u: goto label_1fa194;
        case 0x1fa1a4u: goto label_1fa1a4;
        case 0x1fa1c0u: goto label_1fa1c0;
        case 0x1fa22cu: goto label_1fa22c;
        case 0x1fa238u: goto label_1fa238;
        case 0x1fa280u: goto label_1fa280;
        case 0x1fa2c4u: goto label_1fa2c4;
        case 0x1fa2e4u: goto label_1fa2e4;
        case 0x1fa2fcu: goto label_1fa2fc;
        case 0x1fa318u: goto label_1fa318;
        case 0x1fa33cu: goto label_1fa33c;
        case 0x1fa380u: goto label_1fa380;
        case 0x1fa390u: goto label_1fa390;
        case 0x1fa3e0u: goto label_1fa3e0;
        case 0x1fa3fcu: goto label_1fa3fc;
        case 0x1fa41cu: goto label_1fa41c;
        case 0x1fa42cu: goto label_1fa42c;
        case 0x1fa448u: goto label_1fa448;
        case 0x1fa45cu: goto label_1fa45c;
        case 0x1fa484u: goto label_1fa484;
        case 0x1fa490u: goto label_1fa490;
        case 0x1fa4a0u: goto label_1fa4a0;
        case 0x1fa4b8u: goto label_1fa4b8;
        case 0x1fa4ccu: goto label_1fa4cc;
        case 0x1fa4dcu: goto label_1fa4dc;
        case 0x1fa4f0u: goto label_1fa4f0;
        case 0x1fa50cu: goto label_1fa50c;
        case 0x1fa51cu: goto label_1fa51c;
        case 0x1fa548u: goto label_1fa548;
        case 0x1fa580u: goto label_1fa580;
        case 0x1fa590u: goto label_1fa590;
        case 0x1fa5c8u: goto label_1fa5c8;
        case 0x1fa5f8u: goto label_1fa5f8;
        case 0x1fa610u: goto label_1fa610;
        case 0x1fa624u: goto label_1fa624;
        case 0x1fa638u: goto label_1fa638;
        case 0x1fa660u: goto label_1fa660;
        case 0x1fa670u: goto label_1fa670;
        case 0x1fa6a0u: goto label_1fa6a0;
        case 0x1fa6d0u: goto label_1fa6d0;
        case 0x1fa6ecu: goto label_1fa6ec;
        case 0x1fa718u: goto label_1fa718;
        case 0x1fa73cu: goto label_1fa73c;
        case 0x1fa748u: goto label_1fa748;
        case 0x1fa754u: goto label_1fa754;
        default: break;
    }

    ctx->pc = 0x1f9540u;

    // 0x1f9540: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1f9540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1f9544: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x1f9544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x1f9548: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x1f9548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f954c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x1f954cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x1f9550: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1f9550u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9554: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x1f9554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x1f9558: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1f9558u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f955c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x1f955cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x1f9560: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1f9560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x1f9564: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x1f9564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x1f9568: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x1f9568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x1f956c: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x1f956cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x1f9570: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x1f9570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x1f9574: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x1f9574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x1f9578: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x1f9578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x1f957c: 0x8eeb0040  lw          $t3, 0x40($s7)
    ctx->pc = 0x1f957cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 64)));
    // 0x1f9580: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x1f9580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x1f9584: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x1f9584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x1f9588: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x1F9588u;
    {
        const bool branch_taken_0x1f9588 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9588u;
        // 0x1f958c: 0xafaa0014  sw          $t2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9588) {
            ctx->pc = 0x1F95B4u;
            goto label_1f95b4;
        }
    }
    ctx->pc = 0x1F9590u;
    // 0x1f9590: 0x8ee60044  lw          $a2, 0x44($s7)
    ctx->pc = 0x1f9590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1f9594: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f9594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9598: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x1f9598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f959c: 0xad660004  sw          $a2, 0x4($t3)
    ctx->pc = 0x1f959cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 6));
    // 0x1f95a0: 0x8ee20044  lw          $v0, 0x44($s7)
    ctx->pc = 0x1f95a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1f95a4: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x1f95a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1f95a8: 0xc07f1f0  jal         func_1FC7C0
    ctx->pc = 0x1F95A8u;
    SET_GPR_U32(ctx, 31, 0x1F95B0u);
    ctx->pc = 0x1F95ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F95A8u;
    // 0x1f95ac: 0xad630008  sw          $v1, 0x8($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7C0u, 0x1F95A8u, 0x1F95B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F95B0u;
label_1f95b0:
    // 0x1f95b0: 0xaee00040  sw          $zero, 0x40($s7)
    ctx->pc = 0x1f95b0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 64), GPR_U32(ctx, 0));
label_1f95b4:
    // 0x1f95b4: 0x14103e  dsrl32      $v0, $s4, 0
    ctx->pc = 0x1f95b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) >> (32 + 0));
    // 0x1f95b8: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x1f95b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f95bc: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1f95bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1f95c0: 0x483000c  bgezl       $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F95C0u;
    {
        const bool branch_taken_0x1f95c0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1f95c0) {
            ctx->pc = 0x1F95C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F95C0u;
            // 0x1f95c4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F95F4u;
            goto label_1f95f4;
        }
    }
    ctx->pc = 0x1F95C8u;
    // 0x1f95c8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1f95c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1f95cc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f95ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f95d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1f95d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1f95d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f95d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f95d8: 0x283a024  and         $s4, $s4, $v1
    ctx->pc = 0x1f95d8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 3));
    // 0x1f95dc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1f95dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1f95e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f95e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f95e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f95e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f95e8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1f95e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1f95ec: 0x282a025  or          $s4, $s4, $v0
    ctx->pc = 0x1f95ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x1f95f0: 0x14103e  dsrl32      $v0, $s4, 0
    ctx->pc = 0x1f95f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) >> (32 + 0));
label_1f95f4:
    // 0x1f95f4: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x1f95f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f95f8: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x1f95f8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1f95fc: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x1f95fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x1f9600: 0x2031024  and         $v0, $s0, $v1
    ctx->pc = 0x1f9600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1f9604: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F9604u;
    {
        const bool branch_taken_0x1f9604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F9608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9604u;
        // 0x1f9608: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9604) {
            ctx->pc = 0x1F9660u;
            goto label_1f9660;
        }
    }
    ctx->pc = 0x1F960Cu;
    // 0x1f960c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1f960cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f9610: 0x2133a  dsrl        $v0, $v0, 12
    ctx->pc = 0x1f9610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 12);
    // 0x1f9614: 0x2403270f  addiu       $v1, $zero, 0x270F
    ctx->pc = 0x1f9614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x1f9618: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x1f9618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x1f961c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F961Cu;
    {
        const bool branch_taken_0x1f961c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F961Cu;
        // 0x1f9620: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f961c) {
            ctx->pc = 0x1F9630u;
            goto label_1f9630;
        }
    }
    ctx->pc = 0x1F9624u;
    // 0x1f9624: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1f9624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1f9628: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9628u;
    {
        const bool branch_taken_0x1f9628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9628u;
        // 0x1f962c: 0x24555680  addiu       $s5, $v0, 0x5680 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 22144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9628) {
            ctx->pc = 0x1F9638u;
            goto label_1f9638;
        }
    }
    ctx->pc = 0x1F9630u;
label_1f9630:
    // 0x1f9630: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1f9630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1f9634: 0x24555690  addiu       $s5, $v0, 0x5690
    ctx->pc = 0x1f9634u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 22160));
label_1f9638:
    // 0x1f9638: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1f9638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f963c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F963Cu;
    {
        const bool branch_taken_0x1f963c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F963Cu;
        // 0x1f9640: 0x26a30008  addiu       $v1, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f963c) {
            ctx->pc = 0x1F96A0u;
            goto label_1f96a0;
        }
    }
    ctx->pc = 0x1F9644u;
    // 0x1f9644: 0x82a20003  lb          $v0, 0x3($s5)
    ctx->pc = 0x1f9644u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 3)));
    // 0x1f9648: 0x26a40003  addiu       $a0, $s5, 0x3
    ctx->pc = 0x1f9648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3));
    // 0x1f964c: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x1f964cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x1f9650: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1f9650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f9654: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1F9654u;
    {
        const bool branch_taken_0x1f9654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9654u;
        // 0x1f9658: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9654) {
            ctx->pc = 0x1F96A0u;
            goto label_1f96a0;
        }
    }
    ctx->pc = 0x1F965Cu;
    // 0x1f965c: 0x0  nop
    ctx->pc = 0x1f965cu;
    // NOP
label_1f9660:
    // 0x1f9660: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f9664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9668: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9668u;
    SET_GPR_U32(ctx, 31, 0x1F9670u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9668u, 0x1F9670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9670u;
label_1f9670:
    // 0x1f9670: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F9670u;
    {
        const bool branch_taken_0x1f9670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9670u;
        // 0x1f9674: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9670) {
            ctx->pc = 0x1F96A8u;
            goto label_1f96a8;
        }
    }
    ctx->pc = 0x1F9678u;
    // 0x1f9678: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1f9678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f967c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9680: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1f9680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1f9684: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1f9684u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1f9688: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1f9688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f968c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F968Cu;
    {
        const bool branch_taken_0x1f968c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F968Cu;
        // 0x1f9690: 0x24755698  addiu       $s5, $v1, 0x5698 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 22168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f968c) {
            ctx->pc = 0x1F96A0u;
            goto label_1f96a0;
        }
    }
    ctx->pc = 0x1F9694u;
    // 0x1f9694: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1f9694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f9698: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x1f9698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1f969c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1f969cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1f96a0:
    // 0x1f96a0: 0x10000434  b           . + 4 + (0x434 << 2)
    ctx->pc = 0x1F96A0u;
    {
        const bool branch_taken_0x1f96a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F96A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F96A0u;
        // 0x1f96a4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f96a0) {
            ctx->pc = 0x1FA774u;
            goto label_1fa774;
        }
    }
    ctx->pc = 0x1F96A8u;
label_1f96a8:
    // 0x1f96a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f96a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f96ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f96acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f96b0: 0xc07f51a  jal         func_1FD468
    ctx->pc = 0x1F96B0u;
    SET_GPR_U32(ctx, 31, 0x1F96B8u);
    ctx->pc = 0x1F96B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F96B0u;
    // 0x1f96b4: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD468u, 0x1F96B0u, 0x1F96B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F96B8u;
label_1f96b8:
    // 0x1f96b8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1f96b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1f96bc: 0x101502  srl         $v0, $s0, 20
    ctx->pc = 0x1f96bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 20));
    // 0x1f96c0: 0x305307ff  andi        $s3, $v0, 0x7FF
    ctx->pc = 0x1f96c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1f96c4: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F96C4u;
    {
        const bool branch_taken_0x1f96c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F96C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F96C4u;
        // 0x1f96c8: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f96c4) {
            ctx->pc = 0x1F9718u;
            goto label_1f9718;
        }
    }
    ctx->pc = 0x1F96CCu;
    // 0x1f96cc: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x1f96ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f96d0: 0x16183f  dsra32      $v1, $s6, 0
    ctx->pc = 0x1f96d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x1f96d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f96d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f96d8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1f96d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1f96dc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1f96dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1f96e0: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1f96e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1f96e4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1f96e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1f96e8: 0x2c5b024  and         $s6, $s6, $a1
    ctx->pc = 0x1f96e8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 5));
    // 0x1f96ec: 0x2c3b025  or          $s6, $s6, $v1
    ctx->pc = 0x1f96ecu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 3));
    // 0x1f96f0: 0x3c043ff0  lui         $a0, 0x3FF0
    ctx->pc = 0x1f96f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16368 << 16));
    // 0x1f96f4: 0x16103f  dsra32      $v0, $s6, 0
    ctx->pc = 0x1f96f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x1f96f8: 0x2c5b024  and         $s6, $s6, $a1
    ctx->pc = 0x1f96f8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 5));
    // 0x1f96fc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1f96fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1f9700: 0x2673fc01  addiu       $s3, $s3, -0x3FF
    ctx->pc = 0x1f9700u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966273));
    // 0x1f9704: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f9704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f9708: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1f9708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1f970c: 0x2c2b025  or          $s6, $s6, $v0
    ctx->pc = 0x1f970cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    // 0x1f9710: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1F9710u;
    {
        const bool branch_taken_0x1f9710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9710u;
        // 0x1f9714: 0x8fb20004  lw          $s2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9710) {
            ctx->pc = 0x1F97B8u;
            goto label_1f97b8;
        }
    }
    ctx->pc = 0x1F9718u;
label_1f9718:
    // 0x1f9718: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1f9718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f971c: 0x8fb20004  lw          $s2, 0x4($sp)
    ctx->pc = 0x1f971cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f9720: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x1f9720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1f9724: 0x24930432  addiu       $s3, $a0, 0x432
    ctx->pc = 0x1f9724u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1074));
    // 0x1f9728: 0x2a620021  slti        $v0, $s3, 0x21
    ctx->pc = 0x1f9728u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1f972c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F972Cu;
    {
        const bool branch_taken_0x1f972c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F972Cu;
        // 0x1f9730: 0x131023  negu        $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f972c) {
            ctx->pc = 0x1F9758u;
            goto label_1f9758;
        }
    }
    ctx->pc = 0x1F9734u;
    // 0x1f9734: 0x24840412  addiu       $a0, $a0, 0x412
    ctx->pc = 0x1f9734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1042));
    // 0x1f9738: 0x131823  negu        $v1, $s3
    ctx->pc = 0x1f9738u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x1f973c: 0x14103c  dsll32      $v0, $s4, 0
    ctx->pc = 0x1f973cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1f9740: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1f9740u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1f9744: 0x701804  sllv        $v1, $s0, $v1
    ctx->pc = 0x1f9744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 3) & 0x1F));
    // 0x1f9748: 0x821006  srlv        $v0, $v0, $a0
    ctx->pc = 0x1f9748u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x1f974c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F974Cu;
    {
        const bool branch_taken_0x1f974c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F974Cu;
        // 0x1f9750: 0x628025  or          $s0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f974c) {
            ctx->pc = 0x1F9764u;
            goto label_1f9764;
        }
    }
    ctx->pc = 0x1F9754u;
    // 0x1f9754: 0x0  nop
    ctx->pc = 0x1f9754u;
    // NOP
label_1f9758:
    // 0x1f9758: 0x14183c  dsll32      $v1, $s4, 0
    ctx->pc = 0x1f9758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1f975c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f975cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f9760: 0x438004  sllv        $s0, $v1, $v0
    ctx->pc = 0x1f9760u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_1f9764:
    // 0x1f9764: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1F9764u;
    SET_GPR_U32(ctx, 31, 0x1F976Cu);
    ctx->pc = 0x1F9768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9764u;
    // 0x1f9768: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1F9764u, 0x1F976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F976Cu;
label_1f976c:
    // 0x1f976c: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F976Cu;
    {
        const bool branch_taken_0x1f976c = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1f976c) {
            ctx->pc = 0x1F9788u;
            goto label_1f9788;
        }
    }
    ctx->pc = 0x1F9774u;
    // 0x1f9774: 0x340583e0  ori         $a1, $zero, 0x83E0
    ctx->pc = 0x1f9774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760);
    // 0x1f9778: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1f9778u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1f977c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f977cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9780: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1F9780u;
    SET_GPR_U32(ctx, 31, 0x1F9788u);
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1F9780u, 0x1F9788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9788u;
label_1f9788:
    // 0x1f9788: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f9788u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f978c: 0x3c02fe10  lui         $v0, 0xFE10
    ctx->pc = 0x1f978cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65040 << 16));
    // 0x1f9790: 0x16183f  dsra32      $v1, $s6, 0
    ctx->pc = 0x1f9790u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x1f9794: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1f9794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1f9798: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1f9798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1f979c: 0x2c4b024  and         $s6, $s6, $a0
    ctx->pc = 0x1f979cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 4));
    // 0x1f97a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f97a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f97a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1f97a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f97a8: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x1f97a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x1f97ac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1f97acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1f97b0: 0x2673fbcd  addiu       $s3, $s3, -0x433
    ctx->pc = 0x1f97b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966221));
    // 0x1f97b4: 0x2c3b025  or          $s6, $s6, $v1
    ctx->pc = 0x1f97b4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 3));
label_1f97b8:
    // 0x1f97b8: 0x3405ffe0  ori         $a1, $zero, 0xFFE0
    ctx->pc = 0x1f97b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65504);
    // 0x1f97bc: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x1f97bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x1f97c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1f97c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f97c4: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1F97C4u;
    SET_GPR_U32(ctx, 31, 0x1F97CCu);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1F97C4u, 0x1F97CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F97CCu;
label_1f97cc:
    // 0x1f97cc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f97ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f97d0: 0xdc2556a0  ld          $a1, 0x56A0($at)
    ctx->pc = 0x1f97d0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2756A0u));
    // 0x1f97d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f97d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f97d8: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F97D8u;
    SET_GPR_U32(ctx, 31, 0x1F97E0u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F97D8u, 0x1F97E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F97E0u;
label_1f97e0:
    // 0x1f97e0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f97e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f97e4: 0xdc2556a8  ld          $a1, 0x56A8($at)
    ctx->pc = 0x1f97e4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2756A8u));
    // 0x1f97e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f97e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f97ec: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1F97ECu;
    SET_GPR_U32(ctx, 31, 0x1F97F4u);
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1F97ECu, 0x1F97F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F97F4u;
label_1f97f4:
    // 0x1f97f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f97f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f97f8: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1F97F8u;
    SET_GPR_U32(ctx, 31, 0x1F9800u);
    ctx->pc = 0x1F97FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F97F8u;
    // 0x1f97fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1F97F8u, 0x1F9800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9800u;
label_1f9800:
    // 0x1f9800: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f9800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f9804: 0xdc2556b0  ld          $a1, 0x56B0($at)
    ctx->pc = 0x1f9804u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x2756B0u));
    // 0x1f9808: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f9808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f980c: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F980Cu;
    SET_GPR_U32(ctx, 31, 0x1F9814u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F980Cu, 0x1F9814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9814u;
label_1f9814:
    // 0x1f9814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f9814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9818: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f9818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f981c: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1F981Cu;
    SET_GPR_U32(ctx, 31, 0x1F9824u);
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1F981Cu, 0x1F9824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9824u;
label_1f9824:
    // 0x1f9824: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f9824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f982c: 0xc044464  jal         func_111190
    ctx->pc = 0x1F982Cu;
    SET_GPR_U32(ctx, 31, 0x1F9834u);
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1F982Cu, 0x1F9834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9834u;
label_1f9834:
    // 0x1f9834: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f9838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f983c: 0xc044422  jal         func_111088
    ctx->pc = 0x1F983Cu;
    SET_GPR_U32(ctx, 31, 0x1F9844u);
    ctx->pc = 0x1F9840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F983Cu;
    // 0x1f9840: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F983Cu, 0x1F9844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9844u;
label_1f9844:
    // 0x1f9844: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F9844u;
    {
        const bool branch_taken_0x1f9844 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1F9848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9844u;
        // 0x1f9848: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9844) {
            ctx->pc = 0x1F9870u;
            goto label_1f9870;
        }
    }
    ctx->pc = 0x1F984Cu;
    // 0x1f984c: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1F984Cu;
    SET_GPR_U32(ctx, 31, 0x1F9854u);
    ctx->pc = 0x1F9850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F984Cu;
    // 0x1f9850: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1F984Cu, 0x1F9854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9854u;
label_1f9854:
    // 0x1f9854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9858: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f9858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f985c: 0xc044422  jal         func_111088
    ctx->pc = 0x1F985Cu;
    SET_GPR_U32(ctx, 31, 0x1F9864u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F985Cu, 0x1F9864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9864u;
label_1f9864:
    // 0x1f9864: 0x27c3ffff  addiu       $v1, $fp, -0x1
    ctx->pc = 0x1f9864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x1f9868: 0x62f00b  movn        $fp, $v1, $v0
    ctx->pc = 0x1f9868u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 3));
    // 0x1f986c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f986cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9870:
    // 0x1f9870: 0x2fc20017  sltiu       $v0, $fp, 0x17
    ctx->pc = 0x1f9870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x1f9874: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F9874u;
    {
        const bool branch_taken_0x1f9874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9874u;
        // 0x1f9878: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9874) {
            ctx->pc = 0x1F98A4u;
            goto label_1f98a4;
        }
    }
    ctx->pc = 0x1F987Cu;
    // 0x1f987c: 0x1e10c0  sll         $v0, $fp, 3
    ctx->pc = 0x1f987cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x1f9880: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9884: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1f9884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1f9888: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1f9888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1f988c: 0xdca55738  ld          $a1, 0x5738($a1)
    ctx->pc = 0x1f988cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 5), 22328)));
    // 0x1f9890: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9890u;
    SET_GPR_U32(ctx, 31, 0x1F9898u);
    ctx->pc = 0x1F9894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9890u;
    // 0x1f9894: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9890u, 0x1F9898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9898u;
label_1f9898:
    // 0x1f9898: 0x27c3ffff  addiu       $v1, $fp, -0x1
    ctx->pc = 0x1f9898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x1f989c: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x1f989cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1f98a0: 0x62f00b  movn        $fp, $v1, $v0
    ctx->pc = 0x1f98a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 3));
label_1f98a4:
    // 0x1f98a4: 0x2531023  subu        $v0, $s2, $s3
    ctx->pc = 0x1f98a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1f98a8: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x1f98a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f98ac: 0x6020004  bltzl       $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F98ACu;
    {
        const bool branch_taken_0x1f98ac = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x1f98ac) {
            ctx->pc = 0x1F98B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F98ACu;
            // 0x1f98b0: 0x108023  negu        $s0, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F98C0u;
            goto label_1f98c0;
        }
    }
    ctx->pc = 0x1F98B4u;
    // 0x1f98b4: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x1f98b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x1f98b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F98B8u;
    {
        const bool branch_taken_0x1f98b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F98BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F98B8u;
        // 0x1f98bc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f98b8) {
            ctx->pc = 0x1F98C8u;
            goto label_1f98c8;
        }
    }
    ctx->pc = 0x1F98C0u;
label_1f98c0:
    // 0x1f98c0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1f98c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1f98c4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1f98c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_1f98c8:
    // 0x1f98c8: 0x7c00007  bltz        $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F98C8u;
    {
        const bool branch_taken_0x1f98c8 = (GPR_S64(ctx, 30) < 0);
        ctx->pc = 0x1F98CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F98C8u;
        // 0x1f98cc: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f98c8) {
            ctx->pc = 0x1F98E8u;
            goto label_1f98e8;
        }
    }
    ctx->pc = 0x1F98D0u;
    // 0x1f98d0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1f98d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1f98d4: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x1f98d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1f98d8: 0xafbe003c  sw          $fp, 0x3C($sp)
    ctx->pc = 0x1f98d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 30));
    // 0x1f98dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F98DCu;
    {
        const bool branch_taken_0x1f98dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F98DCu;
        // 0x1f98e0: 0xafa40038  sw          $a0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f98dc) {
            ctx->pc = 0x1F9900u;
            goto label_1f9900;
        }
    }
    ctx->pc = 0x1F98E4u;
    // 0x1f98e4: 0x0  nop
    ctx->pc = 0x1f98e4u;
    // NOP
label_1f98e8:
    // 0x1f98e8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1f98e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f98ec: 0x1e1823  negu        $v1, $fp
    ctx->pc = 0x1f98ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 30)));
    // 0x1f98f0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1f98f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1f98f4: 0x5e1023  subu        $v0, $v0, $fp
    ctx->pc = 0x1f98f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1f98f8: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1f98f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1f98fc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1f98fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_1f9900:
    // 0x1f9900: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1f9900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f9904: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1f9904u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9908: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x1f9908u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1f990c: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x1f990cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x1f9910: 0x28820006  slti        $v0, $a0, 0x6
    ctx->pc = 0x1f9910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f9914: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9914u;
    {
        const bool branch_taken_0x1f9914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9914u;
        // 0x1f9918: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9914) {
            ctx->pc = 0x1F9928u;
            goto label_1f9928;
        }
    }
    ctx->pc = 0x1F991Cu;
    // 0x1f991c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x1f991cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x1f9920: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f9920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9924: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1f9924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_1f9928:
    // 0x1f9928: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1f9928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f992c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f992cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9930: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x1f9930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
    // 0x1f9934: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x1f9934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f9938: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1f9938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f993c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1f993cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1f9940: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F9940u;
    {
        const bool branch_taken_0x1f9940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9940u;
        // 0x1f9944: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9940) {
            ctx->pc = 0x1F99C4u;
            goto label_1f99c4;
        }
    }
    ctx->pc = 0x1F9948u;
    // 0x1f9948: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1f9948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f994c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1f994cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1f9950: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1f9950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1f9954: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1f9954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f9958: 0x8c6356c0  lw          $v1, 0x56C0($v1)
    ctx->pc = 0x1f9958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 22208)));
    // 0x1f995c: 0x600008  jr          $v1
    ctx->pc = 0x1F995Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F9968u: goto label_1f9968;
            case 0x1F9978u: goto label_1f9978;
            case 0x1F997Cu: goto label_1f997c;
            case 0x1F99A0u: goto label_1f99a0;
            case 0x1F99A4u: goto label_1f99a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F995Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F9964u;
    // 0x1f9964: 0x0  nop
    ctx->pc = 0x1f9964u;
    // NOP
label_1f9968:
    // 0x1f9968: 0x24130012  addiu       $s3, $zero, 0x12
    ctx->pc = 0x1f9968u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f996c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1F996Cu;
    {
        const bool branch_taken_0x1f996c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F996Cu;
        // 0x1f9970: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f996c) {
            ctx->pc = 0x1F99C4u;
            goto label_1f99c4;
        }
    }
    ctx->pc = 0x1F9974u;
    // 0x1f9974: 0x0  nop
    ctx->pc = 0x1f9974u;
    // NOP
label_1f9978:
    // 0x1f9978: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1f9978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_1f997c:
    // 0x1f997c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1f997cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f9980: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1f9980u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9984: 0x3102a  slt         $v0, $zero, $v1
    ctx->pc = 0x1f9984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f9988: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x1f9988u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x1f998c: 0xafb3000c  sw          $s3, 0xC($sp)
    ctx->pc = 0x1f998cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 19));
    // 0x1f9990: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x1f9990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
    // 0x1f9994: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F9994u;
    {
        const bool branch_taken_0x1f9994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9994u;
        // 0x1f9998: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9994) {
            ctx->pc = 0x1F99C4u;
            goto label_1f99c4;
        }
    }
    ctx->pc = 0x1F999Cu;
    // 0x1f999c: 0x0  nop
    ctx->pc = 0x1f999cu;
    // NOP
label_1f99a0:
    // 0x1f99a0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1f99a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_1f99a4:
    // 0x1f99a4: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x1f99a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f99a8: 0x9e1021  addu        $v0, $a0, $fp
    ctx->pc = 0x1f99a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1f99ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f99acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f99b0: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x1f99b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f99b4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1f99b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1f99b8: 0x13182a  slt         $v1, $zero, $s3
    ctx->pc = 0x1f99b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1f99bc: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x1f99bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x1f99c0: 0x83980a  movz        $s3, $a0, $v1
    ctx->pc = 0x1f99c0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
label_1f99c4:
    // 0x1f99c4: 0x2e620018  sltiu       $v0, $s3, 0x18
    ctx->pc = 0x1f99c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x1f99c8: 0xaee00044  sw          $zero, 0x44($s7)
    ctx->pc = 0x1f99c8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 68), GPR_U32(ctx, 0));
    // 0x1f99cc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F99CCu;
    {
        const bool branch_taken_0x1f99cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F99D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F99CCu;
        // 0x1f99d0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f99cc) {
            ctx->pc = 0x1F99F8u;
            goto label_1f99f8;
        }
    }
    ctx->pc = 0x1F99D4u;
    // 0x1f99d4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f99d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f99d8:
    // 0x1f99d8: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x1f99d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1f99dc: 0x26020014  addiu       $v0, $s0, 0x14
    ctx->pc = 0x1f99dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1f99e0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1f99e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f99e4: 0x0  nop
    ctx->pc = 0x1f99e4u;
    // NOP
    // 0x1f99e8: 0x0  nop
    ctx->pc = 0x1f99e8u;
    // NOP
    // 0x1f99ec: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F99ECu;
    {
        const bool branch_taken_0x1f99ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F99F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F99ECu;
        // 0x1f99f0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f99ec) {
            ctx->pc = 0x1F99D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f99d8;
        }
    }
    ctx->pc = 0x1F99F4u;
    // 0x1f99f4: 0xaee30044  sw          $v1, 0x44($s7)
    ctx->pc = 0x1f99f4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 68), GPR_U32(ctx, 3));
label_1f99f8:
    // 0x1f99f8: 0x8ee50044  lw          $a1, 0x44($s7)
    ctx->pc = 0x1f99f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1f99fc: 0xc07f1c6  jal         func_1FC718
    ctx->pc = 0x1F99FCu;
    SET_GPR_U32(ctx, 31, 0x1F9A04u);
    ctx->pc = 0x1F9A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F99FCu;
    // 0x1f9a00: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC718u, 0x1F99FCu, 0x1F9A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9A04u;
label_1f9a04:
    // 0x1f9a04: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1f9a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x1f9a08: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1f9a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9a0c: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x1f9a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1f9a10: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x1f9a10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1f9a14: 0xaee40040  sw          $a0, 0x40($s7)
    ctx->pc = 0x1f9a14u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 64), GPR_U32(ctx, 4));
    // 0x1f9a18: 0x10400113  beqz        $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x1F9A18u;
    {
        const bool branch_taken_0x1f9a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A18u;
        // 0x1f9a1c: 0x8fb50054  lw          $s5, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9a18) {
            ctx->pc = 0x1F9E68u;
            goto label_1f9e68;
        }
    }
    ctx->pc = 0x1F9A20u;
    // 0x1f9a20: 0x52200112  beql        $s1, $zero, . + 4 + (0x112 << 2)
    ctx->pc = 0x1F9A20u;
    {
        const bool branch_taken_0x1f9a20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9a20) {
            ctx->pc = 0x1F9A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9A20u;
            // 0x1f9a24: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9E6Cu;
            goto label_1f9e6c;
        }
    }
    ctx->pc = 0x1F9A28u;
    // 0x1f9a28: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x1f9a28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9a2c: 0xafbe002c  sw          $fp, 0x2C($sp)
    ctx->pc = 0x1f9a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 30));
    // 0x1f9a30: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1f9a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1f9a34: 0x1bc00026  blez        $fp, . + 4 + (0x26 << 2)
    ctx->pc = 0x1F9A34u;
    {
        const bool branch_taken_0x1f9a34 = (GPR_S64(ctx, 30) <= 0);
        ctx->pc = 0x1F9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A34u;
        // 0x1f9a38: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9a34) {
            ctx->pc = 0x1F9AD0u;
            goto label_1f9ad0;
        }
    }
    ctx->pc = 0x1F9A3Cu;
    // 0x1f9a3c: 0x33c2000f  andi        $v0, $fp, 0xF
    ctx->pc = 0x1f9a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)15);
    // 0x1f9a40: 0x1e8103  sra         $s0, $fp, 4
    ctx->pc = 0x1f9a40u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 30), 4));
    // 0x1f9a44: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f9a44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f9a48: 0x32030010  andi        $v1, $s0, 0x10
    ctx->pc = 0x1f9a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x1f9a4c: 0x3c110027  lui         $s1, 0x27
    ctx->pc = 0x1f9a4cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
    // 0x1f9a50: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1f9a50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1f9a54: 0xde315738  ld          $s1, 0x5738($s1)
    ctx->pc = 0x1f9a54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 17), 22328)));
    // 0x1f9a58: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F9A58u;
    {
        const bool branch_taken_0x1f9a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A58u;
        // 0x1f9a5c: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9a58) {
            ctx->pc = 0x1F9A78u;
            goto label_1f9a78;
        }
    }
    ctx->pc = 0x1F9A60u;
    // 0x1f9a60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9a64: 0xdc455820  ld          $a1, 0x5820($v0)
    ctx->pc = 0x1f9a64u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 22560)));
    // 0x1f9a68: 0x3210000f  andi        $s0, $s0, 0xF
    ctx->pc = 0x1f9a68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x1f9a6c: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1F9A6Cu;
    SET_GPR_U32(ctx, 31, 0x1F9A74u);
    ctx->pc = 0x1F9A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9A6Cu;
    // 0x1f9a70: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1F9A6Cu, 0x1F9A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9A74u;
label_1f9a74:
    // 0x1f9a74: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f9a74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9a78:
    // 0x1f9a78: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F9A78u;
    {
        const bool branch_taken_0x1f9a78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A78u;
        // 0x1f9a7c: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9a78) {
            ctx->pc = 0x1F9AB4u;
            goto label_1f9ab4;
        }
    }
    ctx->pc = 0x1F9A80u;
    // 0x1f9a80: 0x24525800  addiu       $s2, $v0, 0x5800
    ctx->pc = 0x1f9a80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 22528));
    // 0x1f9a84: 0x0  nop
    ctx->pc = 0x1f9a84u;
    // NOP
label_1f9a88:
    // 0x1f9a88: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1f9a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1f9a8c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F9A8Cu;
    {
        const bool branch_taken_0x1f9a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9a8c) {
            ctx->pc = 0x1F9A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9A8Cu;
            // 0x1f9a90: 0x108043  sra         $s0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9AACu;
            goto label_1f9aac;
        }
    }
    ctx->pc = 0x1F9A94u;
    // 0x1f9a94: 0xde450000  ld          $a1, 0x0($s2)
    ctx->pc = 0x1f9a94u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f9a98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9a9c: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9A9Cu;
    SET_GPR_U32(ctx, 31, 0x1F9AA4u);
    ctx->pc = 0x1F9AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9A9Cu;
    // 0x1f9aa0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9A9Cu, 0x1F9AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9AA4u;
label_1f9aa4:
    // 0x1f9aa4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f9aa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9aa8: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x1f9aa8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
label_1f9aac:
    // 0x1f9aac: 0x1600fff6  bnez        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F9AACu;
    {
        const bool branch_taken_0x1f9aac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9AACu;
        // 0x1f9ab0: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9aac) {
            ctx->pc = 0x1F9A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9a88;
        }
    }
    ctx->pc = 0x1F9AB4u;
label_1f9ab4:
    // 0x1f9ab4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ab8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f9ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9abc: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1F9ABCu;
    SET_GPR_U32(ctx, 31, 0x1F9AC4u);
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1F9ABCu, 0x1F9AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9AC4u;
label_1f9ac4:
    // 0x1f9ac4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1F9AC4u;
    {
        const bool branch_taken_0x1f9ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9AC4u;
        // 0x1f9ac8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9ac4) {
            ctx->pc = 0x1F9B34u;
            goto label_1f9b34;
        }
    }
    ctx->pc = 0x1F9ACCu;
    // 0x1f9acc: 0x0  nop
    ctx->pc = 0x1f9accu;
    // NOP
label_1f9ad0:
    // 0x1f9ad0: 0x1e8823  negu        $s1, $fp
    ctx->pc = 0x1f9ad0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 30)));
    // 0x1f9ad4: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F9AD4u;
    {
        const bool branch_taken_0x1f9ad4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9AD4u;
        // 0x1f9ad8: 0x3222000f  andi        $v0, $s1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9ad4) {
            ctx->pc = 0x1F9B34u;
            goto label_1f9b34;
        }
    }
    ctx->pc = 0x1F9ADCu;
    // 0x1f9adc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f9adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ae0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f9ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f9ae4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1f9ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1f9ae8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1f9ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1f9aec: 0xdc845738  ld          $a0, 0x5738($a0)
    ctx->pc = 0x1f9aecu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 4), 22328)));
    // 0x1f9af0: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9AF0u;
    SET_GPR_U32(ctx, 31, 0x1F9AF8u);
    ctx->pc = 0x1F9AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9AF0u;
    // 0x1f9af4: 0x118103  sra         $s0, $s1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9AF0u, 0x1F9AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9AF8u;
label_1f9af8:
    // 0x1f9af8: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F9AF8u;
    {
        const bool branch_taken_0x1f9af8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9AF8u;
        // 0x1f9afc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9af8) {
            ctx->pc = 0x1F9B34u;
            goto label_1f9b34;
        }
    }
    ctx->pc = 0x1F9B00u;
    // 0x1f9b00: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1f9b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1f9b04: 0x24515800  addiu       $s1, $v0, 0x5800
    ctx->pc = 0x1f9b04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 22528));
label_1f9b08:
    // 0x1f9b08: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1f9b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1f9b0c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F9B0Cu;
    {
        const bool branch_taken_0x1f9b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9b0c) {
            ctx->pc = 0x1F9B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9B0Cu;
            // 0x1f9b10: 0x108043  sra         $s0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9B2Cu;
            goto label_1f9b2c;
        }
    }
    ctx->pc = 0x1F9B14u;
    // 0x1f9b14: 0xde240000  ld          $a0, 0x0($s1)
    ctx->pc = 0x1f9b14u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f9b18: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f9b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b1c: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9B1Cu;
    SET_GPR_U32(ctx, 31, 0x1F9B24u);
    ctx->pc = 0x1F9B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B1Cu;
    // 0x1f9b20: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9B1Cu, 0x1F9B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B24u;
label_1f9b24:
    // 0x1f9b24: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f9b24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b28: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x1f9b28u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
label_1f9b2c:
    // 0x1f9b2c: 0x1600fff6  bnez        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F9B2Cu;
    {
        const bool branch_taken_0x1f9b2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B2Cu;
        // 0x1f9b30: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b2c) {
            ctx->pc = 0x1F9B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9b08;
        }
    }
    ctx->pc = 0x1F9B34u;
label_1f9b34:
    // 0x1f9b34: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1f9b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f9b38: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F9B38u;
    {
        const bool branch_taken_0x1f9b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9b38) {
            ctx->pc = 0x1F9B90u;
            goto label_1f9b90;
        }
    }
    ctx->pc = 0x1F9B40u;
    // 0x1f9b40: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x1f9b40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1f9b44: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x1f9b44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x1f9b48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b4c: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9B4Cu;
    SET_GPR_U32(ctx, 31, 0x1F9B54u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9B4Cu, 0x1F9B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B54u;
label_1f9b54:
    // 0x1f9b54: 0x441000e  bgez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F9B54u;
    {
        const bool branch_taken_0x1f9b54 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1F9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B54u;
        // 0x1f9b58: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b54) {
            ctx->pc = 0x1F9B90u;
            goto label_1f9b90;
        }
    }
    ctx->pc = 0x1F9B5Cu;
    // 0x1f9b5c: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1F9B5Cu;
    {
        const bool branch_taken_0x1f9b5c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1F9B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B5Cu;
        // 0x1f9b60: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b5c) {
            ctx->pc = 0x1F9B90u;
            goto label_1f9b90;
        }
    }
    ctx->pc = 0x1F9B64u;
    // 0x1f9b64: 0x188000bc  blez        $a0, . + 4 + (0xBC << 2)
    ctx->pc = 0x1F9B64u;
    {
        const bool branch_taken_0x1f9b64 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1F9B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B64u;
        // 0x1f9b68: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b64) {
            ctx->pc = 0x1F9E58u;
            goto label_1f9e58;
        }
    }
    ctx->pc = 0x1F9B6Cu;
    // 0x1f9b6c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1f9b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f9b70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f9b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b74: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1f9b74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1f9b78: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1f9b78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1f9b7c: 0x27deffff  addiu       $fp, $fp, -0x1
    ctx->pc = 0x1f9b7cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x1f9b80: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1f9b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1f9b84: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9B84u;
    SET_GPR_U32(ctx, 31, 0x1F9B8Cu);
    ctx->pc = 0x1F9B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B84u;
    // 0x1f9b88: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9B84u, 0x1F9B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B8Cu;
label_1f9b8c:
    // 0x1f9b8c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f9b8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9b90:
    // 0x1f9b90: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1F9B90u;
    SET_GPR_U32(ctx, 31, 0x1F9B98u);
    ctx->pc = 0x1F9B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B90u;
    // 0x1f9b94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1F9B90u, 0x1F9B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B98u;
label_1f9b98:
    // 0x1f9b98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f9b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f9b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ba0: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9BA0u;
    SET_GPR_U32(ctx, 31, 0x1F9BA8u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9BA0u, 0x1F9BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9BA8u;
label_1f9ba8:
    // 0x1f9ba8: 0x34058038  ori         $a1, $zero, 0x8038
    ctx->pc = 0x1f9ba8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32824);
    // 0x1f9bac: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1f9bacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1f9bb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f9bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9bb4: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1F9BB4u;
    SET_GPR_U32(ctx, 31, 0x1F9BBCu);
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1F9BB4u, 0x1F9BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9BBCu;
label_1f9bbc:
    // 0x1f9bbc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1f9bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1f9bc0: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1f9bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1f9bc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f9bc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9bc8: 0x3c02fcc0  lui         $v0, 0xFCC0
    ctx->pc = 0x1f9bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64704 << 16));
    // 0x1f9bcc: 0x12183f  dsra32      $v1, $s2, 0
    ctx->pc = 0x1f9bccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1f9bd0: 0x2449024  and         $s2, $s2, $a0
    ctx->pc = 0x1f9bd0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x1f9bd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1f9bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f9bd8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1f9bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1f9bdc: 0x2439025  or          $s2, $s2, $v1
    ctx->pc = 0x1f9bdcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x1f9be0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1f9be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9be4: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F9BE4u;
    {
        const bool branch_taken_0x1f9be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BE4u;
        // 0x1f9be8: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9be4) {
            ctx->pc = 0x1F9C50u;
            goto label_1f9c50;
        }
    }
    ctx->pc = 0x1F9BECu;
    // 0x1f9bec: 0x34058028  ori         $a1, $zero, 0x8028
    ctx->pc = 0x1f9becu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32808);
    // 0x1f9bf0: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1f9bf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1f9bf4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9bf8: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1f9bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1f9bfc: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1F9BFCu;
    SET_GPR_U32(ctx, 31, 0x1F9C04u);
    ctx->pc = 0x1F9C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9BFCu;
    // 0x1f9c00: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1F9BFCu, 0x1F9C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9C04u;
label_1f9c04:
    // 0x1f9c04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f9c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f9c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c10: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9C10u;
    SET_GPR_U32(ctx, 31, 0x1F9C18u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9C10u, 0x1F9C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9C18u;
label_1f9c18:
    // 0x1f9c18: 0x1c4001e3  bgtz        $v0, . + 4 + (0x1E3 << 2)
    ctx->pc = 0x1F9C18u;
    {
        const bool branch_taken_0x1f9c18 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1F9C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C18u;
        // 0x1f9c1c: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c18) {
            ctx->pc = 0x1FA3A8u;
            goto label_1fa3a8;
        }
    }
    ctx->pc = 0x1F9C20u;
    // 0x1f9c20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f9c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c28: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1F9C28u;
    SET_GPR_U32(ctx, 31, 0x1F9C30u);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1F9C28u, 0x1F9C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9C30u;
label_1f9c30:
    // 0x1f9c30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f9c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f9c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c38: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9C38u;
    SET_GPR_U32(ctx, 31, 0x1F9C40u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9C38u, 0x1F9C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9C40u;
label_1f9c40:
    // 0x1f9c40: 0x44001d5  bltz        $v0, . + 4 + (0x1D5 << 2)
    ctx->pc = 0x1F9C40u;
    {
        const bool branch_taken_0x1f9c40 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1F9C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C40u;
        // 0x1f9c44: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c40) {
            ctx->pc = 0x1FA398u;
            goto label_1fa398;
        }
    }
    ctx->pc = 0x1F9C48u;
    // 0x1f9c48: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1F9C48u;
    {
        const bool branch_taken_0x1f9c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9c48) {
            ctx->pc = 0x1F9E58u;
            goto label_1f9e58;
        }
    }
    ctx->pc = 0x1F9C50u;
label_1f9c50:
    // 0x1f9c50: 0x1080003f  beqz        $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1F9C50u;
    {
        const bool branch_taken_0x1f9c50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C50u;
        // 0x1f9c54: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c50) {
            ctx->pc = 0x1F9D50u;
            goto label_1f9d50;
        }
    }
    ctx->pc = 0x1F9C58u;
    // 0x1f9c58: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x1f9c58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x1f9c5c: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1f9c5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1f9c60: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f9c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f9c64: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1f9c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1f9c68: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1f9c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1f9c6c: 0xdca55730  ld          $a1, 0x5730($a1)
    ctx->pc = 0x1f9c6cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 5), 22320)));
    // 0x1f9c70: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1F9C70u;
    SET_GPR_U32(ctx, 31, 0x1F9C78u);
    ctx->pc = 0x1F9C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9C70u;
    // 0x1f9c74: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1F9C70u, 0x1F9C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9C78u;
label_1f9c78:
    // 0x1f9c78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f9c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f9c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c80: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1F9C80u;
    SET_GPR_U32(ctx, 31, 0x1F9C88u);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1F9C80u, 0x1F9C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9C88u;
label_1f9c88:
    // 0x1f9c88: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1F9C88u;
    {
        const bool branch_taken_0x1f9c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C88u;
        // 0x1f9c8c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c88) {
            ctx->pc = 0x1F9CBCu;
            goto label_1f9cbc;
        }
    }
    ctx->pc = 0x1F9C90u;
label_1f9c90:
    // 0x1f9c90: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1f9c90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1f9c94: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1f9c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1f9c98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f9c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c9c: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9C9Cu;
    SET_GPR_U32(ctx, 31, 0x1F9CA4u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9C9Cu, 0x1F9CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9CA4u;
label_1f9ca4:
    // 0x1f9ca4: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1f9ca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1f9ca8: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1f9ca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1f9cac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f9cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cb0: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9CB0u;
    SET_GPR_U32(ctx, 31, 0x1F9CB8u);
    ctx->pc = 0x1F9CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9CB0u;
    // 0x1f9cb4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9CB0u, 0x1F9CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9CB8u;
label_1f9cb8:
    // 0x1f9cb8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f9cb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9cbc:
    // 0x1f9cbc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cc0: 0xc044464  jal         func_111190
    ctx->pc = 0x1F9CC0u;
    SET_GPR_U32(ctx, 31, 0x1F9CC8u);
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1F9CC0u, 0x1F9CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9CC8u;
label_1f9cc8:
    // 0x1f9cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ccc: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1F9CCCu;
    SET_GPR_U32(ctx, 31, 0x1F9CD4u);
    ctx->pc = 0x1F9CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9CCCu;
    // 0x1f9cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1F9CCCu, 0x1F9CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9CD4u;
label_1f9cd4:
    // 0x1f9cd4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f9cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cdc: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1F9CDCu;
    SET_GPR_U32(ctx, 31, 0x1F9CE4u);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1F9CDCu, 0x1F9CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9CE4u;
label_1f9ce4:
    // 0x1f9ce4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f9ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ce8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f9ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cec: 0x26020030  addiu       $v0, $s0, 0x30
    ctx->pc = 0x1f9cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1f9cf0: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x1f9cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f9cf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cf8: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9CF8u;
    SET_GPR_U32(ctx, 31, 0x1F9D00u);
    ctx->pc = 0x1F9CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9CF8u;
    // 0x1f9cfc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9CF8u, 0x1F9D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D00u;
label_1f9d00:
    // 0x1f9d00: 0x4400292  bltz        $v0, . + 4 + (0x292 << 2)
    ctx->pc = 0x1F9D00u;
    {
        const bool branch_taken_0x1f9d00 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1F9D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D00u;
        // 0x1f9d04: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9d00) {
            ctx->pc = 0x1FA74Cu;
            goto label_1fa74c;
        }
    }
    ctx->pc = 0x1F9D08u;
    // 0x1f9d08: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x1f9d08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1f9d0c: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1f9d0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1f9d10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f9d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d14: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1F9D14u;
    SET_GPR_U32(ctx, 31, 0x1F9D1Cu);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1F9D14u, 0x1F9D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D1Cu;
label_1f9d1c:
    // 0x1f9d1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f9d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f9d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d24: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9D24u;
    SET_GPR_U32(ctx, 31, 0x1F9D2Cu);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9D24u, 0x1F9D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D2Cu;
label_1f9d2c:
    // 0x1f9d2c: 0x4400099  bltz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x1F9D2Cu;
    {
        const bool branch_taken_0x1f9d2c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1F9D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D2Cu;
        // 0x1f9d30: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9d2c) {
            ctx->pc = 0x1F9F94u;
            goto label_1f9f94;
        }
    }
    ctx->pc = 0x1F9D34u;
    // 0x1f9d34: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1f9d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9d38: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1f9d38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1f9d3c: 0x264102a  slt         $v0, $s3, $a0
    ctx->pc = 0x1f9d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1f9d40: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1F9D40u;
    {
        const bool branch_taken_0x1f9d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D40u;
        // 0x1f9d44: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9d40) {
            ctx->pc = 0x1F9C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9c90;
        }
    }
    ctx->pc = 0x1F9D48u;
    // 0x1f9d48: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1F9D48u;
    {
        const bool branch_taken_0x1f9d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9d48) {
            ctx->pc = 0x1F9E58u;
            goto label_1f9e58;
        }
    }
    ctx->pc = 0x1F9D50u;
label_1f9d50:
    // 0x1f9d50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f9d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d54: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1f9d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f9d58: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1f9d58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1f9d5c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1f9d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1f9d60: 0xdc845730  ld          $a0, 0x5730($a0)
    ctx->pc = 0x1f9d60u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 4), 22320)));
    // 0x1f9d64: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9D64u;
    SET_GPR_U32(ctx, 31, 0x1F9D6Cu);
    ctx->pc = 0x1F9D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9D64u;
    // 0x1f9d68: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9D64u, 0x1F9D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D6Cu;
label_1f9d6c:
    // 0x1f9d6c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f9d6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9d70:
    // 0x1f9d70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d74: 0xc044464  jal         func_111190
    ctx->pc = 0x1F9D74u;
    SET_GPR_U32(ctx, 31, 0x1F9D7Cu);
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1F9D74u, 0x1F9D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D7Cu;
label_1f9d7c:
    // 0x1f9d7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d80: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1F9D80u;
    SET_GPR_U32(ctx, 31, 0x1F9D88u);
    ctx->pc = 0x1F9D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9D80u;
    // 0x1f9d84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1F9D80u, 0x1F9D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D88u;
label_1f9d88:
    // 0x1f9d88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f9d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d90: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1F9D90u;
    SET_GPR_U32(ctx, 31, 0x1F9D98u);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1F9D90u, 0x1F9D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D98u;
label_1f9d98:
    // 0x1f9d98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f9d98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d9c: 0x26020030  addiu       $v0, $s0, 0x30
    ctx->pc = 0x1f9d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1f9da0: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x1f9da0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f9da4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1f9da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9da8: 0x16640023  bne         $s3, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F9DA8u;
    {
        const bool branch_taken_0x1f9da8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        ctx->pc = 0x1F9DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9DA8u;
        // 0x1f9dac: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9da8) {
            ctx->pc = 0x1F9E38u;
            goto label_1f9e38;
        }
    }
    ctx->pc = 0x1F9DB0u;
    // 0x1f9db0: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x1f9db0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x1f9db4: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1f9db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1f9db8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f9db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9dbc: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1F9DBCu;
    SET_GPR_U32(ctx, 31, 0x1F9DC4u);
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1F9DBCu, 0x1F9DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9DC4u;
label_1f9dc4:
    // 0x1f9dc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9dc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f9dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9dcc: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9DCCu;
    SET_GPR_U32(ctx, 31, 0x1F9DD4u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9DCCu, 0x1F9DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9DD4u;
label_1f9dd4:
    // 0x1f9dd4: 0x1c40006f  bgtz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x1F9DD4u;
    {
        const bool branch_taken_0x1f9dd4 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1F9DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9DD4u;
        // 0x1f9dd8: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9dd4) {
            ctx->pc = 0x1F9F94u;
            goto label_1f9f94;
        }
    }
    ctx->pc = 0x1F9DDCu;
    // 0x1f9ddc: 0x3404ff80  ori         $a0, $zero, 0xFF80
    ctx->pc = 0x1f9ddcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x1f9de0: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1f9de0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1f9de4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f9de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9de8: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1F9DE8u;
    SET_GPR_U32(ctx, 31, 0x1F9DF0u);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1F9DE8u, 0x1F9DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9DF0u;
label_1f9df0:
    // 0x1f9df0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9df4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f9df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9df8: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9DF8u;
    SET_GPR_U32(ctx, 31, 0x1F9E00u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9DF8u, 0x1F9E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9E00u;
label_1f9e00:
    // 0x1f9e00: 0x4410015  bgez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F9E00u;
    {
        const bool branch_taken_0x1f9e00 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1F9E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E00u;
        // 0x1f9e04: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e00) {
            ctx->pc = 0x1F9E58u;
            goto label_1f9e58;
        }
    }
    ctx->pc = 0x1F9E08u;
    // 0x1f9e08: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1f9e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1f9e0c: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1f9e0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1f9e10:
    // 0x1f9e10: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x1f9e10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1f9e14: 0x0  nop
    ctx->pc = 0x1f9e14u;
    // NOP
    // 0x1f9e18: 0x0  nop
    ctx->pc = 0x1f9e18u;
    // NOP
    // 0x1f9e1c: 0x0  nop
    ctx->pc = 0x1f9e1cu;
    // NOP
    // 0x1f9e20: 0x0  nop
    ctx->pc = 0x1f9e20u;
    // NOP
    // 0x1f9e24: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F9E24u;
    {
        const bool branch_taken_0x1f9e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f9e24) {
            ctx->pc = 0x1F9E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9E24u;
            // 0x1f9e28: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9e10;
        }
    }
    ctx->pc = 0x1F9E2Cu;
    // 0x1f9e2c: 0x10000246  b           . + 4 + (0x246 << 2)
    ctx->pc = 0x1F9E2Cu;
    {
        const bool branch_taken_0x1f9e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E2Cu;
        // 0x1f9e30: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e2c) {
            ctx->pc = 0x1FA748u;
            goto label_1fa748;
        }
    }
    ctx->pc = 0x1F9E34u;
    // 0x1f9e34: 0x0  nop
    ctx->pc = 0x1f9e34u;
    // NOP
label_1f9e38:
    // 0x1f9e38: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1f9e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1f9e3c: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1f9e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1f9e40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f9e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9e44: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9E44u;
    SET_GPR_U32(ctx, 31, 0x1F9E4Cu);
    ctx->pc = 0x1F9E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9E44u;
    // 0x1f9e48: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9E44u, 0x1F9E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9E4Cu;
label_1f9e4c:
    // 0x1f9e4c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1F9E4Cu;
    {
        const bool branch_taken_0x1f9e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E4Cu;
        // 0x1f9e50: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e4c) {
            ctx->pc = 0x1F9D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9d70;
        }
    }
    ctx->pc = 0x1F9E54u;
    // 0x1f9e54: 0x0  nop
    ctx->pc = 0x1f9e54u;
    // NOP
label_1f9e58:
    // 0x1f9e58: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x1f9e58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9e5c: 0x8fbe002c  lw          $fp, 0x2C($sp)
    ctx->pc = 0x1f9e5cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1f9e60: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1f9e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1f9e64: 0x8fb50054  lw          $s5, 0x54($sp)
    ctx->pc = 0x1f9e64u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1f9e68:
    // 0x1f9e68: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1f9e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1f9e6c:
    // 0x1f9e6c: 0x460006a  bltz        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x1F9E6Cu;
    {
        const bool branch_taken_0x1f9e6c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1F9E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E6Cu;
        // 0x1f9e70: 0x2bc2000f  slti        $v0, $fp, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e6c) {
            ctx->pc = 0x1FA018u;
            goto label_1fa018;
        }
    }
    ctx->pc = 0x1F9E74u;
    // 0x1f9e74: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1F9E74u;
    {
        const bool branch_taken_0x1f9e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E74u;
        // 0x1f9e78: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e74) {
            ctx->pc = 0x1FA01Cu;
            goto label_1fa01c;
        }
    }
    ctx->pc = 0x1F9E7Cu;
    // 0x1f9e7c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1f9e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f9e80: 0x1e10c0  sll         $v0, $fp, 3
    ctx->pc = 0x1f9e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x1f9e84: 0x3c110027  lui         $s1, 0x27
    ctx->pc = 0x1f9e84u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
    // 0x1f9e88: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1f9e88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1f9e8c: 0xde315738  ld          $s1, 0x5738($s1)
    ctx->pc = 0x1f9e8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 17), 22328)));
    // 0x1f9e90: 0x4610015  bgez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F9E90u;
    {
        const bool branch_taken_0x1f9e90 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1F9E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E90u;
        // 0x1f9e94: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e90) {
            ctx->pc = 0x1F9EE8u;
            goto label_1f9ee8;
        }
    }
    ctx->pc = 0x1F9E98u;
    // 0x1f9e98: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1f9e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9e9c: 0x1c800012  bgtz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F9E9Cu;
    {
        const bool branch_taken_0x1f9e9c = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x1f9e9c) {
            ctx->pc = 0x1F9EE8u;
            goto label_1f9ee8;
        }
    }
    ctx->pc = 0x1F9EA4u;
    // 0x1f9ea4: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1f9ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1f9ea8: 0x480013b  bltz        $a0, . + 4 + (0x13B << 2)
    ctx->pc = 0x1F9EA8u;
    {
        const bool branch_taken_0x1f9ea8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1F9EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9EA8u;
        // 0x1f9eac: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9ea8) {
            ctx->pc = 0x1FA398u;
            goto label_1fa398;
        }
    }
    ctx->pc = 0x1F9EB0u;
    // 0x1f9eb0: 0x34058028  ori         $a1, $zero, 0x8028
    ctx->pc = 0x1f9eb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32808);
    // 0x1f9eb4: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1f9eb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1f9eb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f9eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ebc: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9EBCu;
    SET_GPR_U32(ctx, 31, 0x1F9EC4u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9EBCu, 0x1F9EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9EC4u;
label_1f9ec4:
    // 0x1f9ec4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ec8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f9ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ecc: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9ECCu;
    SET_GPR_U32(ctx, 31, 0x1F9ED4u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9ECCu, 0x1F9ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9ED4u;
label_1f9ed4:
    // 0x1f9ed4: 0x18400131  blez        $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x1F9ED4u;
    {
        const bool branch_taken_0x1f9ed4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1F9ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9ED4u;
        // 0x1f9ed8: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9ed4) {
            ctx->pc = 0x1FA39Cu;
            goto label_1fa39c;
        }
    }
    ctx->pc = 0x1F9EDCu;
    // 0x1f9edc: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x1F9EDCu;
    {
        const bool branch_taken_0x1f9edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9EDCu;
        // 0x1f9ee0: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9edc) {
            ctx->pc = 0x1FA3A8u;
            goto label_1fa3a8;
        }
    }
    ctx->pc = 0x1F9EE4u;
    // 0x1f9ee4: 0x0  nop
    ctx->pc = 0x1f9ee4u;
    // NOP
label_1f9ee8:
    // 0x1f9ee8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f9ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9eec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ef0: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1F9EF0u;
    SET_GPR_U32(ctx, 31, 0x1F9EF8u);
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1F9EF0u, 0x1F9EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9EF8u;
label_1f9ef8:
    // 0x1f9ef8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f9ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9efc: 0xc044464  jal         func_111190
    ctx->pc = 0x1F9EFCu;
    SET_GPR_U32(ctx, 31, 0x1F9F04u);
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1F9EFCu, 0x1F9F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F04u;
label_1f9f04:
    // 0x1f9f04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f08: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1F9F08u;
    SET_GPR_U32(ctx, 31, 0x1F9F10u);
    ctx->pc = 0x1F9F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9F08u;
    // 0x1f9f0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1F9F08u, 0x1F9F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F10u;
label_1f9f10:
    // 0x1f9f10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f9f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f9f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f18: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9F18u;
    SET_GPR_U32(ctx, 31, 0x1F9F20u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9F18u, 0x1F9F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F20u;
label_1f9f20:
    // 0x1f9f20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f9f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f9f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f28: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1F9F28u;
    SET_GPR_U32(ctx, 31, 0x1F9F30u);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1F9F28u, 0x1F9F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F30u;
label_1f9f30:
    // 0x1f9f30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f9f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f34: 0x26020030  addiu       $v0, $s0, 0x30
    ctx->pc = 0x1f9f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1f9f38: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x1f9f38u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f9f3c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1f9f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9f40: 0x16620027  bne         $s3, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F9F40u;
    {
        const bool branch_taken_0x1f9f40 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F9F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F40u;
        // 0x1f9f44: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f40) {
            ctx->pc = 0x1F9FE0u;
            goto label_1f9fe0;
        }
    }
    ctx->pc = 0x1F9F48u;
    // 0x1f9f48: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1f9f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f4c: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1F9F4Cu;
    SET_GPR_U32(ctx, 31, 0x1F9F54u);
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1F9F4Cu, 0x1F9F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F54u;
label_1f9f54:
    // 0x1f9f54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f9f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f9f58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f9f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f60: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9F60u;
    SET_GPR_U32(ctx, 31, 0x1F9F68u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9F60u, 0x1F9F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F68u;
label_1f9f68:
    // 0x1f9f68: 0x1c40000a  bgtz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F9F68u;
    {
        const bool branch_taken_0x1f9f68 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1F9F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F68u;
        // 0x1f9f6c: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f68) {
            ctx->pc = 0x1F9F94u;
            goto label_1f9f94;
        }
    }
    ctx->pc = 0x1F9F70u;
    // 0x1f9f70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f9f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f9f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9f78: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9F78u;
    SET_GPR_U32(ctx, 31, 0x1F9F80u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9F78u, 0x1F9F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F80u;
label_1f9f80:
    // 0x1f9f80: 0x144001f2  bnez        $v0, . + 4 + (0x1F2 << 2)
    ctx->pc = 0x1F9F80u;
    {
        const bool branch_taken_0x1f9f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F80u;
        // 0x1f9f84: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f80) {
            ctx->pc = 0x1FA74Cu;
            goto label_1fa74c;
        }
    }
    ctx->pc = 0x1F9F88u;
    // 0x1f9f88: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1f9f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1f9f8c: 0x104001ef  beqz        $v0, . + 4 + (0x1EF << 2)
    ctx->pc = 0x1F9F8Cu;
    {
        const bool branch_taken_0x1f9f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9F8Cu;
        // 0x1f9f90: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9f8c) {
            ctx->pc = 0x1FA74Cu;
            goto label_1fa74c;
        }
    }
    ctx->pc = 0x1F9F94u;
label_1f9f94:
    // 0x1f9f94: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1f9f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1f9f98: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1f9f98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1f9f9c: 0x0  nop
    ctx->pc = 0x1f9f9cu;
    // NOP
label_1f9fa0:
    // 0x1f9fa0: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x1f9fa0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1f9fa4: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F9FA4u;
    {
        const bool branch_taken_0x1f9fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F9FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9FA4u;
        // 0x1f9fa8: 0x92a40000  lbu         $a0, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9fa4) {
            ctx->pc = 0x1F9FD0u;
            goto label_1f9fd0;
        }
    }
    ctx->pc = 0x1F9FACu;
    // 0x1f9fac: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x1f9facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1f9fb0: 0x0  nop
    ctx->pc = 0x1f9fb0u;
    // NOP
    // 0x1f9fb4: 0x0  nop
    ctx->pc = 0x1f9fb4u;
    // NOP
    // 0x1f9fb8: 0x0  nop
    ctx->pc = 0x1f9fb8u;
    // NOP
    // 0x1f9fbc: 0x56a4fff8  bnel        $s5, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F9FBCu;
    {
        const bool branch_taken_0x1f9fbc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 4));
        if (branch_taken_0x1f9fbc) {
            ctx->pc = 0x1F9FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9FBCu;
            // 0x1f9fc0: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9FA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9fa0;
        }
    }
    ctx->pc = 0x1F9FC4u;
    // 0x1f9fc4: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1f9fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f9fc8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1f9fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9fcc: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1f9fccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_1f9fd0:
    // 0x1f9fd0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1f9fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f9fd4: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x1f9fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f9fd8: 0x100001db  b           . + 4 + (0x1DB << 2)
    ctx->pc = 0x1F9FD8u;
    {
        const bool branch_taken_0x1f9fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9FD8u;
        // 0x1f9fdc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9fd8) {
            ctx->pc = 0x1FA748u;
            goto label_1fa748;
        }
    }
    ctx->pc = 0x1F9FE0u;
label_1f9fe0:
    // 0x1f9fe0: 0x34048048  ori         $a0, $zero, 0x8048
    ctx->pc = 0x1f9fe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1f9fe4: 0x423fc  dsll32      $a0, $a0, 15
    ctx->pc = 0x1f9fe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 15));
    // 0x1f9fe8: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1F9FE8u;
    SET_GPR_U32(ctx, 31, 0x1F9FF0u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1F9FE8u, 0x1F9FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9FF0u;
label_1f9ff0:
    // 0x1f9ff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f9ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ff4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f9ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ff8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f9ff8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ffc: 0xc044422  jal         func_111088
    ctx->pc = 0x1F9FFCu;
    SET_GPR_U32(ctx, 31, 0x1FA004u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1F9FFCu, 0x1FA004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA004u;
label_1fa004:
    // 0x1fa004: 0x104001d0  beqz        $v0, . + 4 + (0x1D0 << 2)
    ctx->pc = 0x1FA004u;
    {
        const bool branch_taken_0x1fa004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA004u;
        // 0x1fa008: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa004) {
            ctx->pc = 0x1FA748u;
            goto label_1fa748;
        }
    }
    ctx->pc = 0x1FA00Cu;
    // 0x1fa00c: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1FA00Cu;
    {
        const bool branch_taken_0x1fa00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa00c) {
            ctx->pc = 0x1F9EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9ee8;
        }
    }
    ctx->pc = 0x1FA014u;
    // 0x1fa014: 0x0  nop
    ctx->pc = 0x1fa014u;
    // NOP
label_1fa018:
    // 0x1fa018: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1fa018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1fa01c:
    // 0x1fa01c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x1fa01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1fa020: 0x8fb10018  lw          $s1, 0x18($sp)
    ctx->pc = 0x1fa020u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fa024: 0x28560002  slti        $s6, $v0, 0x2
    ctx->pc = 0x1fa024u;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fa028: 0x8fb2001c  lw          $s2, 0x1C($sp)
    ctx->pc = 0x1fa028u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1fa02c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1fa02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1fa030: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1FA030u;
    {
        const bool branch_taken_0x1fa030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA030u;
        // 0x1fa034: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa030) {
            ctx->pc = 0x1FA0D4u;
            goto label_1fa0d4;
        }
    }
    ctx->pc = 0x1FA038u;
    // 0x1fa038: 0x52c00009  beql        $s6, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA038u;
    {
        const bool branch_taken_0x1fa038 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa038) {
            ctx->pc = 0x1FA03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA038u;
            // 0x1fa03c: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA060u;
            goto label_1fa060;
        }
    }
    ctx->pc = 0x1FA040u;
    // 0x1fa040: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1fa040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fa044: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FA044u;
    {
        const bool branch_taken_0x1fa044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA044u;
        // 0x1fa048: 0x24730433  addiu       $s3, $v1, 0x433 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1075));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa044) {
            ctx->pc = 0x1FA0ACu;
            goto label_1fa0ac;
        }
    }
    ctx->pc = 0x1FA04Cu;
    // 0x1fa04c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1fa04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fa050: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x1fa050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1fa054: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1FA054u;
    {
        const bool branch_taken_0x1fa054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA054u;
        // 0x1fa058: 0x439823  subu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa054) {
            ctx->pc = 0x1FA0ACu;
            goto label_1fa0ac;
        }
    }
    ctx->pc = 0x1FA05Cu;
    // 0x1fa05c: 0x0  nop
    ctx->pc = 0x1fa05cu;
    // NOP
label_1fa060:
    // 0x1fa060: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1fa060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1fa064: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x1fa064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1fa068: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x1fa068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1fa06c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA06Cu;
    {
        const bool branch_taken_0x1fa06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA06Cu;
        // 0x1fa070: 0x909023  subu        $s2, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa06c) {
            ctx->pc = 0x1FA094u;
            goto label_1fa094;
        }
    }
    ctx->pc = 0x1FA074u;
    // 0x1fa074: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1fa074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1fa078: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fa078u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa07c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1fa07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1fa080: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x1fa080u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1fa084: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1fa084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1fa088: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1fa088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1fa08c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1fa08cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1fa090: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x1fa090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
label_1fa094:
    // 0x1fa094: 0x8fb30020  lw          $s3, 0x20($sp)
    ctx->pc = 0x1fa094u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fa098: 0x6610005  bgez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA098u;
    {
        const bool branch_taken_0x1fa098 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x1FA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA098u;
        // 0x1fa09c: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa098) {
            ctx->pc = 0x1FA0B0u;
            goto label_1fa0b0;
        }
    }
    ctx->pc = 0x1FA0A0u;
    // 0x1fa0a0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1fa0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fa0a4: 0x938823  subu        $s1, $a0, $s3
    ctx->pc = 0x1fa0a4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1fa0a8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fa0a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fa0ac:
    // 0x1fa0ac: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1fa0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1fa0b0:
    // 0x1fa0b0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa0b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1fa0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa0b8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1fa0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1fa0bc: 0xc07f2da  jal         func_1FCB68
    ctx->pc = 0x1FA0BCu;
    SET_GPR_U32(ctx, 31, 0x1FA0C4u);
    ctx->pc = 0x1FA0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA0BCu;
    // 0x1fa0c0: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCB68u, 0x1FA0BCu, 0x1FA0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA0C4u;
label_1fa0c4:
    // 0x1fa0c4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1fa0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fa0c8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1fa0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1fa0cc: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1fa0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1fa0d0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1fa0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_1fa0d4:
    // 0x1fa0d4: 0x1a20000d  blez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1FA0D4u;
    {
        const bool branch_taken_0x1fa0d4 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1FA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA0D4u;
        // 0x1fa0d8: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa0d4) {
            ctx->pc = 0x1FA10Cu;
            goto label_1fa10c;
        }
    }
    ctx->pc = 0x1FA0DCu;
    // 0x1fa0dc: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1fa0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fa0e0: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FA0E0u;
    {
        const bool branch_taken_0x1fa0e0 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1FA0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA0E0u;
        // 0x1fa0e4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa0e0) {
            ctx->pc = 0x1FA10Cu;
            goto label_1fa10c;
        }
    }
    ctx->pc = 0x1FA0E8u;
    // 0x1fa0e8: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x1fa0e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1fa0ec: 0x222980b  movn        $s3, $s1, $v0
    ctx->pc = 0x1fa0ecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
    // 0x1fa0f0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1fa0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fa0f4: 0x932023  subu        $a0, $a0, $s3
    ctx->pc = 0x1fa0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1fa0f8: 0x2338823  subu        $s1, $s1, $s3
    ctx->pc = 0x1fa0f8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1fa0fc: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1fa0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1fa100: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x1fa100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x1fa104: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1fa104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1fa108: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1fa108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1fa10c:
    // 0x1fa10c: 0x18600023  blez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1FA10Cu;
    {
        const bool branch_taken_0x1fa10c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1FA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA10Cu;
        // 0x1fa110: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa10c) {
            ctx->pc = 0x1FA19Cu;
            goto label_1fa19c;
        }
    }
    ctx->pc = 0x1FA114u;
    // 0x1fa114: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x1fa114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1fa118: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FA118u;
    {
        const bool branch_taken_0x1fa118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA118u;
        // 0x1fa11c: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa118) {
            ctx->pc = 0x1FA188u;
            goto label_1fa188;
        }
    }
    ctx->pc = 0x1FA120u;
    // 0x1fa120: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FA120u;
    {
        const bool branch_taken_0x1fa120 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1FA124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA120u;
        // 0x1fa124: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa120) {
            ctx->pc = 0x1FA164u;
            goto label_1fa164;
        }
    }
    ctx->pc = 0x1FA128u;
    // 0x1fa128: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1fa128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1fa12c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa130: 0xc07f36c  jal         func_1FCDB0
    ctx->pc = 0x1FA130u;
    SET_GPR_U32(ctx, 31, 0x1FA138u);
    ctx->pc = 0x1FA134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA130u;
    // 0x1fa134: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCDB0u, 0x1FA130u, 0x1FA138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA138u;
label_1fa138:
    // 0x1fa138: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa13c: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1fa13cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa140: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fa140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa144: 0xc07f2e8  jal         func_1FCBA0
    ctx->pc = 0x1FA144u;
    SET_GPR_U32(ctx, 31, 0x1FA14Cu);
    ctx->pc = 0x1FA148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA144u;
    // 0x1fa148: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCBA0u, 0x1FA144u, 0x1FA14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA14Cu;
label_1fa14c:
    // 0x1fa14c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa150: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1fa150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa154: 0xc07f1f0  jal         func_1FC7C0
    ctx->pc = 0x1FA154u;
    SET_GPR_U32(ctx, 31, 0x1FA15Cu);
    ctx->pc = 0x1FA158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA154u;
    // 0x1fa158: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7C0u, 0x1FA154u, 0x1FA15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA15Cu;
label_1fa15c:
    // 0x1fa15c: 0xafb00044  sw          $s0, 0x44($sp)
    ctx->pc = 0x1fa15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 16));
    // 0x1fa160: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1fa160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1fa164:
    // 0x1fa164: 0x528023  subu        $s0, $v0, $s2
    ctx->pc = 0x1fa164u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1fa168: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1FA168u;
    {
        const bool branch_taken_0x1fa168 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa168) {
            ctx->pc = 0x1FA16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA168u;
            // 0x1fa16c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA19Cu;
            goto label_1fa19c;
        }
    }
    ctx->pc = 0x1FA170u;
    // 0x1fa170: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1fa170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa174: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fa174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa178: 0xc07f36c  jal         func_1FCDB0
    ctx->pc = 0x1FA178u;
    SET_GPR_U32(ctx, 31, 0x1FA180u);
    ctx->pc = 0x1FA17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA178u;
    // 0x1fa17c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCDB0u, 0x1FA178u, 0x1FA180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA180u;
label_1fa180:
    // 0x1fa180: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA180u;
    {
        const bool branch_taken_0x1fa180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA180u;
        // 0x1fa184: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa180) {
            ctx->pc = 0x1FA198u;
            goto label_1fa198;
        }
    }
    ctx->pc = 0x1FA188u;
label_1fa188:
    // 0x1fa188: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa18c: 0xc07f36c  jal         func_1FCDB0
    ctx->pc = 0x1FA18Cu;
    SET_GPR_U32(ctx, 31, 0x1FA194u);
    ctx->pc = 0x1FA190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA18Cu;
    // 0x1fa190: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCDB0u, 0x1FA18Cu, 0x1FA194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA194u;
label_1fa194:
    // 0x1fa194: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1fa194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_1fa198:
    // 0x1fa198: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1fa19c:
    // 0x1fa19c: 0xc07f2da  jal         func_1FCB68
    ctx->pc = 0x1FA19Cu;
    SET_GPR_U32(ctx, 31, 0x1FA1A4u);
    ctx->pc = 0x1FA1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA19Cu;
    // 0x1fa1a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCB68u, 0x1FA19Cu, 0x1FA1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA1A4u;
label_1fa1a4:
    // 0x1fa1a4: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1fa1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1fa1a8: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA1A8u;
    {
        const bool branch_taken_0x1fa1a8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1FA1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA1A8u;
        // 0x1fa1ac: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa1a8) {
            ctx->pc = 0x1FA1C4u;
            goto label_1fa1c4;
        }
    }
    ctx->pc = 0x1FA1B0u;
    // 0x1fa1b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fa1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa1b4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa1b8: 0xc07f36c  jal         func_1FCDB0
    ctx->pc = 0x1FA1B8u;
    SET_GPR_U32(ctx, 31, 0x1FA1C0u);
    ctx->pc = 0x1FA1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA1B8u;
    // 0x1fa1bc: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCDB0u, 0x1FA1B8u, 0x1FA1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA1C0u;
label_1fa1c0:
    // 0x1fa1c0: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1fa1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_1fa1c4:
    // 0x1fa1c4: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FA1C4u;
    {
        const bool branch_taken_0x1fa1c4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA1C4u;
        // 0x1fa1c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa1c4) {
            ctx->pc = 0x1FA20Cu;
            goto label_1fa20c;
        }
    }
    ctx->pc = 0x1FA1CCu;
    // 0x1fa1cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fa1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fa1d0: 0x2133a  dsrl        $v0, $v0, 12
    ctx->pc = 0x1fa1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 12);
    // 0x1fa1d4: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x1fa1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x1fa1d8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1FA1D8u;
    {
        const bool branch_taken_0x1fa1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA1D8u;
        // 0x1fa1dc: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa1d8) {
            ctx->pc = 0x1FA210u;
            goto label_1fa210;
        }
    }
    ctx->pc = 0x1FA1E0u;
    // 0x1fa1e0: 0x14103f  dsra32      $v0, $s4, 0
    ctx->pc = 0x1fa1e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x1fa1e4: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x1fa1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x1fa1e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1fa1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1fa1ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA1ECu;
    {
        const bool branch_taken_0x1fa1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA1ECu;
        // 0x1fa1f0: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa1ec) {
            ctx->pc = 0x1FA20Cu;
            goto label_1fa20c;
        }
    }
    ctx->pc = 0x1FA1F4u;
    // 0x1fa1f4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1fa1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa1f8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1fa1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fa1fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1fa1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1fa200: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1fa200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1fa204: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1fa204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1fa208: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1fa208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_1fa20c:
    // 0x1fa20c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1fa20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1fa210:
    // 0x1fa210: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA210u;
    {
        const bool branch_taken_0x1fa210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA210u;
        // 0x1fa214: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa210) {
            ctx->pc = 0x1FA238u;
            goto label_1fa238;
        }
    }
    ctx->pc = 0x1FA218u;
    // 0x1fa218: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1fa218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1fa21c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fa21cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fa220: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fa220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fa224: 0xc07f28a  jal         func_1FCA28
    ctx->pc = 0x1FA224u;
    SET_GPR_U32(ctx, 31, 0x1FA22Cu);
    ctx->pc = 0x1FA228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA224u;
    // 0x1fa228: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCA28u, 0x1FA224u, 0x1FA22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA22Cu;
label_1fa22c:
    // 0x1fa22c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1fa22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fa230: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA230u;
    {
        const bool branch_taken_0x1fa230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA230u;
        // 0x1fa234: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa230) {
            ctx->pc = 0x1FA240u;
            goto label_1fa240;
        }
    }
    ctx->pc = 0x1FA238u;
label_1fa238:
    // 0x1fa238: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1fa238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fa23c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1fa23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1fa240:
    // 0x1fa240: 0x3053001f  andi        $s3, $v0, 0x1F
    ctx->pc = 0x1fa240u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1fa244: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FA244u;
    {
        const bool branch_taken_0x1fa244 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA244u;
        // 0x1fa248: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa244) {
            ctx->pc = 0x1FA250u;
            goto label_1fa250;
        }
    }
    ctx->pc = 0x1FA24Cu;
    // 0x1fa24c: 0x539823  subu        $s3, $v0, $s3
    ctx->pc = 0x1fa24cu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1fa250:
    // 0x1fa250: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x1fa250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1fa254: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FA254u;
    {
        const bool branch_taken_0x1fa254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA254u;
        // 0x1fa258: 0x2a620004  slti        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa254) {
            ctx->pc = 0x1FA280u;
            goto label_1fa280;
        }
    }
    ctx->pc = 0x1FA25Cu;
    // 0x1fa25c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1fa25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fa260: 0x2673fffc  addiu       $s3, $s3, -0x4
    ctx->pc = 0x1fa260u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x1fa264: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1fa264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fa268: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x1fa268u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1fa26c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1fa26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1fa270: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1fa270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1fa274: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1fa274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1fa278: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FA278u;
    {
        const bool branch_taken_0x1fa278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA278u;
        // 0x1fa27c: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa278) {
            ctx->pc = 0x1FA2A8u;
            goto label_1fa2a8;
        }
    }
    ctx->pc = 0x1FA280u;
label_1fa280:
    // 0x1fa280: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FA280u;
    {
        const bool branch_taken_0x1fa280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA280u;
        // 0x1fa284: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa280) {
            ctx->pc = 0x1FA2ACu;
            goto label_1fa2ac;
        }
    }
    ctx->pc = 0x1FA288u;
    // 0x1fa288: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1fa288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fa28c: 0x2673001c  addiu       $s3, $s3, 0x1C
    ctx->pc = 0x1fa28cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    // 0x1fa290: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1fa290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fa294: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x1fa294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1fa298: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x1fa298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1fa29c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1fa29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1fa2a0: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x1fa2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x1fa2a4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1fa2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_1fa2a8:
    // 0x1fa2a8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1fa2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1fa2ac:
    // 0x1fa2ac: 0x58600007  blezl       $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA2ACu;
    {
        const bool branch_taken_0x1fa2ac = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1fa2ac) {
            ctx->pc = 0x1FA2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA2ACu;
            // 0x1fa2b0: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA2CCu;
            goto label_1fa2cc;
        }
    }
    ctx->pc = 0x1FA2B4u;
    // 0x1fa2b4: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1fa2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa2b8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1fa2b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa2bc: 0xc07f3ac  jal         func_1FCEB0
    ctx->pc = 0x1FA2BCu;
    SET_GPR_U32(ctx, 31, 0x1FA2C4u);
    ctx->pc = 0x1FA2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA2BCu;
    // 0x1fa2c0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCEB0u, 0x1FA2BCu, 0x1FA2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA2C4u;
label_1fa2c4:
    // 0x1fa2c4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1fa2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1fa2c8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1fa2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1fa2cc:
    // 0x1fa2cc: 0x18800007  blez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA2CCu;
    {
        const bool branch_taken_0x1fa2cc = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1FA2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA2CCu;
        // 0x1fa2d0: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa2cc) {
            ctx->pc = 0x1FA2ECu;
            goto label_1fa2ec;
        }
    }
    ctx->pc = 0x1FA2D4u;
    // 0x1fa2d4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1fa2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fa2d8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1fa2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa2dc: 0xc07f3ac  jal         func_1FCEB0
    ctx->pc = 0x1FA2DCu;
    SET_GPR_U32(ctx, 31, 0x1FA2E4u);
    ctx->pc = 0x1FA2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA2DCu;
    // 0x1fa2e0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCEB0u, 0x1FA2DCu, 0x1FA2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA2E4u;
label_1fa2e4:
    // 0x1fa2e4: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1fa2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1fa2e8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1fa2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1fa2ec:
    // 0x1fa2ec: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1FA2ECu;
    {
        const bool branch_taken_0x1fa2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA2ECu;
        // 0x1fa2f0: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa2ec) {
            ctx->pc = 0x1FA348u;
            goto label_1fa348;
        }
    }
    ctx->pc = 0x1FA2F4u;
    // 0x1fa2f4: 0xc07f402  jal         func_1FD008
    ctx->pc = 0x1FA2F4u;
    SET_GPR_U32(ctx, 31, 0x1FA2FCu);
    ctx->pc = 0x1FA2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA2F4u;
    // 0x1fa2f8: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD008u, 0x1FA2F4u, 0x1FA2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA2FCu;
label_1fa2fc:
    // 0x1fa2fc: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FA2FCu;
    {
        const bool branch_taken_0x1fa2fc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1fa2fc) {
            ctx->pc = 0x1FA300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA2FCu;
            // 0x1fa300: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA34Cu;
            goto label_1fa34c;
        }
    }
    ctx->pc = 0x1FA304u;
    // 0x1fa304: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1fa304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa308: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa30c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1fa30cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fa310: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FA310u;
    SET_GPR_U32(ctx, 31, 0x1FA318u);
    ctx->pc = 0x1FA314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA310u;
    // 0x1fa314: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7F0u, 0x1FA310u, 0x1FA318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA318u;
label_1fa318:
    // 0x1fa318: 0x27deffff  addiu       $fp, $fp, -0x1
    ctx->pc = 0x1fa318u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x1fa31c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1fa31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1fa320: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA320u;
    {
        const bool branch_taken_0x1fa320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA320u;
        // 0x1fa324: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa320) {
            ctx->pc = 0x1FA340u;
            goto label_1fa340;
        }
    }
    ctx->pc = 0x1FA328u;
    // 0x1fa328: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1fa328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1fa32c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa330: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1fa330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fa334: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FA334u;
    SET_GPR_U32(ctx, 31, 0x1FA33Cu);
    ctx->pc = 0x1FA338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA334u;
    // 0x1fa338: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7F0u, 0x1FA334u, 0x1FA33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA33Cu;
label_1fa33c:
    // 0x1fa33c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1fa33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1fa340:
    // 0x1fa340: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1fa340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fa344: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1fa344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_1fa348:
    // 0x1fa348: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1fa348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1fa34c:
    // 0x1fa34c: 0x1c40001c  bgtz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1FA34Cu;
    {
        const bool branch_taken_0x1fa34c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1FA350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA34Cu;
        // 0x1fa350: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa34c) {
            ctx->pc = 0x1FA3C0u;
            goto label_1fa3c0;
        }
    }
    ctx->pc = 0x1FA354u;
    // 0x1fa354: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1fa354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fa358: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1fa358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fa35c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1FA35Cu;
    {
        const bool branch_taken_0x1fa35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa35c) {
            ctx->pc = 0x1FA3C0u;
            goto label_1fa3c0;
        }
    }
    ctx->pc = 0x1FA364u;
    // 0x1fa364: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1fa364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fa368: 0x480000b  bltz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FA368u;
    {
        const bool branch_taken_0x1fa368 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1FA36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA368u;
        // 0x1fa36c: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa368) {
            ctx->pc = 0x1FA398u;
            goto label_1fa398;
        }
    }
    ctx->pc = 0x1FA370u;
    // 0x1fa370: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa374: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1fa374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1fa378: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FA378u;
    SET_GPR_U32(ctx, 31, 0x1FA380u);
    ctx->pc = 0x1FA37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA378u;
    // 0x1fa37c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7F0u, 0x1FA378u, 0x1FA380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA380u;
label_1fa380:
    // 0x1fa380: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1fa380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa384: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fa384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa388: 0xc07f402  jal         func_1FD008
    ctx->pc = 0x1FA388u;
    SET_GPR_U32(ctx, 31, 0x1FA390u);
    ctx->pc = 0x1FA38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA388u;
    // 0x1fa38c: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD008u, 0x1FA388u, 0x1FA390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA390u;
label_1fa390:
    // 0x1fa390: 0x5c400005  bgtzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA390u;
    {
        const bool branch_taken_0x1fa390 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1fa390) {
            ctx->pc = 0x1FA394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA390u;
            // 0x1fa394: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA3A8u;
            goto label_1fa3a8;
        }
    }
    ctx->pc = 0x1FA398u;
label_1fa398:
    // 0x1fa398: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1fa398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1fa39c:
    // 0x1fa39c: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x1FA39Cu;
    {
        const bool branch_taken_0x1fa39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA39Cu;
        // 0x1fa3a0: 0x2f027  nor         $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa39c) {
            ctx->pc = 0x1FA70Cu;
            goto label_1fa70c;
        }
    }
    ctx->pc = 0x1FA3A4u;
    // 0x1fa3a4: 0x0  nop
    ctx->pc = 0x1fa3a4u;
    // NOP
label_1fa3a8:
    // 0x1fa3a8: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x1fa3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1fa3ac: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1fa3acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1fa3b0: 0x24750001  addiu       $s5, $v1, 0x1
    ctx->pc = 0x1fa3b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1fa3b4: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x1FA3B4u;
    {
        const bool branch_taken_0x1fa3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA3B4u;
        // 0x1fa3b8: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa3b4) {
            ctx->pc = 0x1FA70Cu;
            goto label_1fa70c;
        }
    }
    ctx->pc = 0x1FA3BCu;
    // 0x1fa3bc: 0x0  nop
    ctx->pc = 0x1fa3bcu;
    // NOP
label_1fa3c0:
    // 0x1fa3c0: 0x1080009a  beqz        $a0, . + 4 + (0x9A << 2)
    ctx->pc = 0x1FA3C0u;
    {
        const bool branch_taken_0x1fa3c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA3C0u;
        // 0x1fa3c4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa3c0) {
            ctx->pc = 0x1FA62Cu;
            goto label_1fa62c;
        }
    }
    ctx->pc = 0x1FA3C8u;
    // 0x1fa3c8: 0x1a200007  blez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA3C8u;
    {
        const bool branch_taken_0x1fa3c8 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x1FA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA3C8u;
        // 0x1fa3cc: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa3c8) {
            ctx->pc = 0x1FA3E8u;
            goto label_1fa3e8;
        }
    }
    ctx->pc = 0x1FA3D0u;
    // 0x1fa3d0: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1fa3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1fa3d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fa3d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa3d8: 0xc07f3ac  jal         func_1FCEB0
    ctx->pc = 0x1FA3D8u;
    SET_GPR_U32(ctx, 31, 0x1FA3E0u);
    ctx->pc = 0x1FA3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA3D8u;
    // 0x1fa3dc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCEB0u, 0x1FA3D8u, 0x1FA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA3E0u;
label_1fa3e0:
    // 0x1fa3e0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1fa3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1fa3e4: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1fa3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1fa3e8:
    // 0x1fa3e8: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FA3E8u;
    {
        const bool branch_taken_0x1fa3e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA3E8u;
        // 0x1fa3ec: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa3e8) {
            ctx->pc = 0x1FA430u;
            goto label_1fa430;
        }
    }
    ctx->pc = 0x1FA3F0u;
    // 0x1fa3f0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1fa3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fa3f4: 0xc07f1c6  jal         func_1FC718
    ctx->pc = 0x1FA3F4u;
    SET_GPR_U32(ctx, 31, 0x1FA3FCu);
    ctx->pc = 0x1FA3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA3F4u;
    // 0x1fa3f8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC718u, 0x1FA3F4u, 0x1FA3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA3FCu;
label_1fa3fc:
    // 0x1fa3fc: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1fa3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1fa400: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x1fa400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1fa404: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1fa404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1fa408: 0x2465000c  addiu       $a1, $v1, 0xC
    ctx->pc = 0x1fa408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1fa40c: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x1fa40cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1fa410: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1fa410u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1fa414: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x1FA414u;
    SET_GPR_U32(ctx, 31, 0x1FA41Cu);
    ctx->pc = 0x1FA418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA414u;
    // 0x1fa418: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x1FA414u, 0x1FA41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA41Cu;
label_1fa41c:
    // 0x1fa41c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa420: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1fa420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1fa424: 0xc07f3ac  jal         func_1FCEB0
    ctx->pc = 0x1FA424u;
    SET_GPR_U32(ctx, 31, 0x1FA42Cu);
    ctx->pc = 0x1FA428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA424u;
    // 0x1fa428: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCEB0u, 0x1FA424u, 0x1FA42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA42Cu;
label_1fa42c:
    // 0x1fa42c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1fa42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1fa430:
    // 0x1fa430: 0x14103c  dsll32      $v0, $s4, 0
    ctx->pc = 0x1fa430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1fa434: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1fa434u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1fa438: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1fa438u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa43c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1FA43Cu;
    {
        const bool branch_taken_0x1fa43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA43Cu;
        // 0x1fa440: 0x30560001  andi        $s6, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa43c) {
            ctx->pc = 0x1FA4C0u;
            goto label_1fa4c0;
        }
    }
    ctx->pc = 0x1FA444u;
    // 0x1fa444: 0x0  nop
    ctx->pc = 0x1fa444u;
    // NOP
label_1fa448:
    // 0x1fa448: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1fa448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa44c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa450: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1fa450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fa454: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FA454u;
    SET_GPR_U32(ctx, 31, 0x1FA45Cu);
    ctx->pc = 0x1FA458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA454u;
    // 0x1fa458: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7F0u, 0x1FA454u, 0x1FA45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA45Cu;
label_1fa45c:
    // 0x1fa45c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1fa45cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1fa460: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1fa460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1fa464: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1fa464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1fa468: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA468u;
    {
        const bool branch_taken_0x1fa468 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FA46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA468u;
        // 0x1fa46c: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa468) {
            ctx->pc = 0x1FA490u;
            goto label_1fa490;
        }
    }
    ctx->pc = 0x1FA470u;
    // 0x1fa470: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fa470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa474: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa478: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1fa478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fa47c: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FA47Cu;
    SET_GPR_U32(ctx, 31, 0x1FA484u);
    ctx->pc = 0x1FA480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA47Cu;
    // 0x1fa480: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7F0u, 0x1FA47Cu, 0x1FA484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA484u;
label_1fa484:
    // 0x1fa484: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1fa484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1fa488: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FA488u;
    {
        const bool branch_taken_0x1fa488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA488u;
        // 0x1fa48c: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa488) {
            ctx->pc = 0x1FA4BCu;
            goto label_1fa4bc;
        }
    }
    ctx->pc = 0x1FA490u;
label_1fa490:
    // 0x1fa490: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1fa490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fa494: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fa494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa498: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FA498u;
    SET_GPR_U32(ctx, 31, 0x1FA4A0u);
    ctx->pc = 0x1FA49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA498u;
    // 0x1fa49c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7F0u, 0x1FA498u, 0x1FA4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA4A0u;
label_1fa4a0:
    // 0x1fa4a0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4a4: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1fa4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1fa4a8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1fa4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fa4ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fa4acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4b0: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FA4B0u;
    SET_GPR_U32(ctx, 31, 0x1FA4B8u);
    ctx->pc = 0x1FA4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA4B0u;
    // 0x1fa4b4: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7F0u, 0x1FA4B0u, 0x1FA4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA4B8u;
label_1fa4b8:
    // 0x1fa4b8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1fa4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1fa4bc:
    // 0x1fa4bc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1fa4bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1fa4c0:
    // 0x1fa4c0: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1fa4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa4c4: 0xc07e4c4  jal         func_1F9310
    ctx->pc = 0x1FA4C4u;
    SET_GPR_U32(ctx, 31, 0x1FA4CCu);
    ctx->pc = 0x1FA4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA4C4u;
    // 0x1fa4c8: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9310u, 0x1FA4C4u, 0x1FA4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA4CCu;
label_1fa4cc:
    // 0x1fa4cc: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1fa4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa4d0: 0x24540030  addiu       $s4, $v0, 0x30
    ctx->pc = 0x1fa4d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1fa4d4: 0xc07f402  jal         func_1FD008
    ctx->pc = 0x1FA4D4u;
    SET_GPR_U32(ctx, 31, 0x1FA4DCu);
    ctx->pc = 0x1FA4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA4D4u;
    // 0x1fa4d8: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD008u, 0x1FA4D4u, 0x1FA4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA4DCu;
label_1fa4dc:
    // 0x1fa4dc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4e0: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1fa4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fa4e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4e8: 0xc07f41c  jal         func_1FD070
    ctx->pc = 0x1FA4E8u;
    SET_GPR_U32(ctx, 31, 0x1FA4F0u);
    ctx->pc = 0x1FA4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA4E8u;
    // 0x1fa4ec: 0x8fa6004c  lw          $a2, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD070u, 0x1FA4E8u, 0x1FA4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA4F0u;
label_1fa4f0:
    // 0x1fa4f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fa4f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4f4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1fa4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1fa4f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA4F8u;
    {
        const bool branch_taken_0x1fa4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA4F8u;
        // 0x1fa4fc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa4f8) {
            ctx->pc = 0x1FA510u;
            goto label_1fa510;
        }
    }
    ctx->pc = 0x1FA500u;
    // 0x1fa500: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1fa500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa504: 0xc07f402  jal         func_1FD008
    ctx->pc = 0x1FA504u;
    SET_GPR_U32(ctx, 31, 0x1FA50Cu);
    ctx->pc = 0x1FA508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA504u;
    // 0x1fa508: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD008u, 0x1FA504u, 0x1FA50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA50Cu;
label_1fa50c:
    // 0x1fa50c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fa50cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fa510:
    // 0x1fa510: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1fa510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa514: 0xc07f1f0  jal         func_1FC7C0
    ctx->pc = 0x1FA514u;
    SET_GPR_U32(ctx, 31, 0x1FA51Cu);
    ctx->pc = 0x1FA518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA514u;
    // 0x1fa518: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7C0u, 0x1FA514u, 0x1FA51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA51Cu;
label_1fa51c:
    // 0x1fa51c: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1FA51Cu;
    {
        const bool branch_taken_0x1fa51c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA51Cu;
        // 0x1fa520: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa51c) {
            ctx->pc = 0x1FA548u;
            goto label_1fa548;
        }
    }
    ctx->pc = 0x1FA524u;
    // 0x1fa524: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FA524u;
    {
        const bool branch_taken_0x1fa524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa524) {
            ctx->pc = 0x1FA548u;
            goto label_1fa548;
        }
    }
    ctx->pc = 0x1FA52Cu;
    // 0x1fa52c: 0x16c00006  bnez        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA52Cu;
    {
        const bool branch_taken_0x1fa52c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA52Cu;
        // 0x1fa530: 0x24040039  addiu       $a0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa52c) {
            ctx->pc = 0x1FA548u;
            goto label_1fa548;
        }
    }
    ctx->pc = 0x1FA534u;
    // 0x1fa534: 0x12840029  beq         $s4, $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1FA534u;
    {
        const bool branch_taken_0x1fa534 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        ctx->pc = 0x1FA538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA534u;
        // 0x1fa538: 0x230102a  slt         $v0, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa534) {
            ctx->pc = 0x1FA5DCu;
            goto label_1fa5dc;
        }
    }
    ctx->pc = 0x1FA53Cu;
    // 0x1fa53c: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x1fa53cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1fa540: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1FA540u;
    {
        const bool branch_taken_0x1fa540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA540u;
        // 0x1fa544: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa540) {
            ctx->pc = 0x1FA708u;
            goto label_1fa708;
        }
    }
    ctx->pc = 0x1FA548u;
label_1fa548:
    // 0x1fa548: 0x6000007  bltz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA548u;
    {
        const bool branch_taken_0x1fa548 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x1fa548) {
            ctx->pc = 0x1FA568u;
            goto label_1fa568;
        }
    }
    ctx->pc = 0x1FA550u;
    // 0x1fa550: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FA550u;
    {
        const bool branch_taken_0x1fa550 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA550u;
        // 0x1fa554: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa550) {
            ctx->pc = 0x1FA5C8u;
            goto label_1fa5c8;
        }
    }
    ctx->pc = 0x1FA558u;
    // 0x1fa558: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FA558u;
    {
        const bool branch_taken_0x1fa558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa558) {
            ctx->pc = 0x1FA5C8u;
            goto label_1fa5c8;
        }
    }
    ctx->pc = 0x1FA560u;
    // 0x1fa560: 0x16c00019  bnez        $s6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FA560u;
    {
        const bool branch_taken_0x1fa560 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa560) {
            ctx->pc = 0x1FA5C8u;
            goto label_1fa5c8;
        }
    }
    ctx->pc = 0x1FA568u;
label_1fa568:
    // 0x1fa568: 0x5a200067  blezl       $s1, . + 4 + (0x67 << 2)
    ctx->pc = 0x1FA568u;
    {
        const bool branch_taken_0x1fa568 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x1fa568) {
            ctx->pc = 0x1FA56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA568u;
            // 0x1fa56c: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA708u;
            goto label_1fa708;
        }
    }
    ctx->pc = 0x1FA570u;
    // 0x1fa570: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1fa570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa574: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fa574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa578: 0xc07f3ac  jal         func_1FCEB0
    ctx->pc = 0x1FA578u;
    SET_GPR_U32(ctx, 31, 0x1FA580u);
    ctx->pc = 0x1FA57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA578u;
    // 0x1fa57c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCEB0u, 0x1FA578u, 0x1FA580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA580u;
label_1fa580:
    // 0x1fa580: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1fa580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fa584: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fa584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa588: 0xc07f402  jal         func_1FD008
    ctx->pc = 0x1FA588u;
    SET_GPR_U32(ctx, 31, 0x1FA590u);
    ctx->pc = 0x1FA58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA588u;
    // 0x1fa58c: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD008u, 0x1FA588u, 0x1FA590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA590u;
label_1fa590:
    // 0x1fa590: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fa590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa594: 0x5e200007  bgtzl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA594u;
    {
        const bool branch_taken_0x1fa594 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x1fa594) {
            ctx->pc = 0x1FA598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA594u;
            // 0x1fa598: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA5B4u;
            goto label_1fa5b4;
        }
    }
    ctx->pc = 0x1FA59Cu;
    // 0x1fa59c: 0x5620005a  bnel        $s1, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x1FA59Cu;
    {
        const bool branch_taken_0x1fa59c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa59c) {
            ctx->pc = 0x1FA5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA59Cu;
            // 0x1fa5a0: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA708u;
            goto label_1fa708;
        }
    }
    ctx->pc = 0x1FA5A4u;
    // 0x1fa5a4: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x1fa5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1fa5a8: 0x50400057  beql        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x1FA5A8u;
    {
        const bool branch_taken_0x1fa5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa5a8) {
            ctx->pc = 0x1FA5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA5A8u;
            // 0x1fa5ac: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA708u;
            goto label_1fa708;
        }
    }
    ctx->pc = 0x1FA5B0u;
    // 0x1fa5b0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1fa5b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1fa5b4:
    // 0x1fa5b4: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x1fa5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1fa5b8: 0x52820009  beql        $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA5B8u;
    {
        const bool branch_taken_0x1fa5b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fa5b8) {
            ctx->pc = 0x1FA5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA5B8u;
            // 0x1fa5bc: 0x24040039  addiu       $a0, $zero, 0x39 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA5E0u;
            goto label_1fa5e0;
        }
    }
    ctx->pc = 0x1FA5C0u;
    // 0x1fa5c0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1FA5C0u;
    {
        const bool branch_taken_0x1fa5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5C0u;
        // 0x1fa5c4: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5c0) {
            ctx->pc = 0x1FA708u;
            goto label_1fa708;
        }
    }
    ctx->pc = 0x1FA5C8u;
label_1fa5c8:
    // 0x1fa5c8: 0x5a20000b  blezl       $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1FA5C8u;
    {
        const bool branch_taken_0x1fa5c8 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x1fa5c8) {
            ctx->pc = 0x1FA5CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA5C8u;
            // 0x1fa5cc: 0xa2b40000  sb          $s4, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA5F8u;
            goto label_1fa5f8;
        }
    }
    ctx->pc = 0x1FA5D0u;
    // 0x1fa5d0: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x1fa5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1fa5d4: 0x16830006  bne         $s4, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA5D4u;
    {
        const bool branch_taken_0x1fa5d4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x1FA5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5D4u;
        // 0x1fa5d8: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5d4) {
            ctx->pc = 0x1FA5F0u;
            goto label_1fa5f0;
        }
    }
    ctx->pc = 0x1FA5DCu;
label_1fa5dc:
    // 0x1fa5dc: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x1fa5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_1fa5e0:
    // 0x1fa5e0: 0xa2a40000  sb          $a0, 0x0($s5)
    ctx->pc = 0x1fa5e0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fa5e4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1FA5E4u;
    {
        const bool branch_taken_0x1fa5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5E4u;
        // 0x1fa5e8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5e4) {
            ctx->pc = 0x1FA690u;
            goto label_1fa690;
        }
    }
    ctx->pc = 0x1FA5ECu;
    // 0x1fa5ec: 0x0  nop
    ctx->pc = 0x1fa5ecu;
    // NOP
label_1fa5f0:
    // 0x1fa5f0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1FA5F0u;
    {
        const bool branch_taken_0x1fa5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5F0u;
        // 0x1fa5f4: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5f0) {
            ctx->pc = 0x1FA708u;
            goto label_1fa708;
        }
    }
    ctx->pc = 0x1FA5F8u;
label_1fa5f8:
    // 0x1fa5f8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1fa5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fa5fc: 0x1662ff92  bne         $s3, $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x1FA5FCu;
    {
        const bool branch_taken_0x1fa5fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FA600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5FCu;
        // 0x1fa600: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5fc) {
            ctx->pc = 0x1FA448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa448;
        }
    }
    ctx->pc = 0x1FA604u;
    // 0x1fa604: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1FA604u;
    {
        const bool branch_taken_0x1fa604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA604u;
        // 0x1fa608: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa604) {
            ctx->pc = 0x1FA654u;
            goto label_1fa654;
        }
    }
    ctx->pc = 0x1FA60Cu;
    // 0x1fa60c: 0x0  nop
    ctx->pc = 0x1fa60cu;
    // NOP
label_1fa610:
    // 0x1fa610: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1fa610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa614: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1fa614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa618: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1fa618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fa61c: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FA61Cu;
    SET_GPR_U32(ctx, 31, 0x1FA624u);
    ctx->pc = 0x1FA620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA61Cu;
    // 0x1fa620: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7F0u, 0x1FA61Cu, 0x1FA624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA624u;
label_1fa624:
    // 0x1fa624: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1fa624u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1fa628: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1fa628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_1fa62c:
    // 0x1fa62c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1fa62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1fa630: 0xc07e4c4  jal         func_1F9310
    ctx->pc = 0x1FA630u;
    SET_GPR_U32(ctx, 31, 0x1FA638u);
    ctx->pc = 0x1FA634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA630u;
    // 0x1fa634: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9310u, 0x1FA630u, 0x1FA638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA638u;
label_1fa638:
    // 0x1fa638: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1fa638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fa63c: 0x24540030  addiu       $s4, $v0, 0x30
    ctx->pc = 0x1fa63cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1fa640: 0xa2b40000  sb          $s4, 0x0($s5)
    ctx->pc = 0x1fa640u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x1fa644: 0x264182a  slt         $v1, $s3, $a0
    ctx->pc = 0x1fa644u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1fa648: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1FA648u;
    {
        const bool branch_taken_0x1fa648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA648u;
        // 0x1fa64c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa648) {
            ctx->pc = 0x1FA610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa610;
        }
    }
    ctx->pc = 0x1FA650u;
    // 0x1fa650: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1fa650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1fa654:
    // 0x1fa654: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fa654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa658: 0xc07f3ac  jal         func_1FCEB0
    ctx->pc = 0x1FA658u;
    SET_GPR_U32(ctx, 31, 0x1FA660u);
    ctx->pc = 0x1FA65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA658u;
    // 0x1fa65c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCEB0u, 0x1FA658u, 0x1FA660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA660u;
label_1fa660:
    // 0x1fa660: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1fa660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fa664: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fa664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa668: 0xc07f402  jal         func_1FD008
    ctx->pc = 0x1FA668u;
    SET_GPR_U32(ctx, 31, 0x1FA670u);
    ctx->pc = 0x1FA66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA668u;
    // 0x1fa66c: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD008u, 0x1FA668u, 0x1FA670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA670u;
label_1fa670:
    // 0x1fa670: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa674: 0x5e000007  bgtzl       $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA674u;
    {
        const bool branch_taken_0x1fa674 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1fa674) {
            ctx->pc = 0x1FA678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA674u;
            // 0x1fa678: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA694u;
            goto label_1fa694;
        }
    }
    ctx->pc = 0x1FA67Cu;
    // 0x1fa67c: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FA67Cu;
    {
        const bool branch_taken_0x1fa67c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA67Cu;
        // 0x1fa680: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa67c) {
            ctx->pc = 0x1FA6E8u;
            goto label_1fa6e8;
        }
    }
    ctx->pc = 0x1FA684u;
    // 0x1fa684: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x1fa684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1fa688: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1FA688u;
    {
        const bool branch_taken_0x1fa688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa688) {
            ctx->pc = 0x1FA68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA688u;
            // 0x1fa68c: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA6ECu;
            goto label_1fa6ec;
        }
    }
    ctx->pc = 0x1FA690u;
label_1fa690:
    // 0x1fa690: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1fa690u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1fa694:
    // 0x1fa694: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA694u;
    {
        const bool branch_taken_0x1fa694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA694u;
        // 0x1fa698: 0x24030039  addiu       $v1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa694) {
            ctx->pc = 0x1FA6B0u;
            goto label_1fa6b0;
        }
    }
    ctx->pc = 0x1FA69Cu;
    // 0x1fa69c: 0x0  nop
    ctx->pc = 0x1fa69cu;
    // NOP
label_1fa6a0:
    // 0x1fa6a0: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x1fa6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1fa6a4: 0x52a2000a  beql        $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FA6A4u;
    {
        const bool branch_taken_0x1fa6a4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fa6a4) {
            ctx->pc = 0x1FA6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA6A4u;
            // 0x1fa6a8: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA6D0u;
            goto label_1fa6d0;
        }
    }
    ctx->pc = 0x1FA6ACu;
    // 0x1fa6ac: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1fa6acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1fa6b0:
    // 0x1fa6b0: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x1fa6b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1fa6b4: 0x0  nop
    ctx->pc = 0x1fa6b4u;
    // NOP
    // 0x1fa6b8: 0x0  nop
    ctx->pc = 0x1fa6b8u;
    // NOP
    // 0x1fa6bc: 0x1043fff8  beq         $v0, $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1FA6BCu;
    {
        const bool branch_taken_0x1fa6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1FA6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA6BCu;
        // 0x1fa6c0: 0x92a40000  lbu         $a0, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa6bc) {
            ctx->pc = 0x1FA6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa6a0;
        }
    }
    ctx->pc = 0x1FA6C4u;
    // 0x1fa6c4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1fa6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1fa6c8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1FA6C8u;
    {
        const bool branch_taken_0x1fa6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA6C8u;
        // 0x1fa6cc: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa6c8) {
            ctx->pc = 0x1FA708u;
            goto label_1fa708;
        }
    }
    ctx->pc = 0x1FA6D0u;
label_1fa6d0:
    // 0x1fa6d0: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x1fa6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1fa6d4: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1fa6d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1fa6d8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1fa6d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fa6dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FA6DCu;
    {
        const bool branch_taken_0x1fa6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA6DCu;
        // 0x1fa6e0: 0x24750001  addiu       $s5, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa6dc) {
            ctx->pc = 0x1FA70Cu;
            goto label_1fa70c;
        }
    }
    ctx->pc = 0x1FA6E4u;
    // 0x1fa6e4: 0x0  nop
    ctx->pc = 0x1fa6e4u;
    // NOP
label_1fa6e8:
    // 0x1fa6e8: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1fa6e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1fa6ec:
    // 0x1fa6ec: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x1fa6ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1fa6f0: 0x0  nop
    ctx->pc = 0x1fa6f0u;
    // NOP
    // 0x1fa6f4: 0x0  nop
    ctx->pc = 0x1fa6f4u;
    // NOP
    // 0x1fa6f8: 0x0  nop
    ctx->pc = 0x1fa6f8u;
    // NOP
    // 0x1fa6fc: 0x0  nop
    ctx->pc = 0x1fa6fcu;
    // NOP
    // 0x1fa700: 0x5043fffa  beql        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FA700u;
    {
        const bool branch_taken_0x1fa700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fa700) {
            ctx->pc = 0x1FA704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA700u;
            // 0x1fa704: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA6ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa6ec;
        }
    }
    ctx->pc = 0x1FA708u;
label_1fa708:
    // 0x1fa708: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1fa708u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1fa70c:
    // 0x1fa70c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1fa70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fa710: 0xc07f1f0  jal         func_1FC7C0
    ctx->pc = 0x1FA710u;
    SET_GPR_U32(ctx, 31, 0x1FA718u);
    ctx->pc = 0x1FA714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA710u;
    // 0x1fa714: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7C0u, 0x1FA710u, 0x1FA718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA718u;
label_1fa718:
    // 0x1fa718: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x1fa718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1fa71c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FA71Cu;
    {
        const bool branch_taken_0x1fa71c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA71Cu;
        // 0x1fa720: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa71c) {
            ctx->pc = 0x1FA748u;
            goto label_1fa748;
        }
    }
    ctx->pc = 0x1FA724u;
    // 0x1fa724: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA724u;
    {
        const bool branch_taken_0x1fa724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA724u;
        // 0x1fa728: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa724) {
            ctx->pc = 0x1FA740u;
            goto label_1fa740;
        }
    }
    ctx->pc = 0x1FA72Cu;
    // 0x1fa72c: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA72Cu;
    {
        const bool branch_taken_0x1fa72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1FA730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA72Cu;
        // 0x1fa730: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa72c) {
            ctx->pc = 0x1FA73Cu;
            goto label_1fa73c;
        }
    }
    ctx->pc = 0x1FA734u;
    // 0x1fa734: 0xc07f1f0  jal         func_1FC7C0
    ctx->pc = 0x1FA734u;
    SET_GPR_U32(ctx, 31, 0x1FA73Cu);
    ctx->pc = 0x1FA738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA734u;
    // 0x1fa738: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7C0u, 0x1FA734u, 0x1FA73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA73Cu;
label_1fa73c:
    // 0x1fa73c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1fa73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1fa740:
    // 0x1fa740: 0xc07f1f0  jal         func_1FC7C0
    ctx->pc = 0x1FA740u;
    SET_GPR_U32(ctx, 31, 0x1FA748u);
    ctx->pc = 0x1FA744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA740u;
    // 0x1fa744: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7C0u, 0x1FA740u, 0x1FA748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA748u;
label_1fa748:
    // 0x1fa748: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1fa748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1fa74c:
    // 0x1fa74c: 0xc07f1f0  jal         func_1FC7C0
    ctx->pc = 0x1FA74Cu;
    SET_GPR_U32(ctx, 31, 0x1FA754u);
    ctx->pc = 0x1FA750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA74Cu;
    // 0x1fa750: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7C0u, 0x1FA74Cu, 0x1FA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA754u;
label_1fa754:
    // 0x1fa754: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x1fa754u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fa758: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x1fa758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1fa75c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1fa75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fa760: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1fa760u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1fa764: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1fa764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1fa768: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FA768u;
    {
        const bool branch_taken_0x1fa768 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa768) {
            ctx->pc = 0x1FA76Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA768u;
            // 0x1fa76c: 0xac950000  sw          $s5, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA770u;
            goto label_1fa770;
        }
    }
    ctx->pc = 0x1FA770u;
label_1fa770:
    // 0x1fa770: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x1fa770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1fa774:
    // 0x1fa774: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1fa774u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fa778: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x1fa778u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1fa77c: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x1fa77cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fa780: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x1fa780u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1fa784: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1fa784u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fa788: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x1fa788u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1fa78c: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x1fa78cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fa790: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x1fa790u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1fa794: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x1fa794u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fa798: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x1fa798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1fa79c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA79Cu;
        // 0x1fa7a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA7A4u;
    // 0x1fa7a4: 0x0  nop
    ctx->pc = 0x1fa7a4u;
    // NOP
    ctx->pc = 0x1fa7a8u;
}

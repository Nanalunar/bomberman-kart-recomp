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

// Function: sub_001E2D30
// Address: 0x1e2d30 - 0x1e41e0
void sub_001E2D30_0x1e2d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2D30_0x1e2d30");
#endif

    switch (ctx->pc) {
        case 0x1e2dc4u: goto label_1e2dc4;
        case 0x1e2ddcu: goto label_1e2ddc;
        case 0x1e2df8u: goto label_1e2df8;
        case 0x1e2e00u: goto label_1e2e00;
        case 0x1e2e50u: goto label_1e2e50;
        case 0x1e2e9cu: goto label_1e2e9c;
        case 0x1e2edcu: goto label_1e2edc;
        case 0x1e2f24u: goto label_1e2f24;
        case 0x1e302cu: goto label_1e302c;
        case 0x1e3074u: goto label_1e3074;
        case 0x1e30e8u: goto label_1e30e8;
        case 0x1e30f8u: goto label_1e30f8;
        case 0x1e3120u: goto label_1e3120;
        case 0x1e3150u: goto label_1e3150;
        case 0x1e3160u: goto label_1e3160;
        case 0x1e3168u: goto label_1e3168;
        case 0x1e31b8u: goto label_1e31b8;
        case 0x1e3204u: goto label_1e3204;
        case 0x1e322cu: goto label_1e322c;
        case 0x1e3234u: goto label_1e3234;
        case 0x1e3248u: goto label_1e3248;
        case 0x1e3314u: goto label_1e3314;
        case 0x1e33a0u: goto label_1e33a0;
        case 0x1e33acu: goto label_1e33ac;
        case 0x1e33c8u: goto label_1e33c8;
        case 0x1e3408u: goto label_1e3408;
        case 0x1e3448u: goto label_1e3448;
        case 0x1e3480u: goto label_1e3480;
        case 0x1e348cu: goto label_1e348c;
        case 0x1e34a8u: goto label_1e34a8;
        case 0x1e34e8u: goto label_1e34e8;
        case 0x1e3534u: goto label_1e3534;
        case 0x1e3570u: goto label_1e3570;
        case 0x1e357cu: goto label_1e357c;
        case 0x1e3598u: goto label_1e3598;
        case 0x1e35d8u: goto label_1e35d8;
        case 0x1e3624u: goto label_1e3624;
        case 0x1e365cu: goto label_1e365c;
        case 0x1e3674u: goto label_1e3674;
        case 0x1e36a8u: goto label_1e36a8;
        case 0x1e36c0u: goto label_1e36c0;
        case 0x1e3704u: goto label_1e3704;
        case 0x1e371cu: goto label_1e371c;
        case 0x1e375cu: goto label_1e375c;
        case 0x1e376cu: goto label_1e376c;
        case 0x1e37a8u: goto label_1e37a8;
        case 0x1e37b4u: goto label_1e37b4;
        case 0x1e37bcu: goto label_1e37bc;
        case 0x1e37d4u: goto label_1e37d4;
        case 0x1e37dcu: goto label_1e37dc;
        case 0x1e37f8u: goto label_1e37f8;
        case 0x1e3820u: goto label_1e3820;
        case 0x1e38acu: goto label_1e38ac;
        case 0x1e38b4u: goto label_1e38b4;
        case 0x1e38d0u: goto label_1e38d0;
        case 0x1e38d8u: goto label_1e38d8;
        case 0x1e38f4u: goto label_1e38f4;
        case 0x1e391cu: goto label_1e391c;
        case 0x1e39a0u: goto label_1e39a0;
        case 0x1e39a8u: goto label_1e39a8;
        case 0x1e39b4u: goto label_1e39b4;
        case 0x1e39bcu: goto label_1e39bc;
        case 0x1e39d8u: goto label_1e39d8;
        case 0x1e3a00u: goto label_1e3a00;
        case 0x1e3a8cu: goto label_1e3a8c;
        case 0x1e3a94u: goto label_1e3a94;
        case 0x1e3aa0u: goto label_1e3aa0;
        case 0x1e3aa8u: goto label_1e3aa8;
        case 0x1e3ac4u: goto label_1e3ac4;
        case 0x1e3aecu: goto label_1e3aec;
        case 0x1e3b70u: goto label_1e3b70;
        case 0x1e3b7cu: goto label_1e3b7c;
        case 0x1e3b98u: goto label_1e3b98;
        case 0x1e3ba4u: goto label_1e3ba4;
        case 0x1e3bacu: goto label_1e3bac;
        case 0x1e3bc8u: goto label_1e3bc8;
        case 0x1e3bf0u: goto label_1e3bf0;
        case 0x1e3ce8u: goto label_1e3ce8;
        case 0x1e3dd4u: goto label_1e3dd4;
        case 0x1e3df4u: goto label_1e3df4;
        case 0x1e3e00u: goto label_1e3e00;
        case 0x1e3e08u: goto label_1e3e08;
        case 0x1e3e28u: goto label_1e3e28;
        case 0x1e3e50u: goto label_1e3e50;
        case 0x1e3f6cu: goto label_1e3f6c;
        case 0x1e3f98u: goto label_1e3f98;
        case 0x1e3fa4u: goto label_1e3fa4;
        case 0x1e3facu: goto label_1e3fac;
        case 0x1e3fc8u: goto label_1e3fc8;
        case 0x1e3ff0u: goto label_1e3ff0;
        case 0x1e4108u: goto label_1e4108;
        case 0x1e412cu: goto label_1e412c;
        case 0x1e4138u: goto label_1e4138;
        case 0x1e4140u: goto label_1e4140;
        case 0x1e4148u: goto label_1e4148;
        case 0x1e4154u: goto label_1e4154;
        case 0x1e415cu: goto label_1e415c;
        case 0x1e4164u: goto label_1e4164;
        case 0x1e4194u: goto label_1e4194;
        case 0x1e41a4u: goto label_1e41a4;
        case 0x1e41bcu: goto label_1e41bc;
        default: break;
    }

    ctx->pc = 0x1e2d30u;

    // 0x1e2d30: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1e2d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1e2d34: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1e2d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1e2d38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e2d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e2d3c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1e2d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1e2d40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e2d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e2d44: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x1e2d44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1e2d48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2d4c: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x1e2d4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1e2d50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e2d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e2d54: 0x2463c450  addiu       $v1, $v1, -0x3BB0
    ctx->pc = 0x1e2d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952016));
    // 0x1e2d58: 0xdf868510  ld          $a2, -0x7AF0($gp)
    ctx->pc = 0x1e2d58u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 28), 4294935824)));
    // 0x1e2d5c: 0x27aa0040  addiu       $t2, $sp, 0x40
    ctx->pc = 0x1e2d5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e2d60: 0x2442c490  addiu       $v0, $v0, -0x3B70
    ctx->pc = 0x1e2d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x1e2d64: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x1e2d64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e2d68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e2d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2d6c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1e2d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e2d70: 0xfd260000  sd          $a2, 0x0($t1)
    ctx->pc = 0x1e2d70u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 6));
    // 0x1e2d74: 0xdf868518  ld          $a2, -0x7AE8($gp)
    ctx->pc = 0x1e2d74u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 28), 4294935832)));
    // 0x1e2d78: 0xfd060000  sd          $a2, 0x0($t0)
    ctx->pc = 0x1e2d78u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 6));
    // 0x1e2d7c: 0x78690000  lq          $t1, 0x0($v1)
    ctx->pc = 0x1e2d7cu;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x26C450u));
    // 0x1e2d80: 0x78680010  lq          $t0, 0x10($v1)
    ctx->pc = 0x1e2d80u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x26C460u));
    // 0x1e2d84: 0x78660020  lq          $a2, 0x20($v1)
    ctx->pc = 0x1e2d84u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x26C470u));
    // 0x1e2d88: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1e2d88u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26C480u));
    // 0x1e2d8c: 0x7d490000  sq          $t1, 0x0($t2)
    ctx->pc = 0x1e2d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 9));
    // 0x1e2d90: 0x7d480010  sq          $t0, 0x10($t2)
    ctx->pc = 0x1e2d90u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 16), GPR_VEC(ctx, 8));
    // 0x1e2d94: 0x7d460020  sq          $a2, 0x20($t2)
    ctx->pc = 0x1e2d94u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 32), GPR_VEC(ctx, 6));
    // 0x1e2d98: 0x7d430030  sq          $v1, 0x30($t2)
    ctx->pc = 0x1e2d98u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 48), GPR_VEC(ctx, 3));
    // 0x1e2d9c: 0x78460000  lq          $a2, 0x0($v0)
    ctx->pc = 0x1e2d9cu;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x26C490u));
    // 0x1e2da0: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x1e2da0u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26C4A0u));
    // 0x1e2da4: 0xdc420020  ld          $v0, 0x20($v0)
    ctx->pc = 0x1e2da4u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x26C4B0u));
    // 0x1e2da8: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1e2da8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1e2dac: 0x7ce30010  sq          $v1, 0x10($a3)
    ctx->pc = 0x1e2dacu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 3));
    // 0x1e2db0: 0xfce20020  sd          $v0, 0x20($a3)
    ctx->pc = 0x1e2db0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 32), GPR_U64(ctx, 2));
    // 0x1e2db4: 0x8ca21080  lw          $v0, 0x1080($a1)
    ctx->pc = 0x1e2db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4224)));
    // 0x1e2db8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e2db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2dbc: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1E2DBCu;
    SET_GPR_U32(ctx, 31, 0x1E2DC4u);
    ctx->pc = 0x1E2DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2DBCu;
    // 0x1e2dc0: 0xaca21080  sw          $v0, 0x1080($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 4224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1E2DBCu, 0x1E2DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2DC4u;
label_1e2dc4:
    // 0x1e2dc4: 0x10400266  beqz        $v0, . + 4 + (0x266 << 2)
    ctx->pc = 0x1E2DC4u;
    {
        const bool branch_taken_0x1e2dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DC4u;
        // 0x1e2dc8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2dc4) {
            ctx->pc = 0x1E3760u;
            goto label_1e3760;
        }
    }
    ctx->pc = 0x1E2DCCu;
    // 0x1e2dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2dd0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1e2dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e2dd4: 0xc054060  jal         func_150180
    ctx->pc = 0x1E2DD4u;
    SET_GPR_U32(ctx, 31, 0x1E2DDCu);
    ctx->pc = 0x1E2DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2DD4u;
    // 0x1e2dd8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E2DD4u, 0x1E2DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2DDCu;
label_1e2ddc:
    // 0x1e2ddc: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1E2DDCu;
    {
        const bool branch_taken_0x1e2ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DDCu;
        // 0x1e2de0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2ddc) {
            ctx->pc = 0x1E2ECCu;
            goto label_1e2ecc;
        }
    }
    ctx->pc = 0x1E2DE4u;
    // 0x1e2de4: 0x8e02106c  lw          $v0, 0x106C($s0)
    ctx->pc = 0x1e2de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e2de8: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1E2DE8u;
    {
        const bool branch_taken_0x1e2de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DE8u;
        // 0x1e2dec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2de8) {
            ctx->pc = 0x1E2EC0u;
            goto label_1e2ec0;
        }
    }
    ctx->pc = 0x1E2DF0u;
    // 0x1e2df0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e2df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2df4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e2df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2df8:
    // 0x1e2df8: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1E2DF8u;
    SET_GPR_U32(ctx, 31, 0x1E2E00u);
    ctx->pc = 0x1E2DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2DF8u;
    // 0x1e2dfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1E2DF8u, 0x1E2E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2E00u;
label_1e2e00:
    // 0x1e2e00: 0x8f868ee4  lw          $a2, -0x711C($gp)
    ctx->pc = 0x1e2e00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1e2e04: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1e2e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1e2e08: 0x23880  sll         $a3, $v0, 2
    ctx->pc = 0x1e2e08u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2e0c: 0x2463c400  addiu       $v1, $v1, -0x3C00
    ctx->pc = 0x1e2e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951936));
    // 0x1e2e10: 0x8e021068  lw          $v0, 0x1068($s0)
    ctx->pc = 0x1e2e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e2e14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2e18: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1e2e18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1e2e1c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1e2e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1e2e20: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1e2e20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1e2e24: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1e2e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1e2e28: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1e2e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1e2e2c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1e2e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e2e30: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e2e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e2e34: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1e2e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1e2e38: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e2e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e2e3c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e2e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1e2e40: 0x8e02106c  lw          $v0, 0x106C($s0)
    ctx->pc = 0x1e2e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e2e44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e2e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2e48: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1E2E48u;
    SET_GPR_U32(ctx, 31, 0x1E2E50u);
    ctx->pc = 0x1E2E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2E48u;
    // 0x1e2e4c: 0xae02106c  sw          $v0, 0x106C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1E2E48u, 0x1E2E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2E50u;
label_1e2e50:
    // 0x1e2e50: 0x8f848ee4  lw          $a0, -0x711C($gp)
    ctx->pc = 0x1e2e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1e2e54: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x1e2e54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2e58: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1e2e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1e2e5c: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1e2e5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e2e60: 0x2442c400  addiu       $v0, $v0, -0x3C00
    ctx->pc = 0x1e2e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951936));
    // 0x1e2e64: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e2e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e2e68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e2e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e2e6c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e2e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e2e70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2e74: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1e2e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1e2e78: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e2e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2e7c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1e2e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1e2e80: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e2e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2e84: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2E84u;
    {
        const bool branch_taken_0x1e2e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x1e2e84) {
            ctx->pc = 0x1E2E9Cu;
            goto label_1e2e9c;
        }
    }
    ctx->pc = 0x1E2E8Cu;
    // 0x1e2e8c: 0x8e02106c  lw          $v0, 0x106C($s0)
    ctx->pc = 0x1e2e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e2e90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e2e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e2e94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2E94u;
    {
        const bool branch_taken_0x1e2e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2E94u;
        // 0x1e2e98: 0xae02106c  sw          $v0, 0x106C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2e94) {
            ctx->pc = 0x1E2EACu;
            goto label_1e2eac;
        }
    }
    ctx->pc = 0x1E2E9Cu;
label_1e2e9c:
    // 0x1e2e9c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e2e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e2ea0: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x1e2ea0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1e2ea4: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1E2EA4u;
    {
        const bool branch_taken_0x1e2ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2EA4u;
        // 0x1e2ea8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2ea4) {
            ctx->pc = 0x1E2DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2df8;
        }
    }
    ctx->pc = 0x1E2EACu;
label_1e2eac:
    // 0x1e2eac: 0x0  nop
    ctx->pc = 0x1e2eacu;
    // NOP
    // 0x1e2eb0: 0x8e021068  lw          $v0, 0x1068($s0)
    ctx->pc = 0x1e2eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e2eb4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1e2eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e2eb8: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x1e2eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x1e2ebc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e2ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1e2ec0:
    // 0x1e2ec0: 0xae021060  sw          $v0, 0x1060($s0)
    ctx->pc = 0x1e2ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4192), GPR_U32(ctx, 2));
    // 0x1e2ec4: 0xae001070  sw          $zero, 0x1070($s0)
    ctx->pc = 0x1e2ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4208), GPR_U32(ctx, 0));
    // 0x1e2ec8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e2ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2ecc:
    // 0x1e2ecc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2ed0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1e2ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e2ed4: 0xc054060  jal         func_150180
    ctx->pc = 0x1E2ED4u;
    SET_GPR_U32(ctx, 31, 0x1E2EDCu);
    ctx->pc = 0x1E2ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2ED4u;
    // 0x1e2ed8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E2ED4u, 0x1E2EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2EDCu;
label_1e2edc:
    // 0x1e2edc: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x1E2EDCu;
    {
        const bool branch_taken_0x1e2edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2edc) {
            ctx->pc = 0x1E305Cu;
            goto label_1e305c;
        }
    }
    ctx->pc = 0x1E2EE4u;
    // 0x1e2ee4: 0x8e021060  lw          $v0, 0x1060($s0)
    ctx->pc = 0x1e2ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2ee8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e2ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2eec: 0xae021060  sw          $v0, 0x1060($s0)
    ctx->pc = 0x1e2eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4192), GPR_U32(ctx, 2));
    // 0x1e2ef0: 0x8e021060  lw          $v0, 0x1060($s0)
    ctx->pc = 0x1e2ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2ef4: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1e2ef4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1e2ef8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2EF8u;
    {
        const bool branch_taken_0x1e2ef8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2EF8u;
        // 0x1e2efc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2ef8) {
            ctx->pc = 0x1E2F04u;
            goto label_1e2f04;
        }
    }
    ctx->pc = 0x1E2F00u;
    // 0x1e2f00: 0xae021060  sw          $v0, 0x1060($s0)
    ctx->pc = 0x1e2f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4192), GPR_U32(ctx, 2));
label_1e2f04:
    // 0x1e2f04: 0x8e021060  lw          $v0, 0x1060($s0)
    ctx->pc = 0x1e2f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2f08: 0x4400054  bltz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1E2F08u;
    {
        const bool branch_taken_0x1e2f08 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1E2F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2F08u;
        // 0x1e2f0c: 0x28410003  slti        $at, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2f08) {
            ctx->pc = 0x1E305Cu;
            goto label_1e305c;
        }
    }
    ctx->pc = 0x1E2F10u;
    // 0x1e2f10: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x1E2F10u;
    {
        const bool branch_taken_0x1e2f10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2F10u;
        // 0x1e2f14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2f10) {
            ctx->pc = 0x1E305Cu;
            goto label_1e305c;
        }
    }
    ctx->pc = 0x1E2F18u;
    // 0x1e2f18: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e2f18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2f1c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1e2f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1e2f20: 0x2442b548  addiu       $v0, $v0, -0x4AB8
    ctx->pc = 0x1e2f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948168));
label_1e2f24:
    // 0x1e2f24: 0x8e071060  lw          $a3, 0x1060($s0)
    ctx->pc = 0x1e2f24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2f28: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1e2f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1e2f2c: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1e2f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e2f30: 0x28a60079  slti        $a2, $a1, 0x79
    ctx->pc = 0x1e2f30u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x1e2f34: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e2f34u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e2f38: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1e2f38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e2f3c: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e2f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2f40: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x1e2f40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e2f44: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e2f44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2f48: 0xac871084  sw          $a3, 0x1084($a0)
    ctx->pc = 0x1e2f48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4228), GPR_U32(ctx, 7));
    // 0x1e2f4c: 0x8e071060  lw          $a3, 0x1060($s0)
    ctx->pc = 0x1e2f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2f50: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e2f50u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e2f54: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1e2f54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e2f58: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e2f58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2f5c: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x1e2f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e2f60: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x1e2f60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1e2f64: 0xac871088  sw          $a3, 0x1088($a0)
    ctx->pc = 0x1e2f64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4232), GPR_U32(ctx, 7));
    // 0x1e2f68: 0x8e071060  lw          $a3, 0x1060($s0)
    ctx->pc = 0x1e2f68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2f6c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e2f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e2f70: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1e2f70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e2f74: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e2f74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2f78: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x1e2f78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e2f7c: 0x8ce70008  lw          $a3, 0x8($a3)
    ctx->pc = 0x1e2f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e2f80: 0xac87108c  sw          $a3, 0x108C($a0)
    ctx->pc = 0x1e2f80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4236), GPR_U32(ctx, 7));
    // 0x1e2f84: 0x8e071060  lw          $a3, 0x1060($s0)
    ctx->pc = 0x1e2f84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2f88: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e2f88u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e2f8c: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1e2f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e2f90: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e2f90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2f94: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x1e2f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e2f98: 0x8ce7000c  lw          $a3, 0xC($a3)
    ctx->pc = 0x1e2f98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1e2f9c: 0xac871090  sw          $a3, 0x1090($a0)
    ctx->pc = 0x1e2f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4240), GPR_U32(ctx, 7));
    // 0x1e2fa0: 0x8e071060  lw          $a3, 0x1060($s0)
    ctx->pc = 0x1e2fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2fa4: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e2fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e2fa8: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1e2fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e2fac: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e2facu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2fb0: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x1e2fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e2fb4: 0x8ce70010  lw          $a3, 0x10($a3)
    ctx->pc = 0x1e2fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1e2fb8: 0xac871094  sw          $a3, 0x1094($a0)
    ctx->pc = 0x1e2fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4244), GPR_U32(ctx, 7));
    // 0x1e2fbc: 0x8e071060  lw          $a3, 0x1060($s0)
    ctx->pc = 0x1e2fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2fc0: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e2fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e2fc4: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1e2fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e2fc8: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e2fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2fcc: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x1e2fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e2fd0: 0x8ce70014  lw          $a3, 0x14($a3)
    ctx->pc = 0x1e2fd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x1e2fd4: 0xac871098  sw          $a3, 0x1098($a0)
    ctx->pc = 0x1e2fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4248), GPR_U32(ctx, 7));
    // 0x1e2fd8: 0x8e071060  lw          $a3, 0x1060($s0)
    ctx->pc = 0x1e2fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2fdc: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e2fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e2fe0: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1e2fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e2fe4: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e2fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2fe8: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x1e2fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e2fec: 0x8ce70018  lw          $a3, 0x18($a3)
    ctx->pc = 0x1e2fecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x1e2ff0: 0xac87109c  sw          $a3, 0x109C($a0)
    ctx->pc = 0x1e2ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4252), GPR_U32(ctx, 7));
    // 0x1e2ff4: 0x8e071060  lw          $a3, 0x1060($s0)
    ctx->pc = 0x1e2ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e2ff8: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1e2ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e2ffc: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1e2ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e3000: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1e3000u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e3004: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x1e3004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e3008: 0x8ce7001c  lw          $a3, 0x1C($a3)
    ctx->pc = 0x1e3008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x1e300c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1e300cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1e3010: 0x14c0ffc4  bnez        $a2, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1E3010u;
    {
        const bool branch_taken_0x1e3010 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3010u;
        // 0x1e3014: 0xac8710a0  sw          $a3, 0x10A0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4256), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3010) {
            ctx->pc = 0x1E2F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2f24;
        }
    }
    ctx->pc = 0x1E3018u;
    // 0x1e3018: 0x28a10081  slti        $at, $a1, 0x81
    ctx->pc = 0x1e3018u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x1e301c: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1E301Cu;
    {
        const bool branch_taken_0x1e301c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E301Cu;
        // 0x1e3020: 0x53880  sll         $a3, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e301c) {
            ctx->pc = 0x1E305Cu;
            goto label_1e305c;
        }
    }
    ctx->pc = 0x1E3024u;
    // 0x1e3024: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1e3024u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1e3028: 0x24c6b548  addiu       $a2, $a2, -0x4AB8
    ctx->pc = 0x1e3028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948168));
label_1e302c:
    // 0x1e302c: 0x8e041060  lw          $a0, 0x1060($s0)
    ctx->pc = 0x1e302cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e3030: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e3030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e3034: 0x2071821  addu        $v1, $s0, $a3
    ctx->pc = 0x1e3034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x1e3038: 0x28a20081  slti        $v0, $a1, 0x81
    ctx->pc = 0x1e3038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x1e303c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1e303cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e3040: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1e3040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1e3044: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1e3044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3048: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x1e3048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1e304c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1e304cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3050: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1e3050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1e3054: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1E3054u;
    {
        const bool branch_taken_0x1e3054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3054u;
        // 0x1e3058: 0xac641084  sw          $a0, 0x1084($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4228), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3054) {
            ctx->pc = 0x1E302Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e302c;
        }
    }
    ctx->pc = 0x1E305Cu;
label_1e305c:
    // 0x1e305c: 0x0  nop
    ctx->pc = 0x1e305cu;
    // NOP
    // 0x1e3060: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e3060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3068: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1e3068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e306c: 0xc054060  jal         func_150180
    ctx->pc = 0x1E306Cu;
    SET_GPR_U32(ctx, 31, 0x1E3074u);
    ctx->pc = 0x1E3070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E306Cu;
    // 0x1e3070: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E306Cu, 0x1E3074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3074u;
label_1e3074:
    // 0x1e3074: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E3074u;
    {
        const bool branch_taken_0x1e3074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3074) {
            ctx->pc = 0x1E30A8u;
            goto label_1e30a8;
        }
    }
    ctx->pc = 0x1E307Cu;
    // 0x1e307c: 0x8e02106c  lw          $v0, 0x106C($s0)
    ctx->pc = 0x1e307cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e3080: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3080u;
    {
        const bool branch_taken_0x1e3080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3080) {
            ctx->pc = 0x1E30A8u;
            goto label_1e30a8;
        }
    }
    ctx->pc = 0x1E3088u;
    // 0x1e3088: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e3088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e308c: 0x34048001  ori         $a0, $zero, 0x8001
    ctx->pc = 0x1e308cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1e3090: 0xae02106c  sw          $v0, 0x106C($s0)
    ctx->pc = 0x1e3090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 2));
    // 0x1e3094: 0x8e03106c  lw          $v1, 0x106C($s0)
    ctx->pc = 0x1e3094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e3098: 0x8e021068  lw          $v0, 0x1068($s0)
    ctx->pc = 0x1e3098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e309c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e309cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e30a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e30a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e30a4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1e30a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_1e30a8:
    // 0x1e30a8: 0x8e031060  lw          $v1, 0x1060($s0)
    ctx->pc = 0x1e30a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e30ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e30acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e30b0: 0x10620061  beq         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1E30B0u;
    {
        const bool branch_taken_0x1e30b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E30B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E30B0u;
        // 0x1e30b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e30b0) {
            ctx->pc = 0x1E3238u;
            goto label_1e3238;
        }
    }
    ctx->pc = 0x1E30B8u;
    // 0x1e30b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e30b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e30bc: 0x1062005d  beq         $v1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1E30BCu;
    {
        const bool branch_taken_0x1e30bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e30bc) {
            ctx->pc = 0x1E3234u;
            goto label_1e3234;
        }
    }
    ctx->pc = 0x1E30C4u;
    // 0x1e30c4: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x1E30C4u;
    {
        const bool branch_taken_0x1e30c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E30C4u;
        // 0x1e30c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e30c4) {
            ctx->pc = 0x1E3234u;
            goto label_1e3234;
        }
    }
    ctx->pc = 0x1E30CCu;
    // 0x1e30cc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E30CCu;
    {
        const bool branch_taken_0x1e30cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E30D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E30CCu;
        // 0x1e30d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e30cc) {
            ctx->pc = 0x1E30E8u;
            goto label_1e30e8;
        }
    }
    ctx->pc = 0x1E30D4u;
    // 0x1e30d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e30d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e30d8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E30D8u;
    {
        const bool branch_taken_0x1e30d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E30DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E30D8u;
        // 0x1e30dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e30d8) {
            ctx->pc = 0x1E30ECu;
            goto label_1e30ec;
        }
    }
    ctx->pc = 0x1E30E0u;
    // 0x1e30e0: 0x100001a0  b           . + 4 + (0x1A0 << 2)
    ctx->pc = 0x1E30E0u;
    {
        const bool branch_taken_0x1e30e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E30E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E30E0u;
        // 0x1e30e4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e30e0) {
            ctx->pc = 0x1E3764u;
            goto label_1e3764;
        }
    }
    ctx->pc = 0x1E30E8u;
label_1e30e8:
    // 0x1e30e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e30e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e30ec:
    // 0x1e30ec: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1e30ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e30f0: 0xc054060  jal         func_150180
    ctx->pc = 0x1E30F0u;
    SET_GPR_U32(ctx, 31, 0x1E30F8u);
    ctx->pc = 0x1E30F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E30F0u;
    // 0x1e30f4: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E30F0u, 0x1E30F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E30F8u;
label_1e30f8:
    // 0x1e30f8: 0x10400199  beqz        $v0, . + 4 + (0x199 << 2)
    ctx->pc = 0x1E30F8u;
    {
        const bool branch_taken_0x1e30f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e30f8) {
            ctx->pc = 0x1E3760u;
            goto label_1e3760;
        }
    }
    ctx->pc = 0x1E3100u;
    // 0x1e3100: 0x8e031060  lw          $v1, 0x1060($s0)
    ctx->pc = 0x1e3100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e3104: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e3104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e3108: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E3108u;
    {
        const bool branch_taken_0x1e3108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3108u;
        // 0x1e310c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3108) {
            ctx->pc = 0x1E3150u;
            goto label_1e3150;
        }
    }
    ctx->pc = 0x1E3110u;
    // 0x1e3110: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3110u;
    {
        const bool branch_taken_0x1e3110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e3110) {
            ctx->pc = 0x1E3120u;
            goto label_1e3120;
        }
    }
    ctx->pc = 0x1E3118u;
    // 0x1e3118: 0x10000191  b           . + 4 + (0x191 << 2)
    ctx->pc = 0x1E3118u;
    {
        const bool branch_taken_0x1e3118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3118) {
            ctx->pc = 0x1E3760u;
            goto label_1e3760;
        }
    }
    ctx->pc = 0x1E3120u;
label_1e3120:
    // 0x1e3120: 0x8e02106c  lw          $v0, 0x106C($s0)
    ctx->pc = 0x1e3120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e3124: 0x1040018e  beqz        $v0, . + 4 + (0x18E << 2)
    ctx->pc = 0x1E3124u;
    {
        const bool branch_taken_0x1e3124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3124) {
            ctx->pc = 0x1E3760u;
            goto label_1e3760;
        }
    }
    ctx->pc = 0x1E312Cu;
    // 0x1e312c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e312cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e3130: 0x34048001  ori         $a0, $zero, 0x8001
    ctx->pc = 0x1e3130u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1e3134: 0xae02106c  sw          $v0, 0x106C($s0)
    ctx->pc = 0x1e3134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 2));
    // 0x1e3138: 0x8e03106c  lw          $v1, 0x106C($s0)
    ctx->pc = 0x1e3138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e313c: 0x8e021068  lw          $v0, 0x1068($s0)
    ctx->pc = 0x1e313cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e3140: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e3140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e3144: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e3148: 0x10000185  b           . + 4 + (0x185 << 2)
    ctx->pc = 0x1E3148u;
    {
        const bool branch_taken_0x1e3148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3148u;
        // 0x1e314c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3148) {
            ctx->pc = 0x1E3760u;
            goto label_1e3760;
        }
    }
    ctx->pc = 0x1E3150u;
label_1e3150:
    // 0x1e3150: 0x8e02106c  lw          $v0, 0x106C($s0)
    ctx->pc = 0x1e3150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e3154: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E3154u;
    {
        const bool branch_taken_0x1e3154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3154u;
        // 0x1e3158: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3154) {
            ctx->pc = 0x1E3224u;
            goto label_1e3224;
        }
    }
    ctx->pc = 0x1E315Cu;
    // 0x1e315c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e315cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e3160:
    // 0x1e3160: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1E3160u;
    SET_GPR_U32(ctx, 31, 0x1E3168u);
    ctx->pc = 0x1E3164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3160u;
    // 0x1e3164: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1E3160u, 0x1E3168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3168u;
label_1e3168:
    // 0x1e3168: 0x8f868ee4  lw          $a2, -0x711C($gp)
    ctx->pc = 0x1e3168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1e316c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1e316cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1e3170: 0x23880  sll         $a3, $v0, 2
    ctx->pc = 0x1e3170u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e3174: 0x2463c400  addiu       $v1, $v1, -0x3C00
    ctx->pc = 0x1e3174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951936));
    // 0x1e3178: 0x8e021068  lw          $v0, 0x1068($s0)
    ctx->pc = 0x1e3178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e317c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e317cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3180: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1e3180u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1e3184: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1e3184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1e3188: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1e3188u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1e318c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1e318cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e3190: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1e3190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1e3194: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1e3194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e3198: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e3198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e319c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1e319cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1e31a0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e31a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e31a4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e31a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1e31a8: 0x8e02106c  lw          $v0, 0x106C($s0)
    ctx->pc = 0x1e31a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e31ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e31acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e31b0: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1E31B0u;
    SET_GPR_U32(ctx, 31, 0x1E31B8u);
    ctx->pc = 0x1E31B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E31B0u;
    // 0x1e31b4: 0xae02106c  sw          $v0, 0x106C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1E31B0u, 0x1E31B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E31B8u;
label_1e31b8:
    // 0x1e31b8: 0x8f848ee4  lw          $a0, -0x711C($gp)
    ctx->pc = 0x1e31b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1e31bc: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x1e31bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e31c0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1e31c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1e31c4: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1e31c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e31c8: 0x2442c400  addiu       $v0, $v0, -0x3C00
    ctx->pc = 0x1e31c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951936));
    // 0x1e31cc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e31ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e31d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e31d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e31d4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e31d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e31d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e31d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e31dc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1e31dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1e31e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e31e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e31e4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1e31e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e31e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e31e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e31ec: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E31ECu;
    {
        const bool branch_taken_0x1e31ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x1e31ec) {
            ctx->pc = 0x1E3204u;
            goto label_1e3204;
        }
    }
    ctx->pc = 0x1E31F4u;
    // 0x1e31f4: 0x8e02106c  lw          $v0, 0x106C($s0)
    ctx->pc = 0x1e31f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e31f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e31f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e31fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E31FCu;
    {
        const bool branch_taken_0x1e31fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E31FCu;
        // 0x1e3200: 0xae02106c  sw          $v0, 0x106C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e31fc) {
            ctx->pc = 0x1E3214u;
            goto label_1e3214;
        }
    }
    ctx->pc = 0x1E3204u;
label_1e3204:
    // 0x1e3204: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1e3204u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1e3208: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x1e3208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1e320c: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1E320Cu;
    {
        const bool branch_taken_0x1e320c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E320Cu;
        // 0x1e3210: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e320c) {
            ctx->pc = 0x1E3160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3160;
        }
    }
    ctx->pc = 0x1E3214u;
label_1e3214:
    // 0x1e3214: 0x0  nop
    ctx->pc = 0x1e3214u;
    // NOP
    // 0x1e3218: 0x8e021068  lw          $v0, 0x1068($s0)
    ctx->pc = 0x1e3218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e321c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1e321cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e3220: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x1e3220u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
label_1e3224:
    // 0x1e3224: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1E3224u;
    SET_GPR_U32(ctx, 31, 0x1E322Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1E3224u, 0x1E322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E322Cu;
label_1e322c:
    // 0x1e322c: 0x1000014c  b           . + 4 + (0x14C << 2)
    ctx->pc = 0x1E322Cu;
    {
        const bool branch_taken_0x1e322c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e322c) {
            ctx->pc = 0x1E3760u;
            goto label_1e3760;
        }
    }
    ctx->pc = 0x1E3234u;
label_1e3234:
    // 0x1e3234: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e3234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3238:
    // 0x1e3238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e323c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1e323cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e3240: 0xc054060  jal         func_150180
    ctx->pc = 0x1E3240u;
    SET_GPR_U32(ctx, 31, 0x1E3248u);
    ctx->pc = 0x1E3244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3240u;
    // 0x1e3244: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E3240u, 0x1E3248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3248u;
label_1e3248:
    // 0x1e3248: 0x104000b5  beqz        $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1E3248u;
    {
        const bool branch_taken_0x1e3248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3248) {
            ctx->pc = 0x1E3520u;
            goto label_1e3520;
        }
    }
    ctx->pc = 0x1E3250u;
    // 0x1e3250: 0x8e02106c  lw          $v0, 0x106C($s0)
    ctx->pc = 0x1e3250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e3254: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1e3254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e3258: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1E3258u;
    {
        const bool branch_taken_0x1e3258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e3258) {
            ctx->pc = 0x1E3314u;
            goto label_1e3314;
        }
    }
    ctx->pc = 0x1E3260u;
    // 0x1e3260: 0x8e071064  lw          $a3, 0x1064($s0)
    ctx->pc = 0x1e3260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4196)));
    // 0x1e3264: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1e3264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e3268: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1e3268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1e326c: 0x2403021f  addiu       $v1, $zero, 0x21F
    ctx->pc = 0x1e326cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 543));
    // 0x1e3270: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1e3270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1e3274: 0xe5001a  div         $zero, $a3, $a1
    ctx->pc = 0x1e3274u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e3278: 0x737c2  srl         $a2, $a3, 31
    ctx->pc = 0x1e3278u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x1e327c: 0x0  nop
    ctx->pc = 0x1e327cu;
    // NOP
    // 0x1e3280: 0x2810  mfhi        $a1
    ctx->pc = 0x1e3280u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1e3284: 0x870018  mult        $zero, $a0, $a3
    ctx->pc = 0x1e3284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1e3288: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1e3288u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e328c: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1e328cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1e3290: 0x2810  mfhi        $a1
    ctx->pc = 0x1e3290u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1e3294: 0x8c840080  lw          $a0, 0x80($a0)
    ctx->pc = 0x1e3294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x1e3298: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x1e3298u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x1e329c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1e329cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1e32a0: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1e32a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e32a4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e32a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e32a8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1e32a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e32ac: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1e32acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1e32b0: 0x8c851084  lw          $a1, 0x1084($a0)
    ctx->pc = 0x1e32b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4228)));
    // 0x1e32b4: 0x10a30017  beq         $a1, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E32B4u;
    {
        const bool branch_taken_0x1e32b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E32B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E32B4u;
        // 0x1e32b8: 0x24030220  addiu       $v1, $zero, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e32b4) {
            ctx->pc = 0x1E3314u;
            goto label_1e3314;
        }
    }
    ctx->pc = 0x1E32BCu;
    // 0x1e32bc: 0x10a30015  beq         $a1, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E32BCu;
    {
        const bool branch_taken_0x1e32bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e32bc) {
            ctx->pc = 0x1E3314u;
            goto label_1e3314;
        }
    }
    ctx->pc = 0x1E32C4u;
    // 0x1e32c4: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x1e32c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1e32c8: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E32C8u;
    {
        const bool branch_taken_0x1e32c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e32c8) {
            ctx->pc = 0x1E32D8u;
            goto label_1e32d8;
        }
    }
    ctx->pc = 0x1E32D0u;
    // 0x1e32d0: 0x10400093  beqz        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x1E32D0u;
    {
        const bool branch_taken_0x1e32d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e32d0) {
            ctx->pc = 0x1E3520u;
            goto label_1e3520;
        }
    }
    ctx->pc = 0x1E32D8u;
label_1e32d8:
    // 0x1e32d8: 0x8e031068  lw          $v1, 0x1068($s0)
    ctx->pc = 0x1e32d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e32dc: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1e32dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e32e0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1e32e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e32e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e32e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e32e8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1e32e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1e32ec: 0x8e03106c  lw          $v1, 0x106C($s0)
    ctx->pc = 0x1e32ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e32f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e32f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e32f4: 0xae03106c  sw          $v1, 0x106C($s0)
    ctx->pc = 0x1e32f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 3));
    // 0x1e32f8: 0x8e03106c  lw          $v1, 0x106C($s0)
    ctx->pc = 0x1e32f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e32fc: 0x14620088  bne         $v1, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x1E32FCu;
    {
        const bool branch_taken_0x1e32fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e32fc) {
            ctx->pc = 0x1E3520u;
            goto label_1e3520;
        }
    }
    ctx->pc = 0x1E3304u;
    // 0x1e3304: 0xae001070  sw          $zero, 0x1070($s0)
    ctx->pc = 0x1e3304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4208), GPR_U32(ctx, 0));
    // 0x1e3308: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e3308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e330c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x1E330Cu;
    {
        const bool branch_taken_0x1e330c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E330Cu;
        // 0x1e3310: 0xae021060  sw          $v0, 0x1060($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e330c) {
            ctx->pc = 0x1E3520u;
            goto label_1e3520;
        }
    }
    ctx->pc = 0x1E3314u;
label_1e3314:
    // 0x1e3314: 0x8e071064  lw          $a3, 0x1064($s0)
    ctx->pc = 0x1e3314u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4196)));
    // 0x1e3318: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1e3318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e331c: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1e331cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1e3320: 0x2403021f  addiu       $v1, $zero, 0x21F
    ctx->pc = 0x1e3320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 543));
    // 0x1e3324: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1e3324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1e3328: 0xe5001a  div         $zero, $a3, $a1
    ctx->pc = 0x1e3328u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e332c: 0x737c2  srl         $a2, $a3, 31
    ctx->pc = 0x1e332cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x1e3330: 0x0  nop
    ctx->pc = 0x1e3330u;
    // NOP
    // 0x1e3334: 0x2810  mfhi        $a1
    ctx->pc = 0x1e3334u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1e3338: 0x870018  mult        $zero, $a0, $a3
    ctx->pc = 0x1e3338u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1e333c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1e333cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e3340: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1e3340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1e3344: 0x2810  mfhi        $a1
    ctx->pc = 0x1e3344u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1e3348: 0x8c840080  lw          $a0, 0x80($a0)
    ctx->pc = 0x1e3348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x1e334c: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x1e334cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x1e3350: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1e3350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1e3354: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1e3354u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e3358: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1e3358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e335c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1e335cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e3360: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1e3360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1e3364: 0x8c841084  lw          $a0, 0x1084($a0)
    ctx->pc = 0x1e3364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4228)));
    // 0x1e3368: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1E3368u;
    {
        const bool branch_taken_0x1e3368 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3368u;
        // 0x1e336c: 0x24030220  addiu       $v1, $zero, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3368) {
            ctx->pc = 0x1E3448u;
            goto label_1e3448;
        }
    }
    ctx->pc = 0x1E3370u;
    // 0x1e3370: 0x18400035  blez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1E3370u;
    {
        const bool branch_taken_0x1e3370 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1e3370) {
            ctx->pc = 0x1E3448u;
            goto label_1e3448;
        }
    }
    ctx->pc = 0x1E3378u;
    // 0x1e3378: 0x8e031068  lw          $v1, 0x1068($s0)
    ctx->pc = 0x1e3378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e337c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e337cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e3380: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e3380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3384: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e3384u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3388: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e338c: 0x8c4bfffc  lw          $t3, -0x4($v0)
    ctx->pc = 0x1e338cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x1e3390: 0x0  nop
    ctx->pc = 0x1e3390u;
    // NOP
    // 0x1e3394: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1e3394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1e3398: 0x340cffff  ori         $t4, $zero, 0xFFFF
    ctx->pc = 0x1e3398u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e339c: 0x2484c1d0  addiu       $a0, $a0, -0x3E30
    ctx->pc = 0x1e339cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951376));
label_1e33a0:
    // 0x1e33a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e33a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e33a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e33a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e33a8: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x1e33a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_1e33ac:
    // 0x1e33ac: 0x0  nop
    ctx->pc = 0x1e33acu;
    // NOP
    // 0x1e33b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e33b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e33b4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1e33b4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e33b8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1e33b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1e33bc: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x1e33bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e33c0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E33C0u;
    {
        const bool branch_taken_0x1e33c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33C0u;
        // 0x1e33c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e33c0) {
            ctx->pc = 0x1E3410u;
            goto label_1e3410;
        }
    }
    ctx->pc = 0x1E33C8u;
label_1e33c8:
    // 0x1e33c8: 0x1562000f  bne         $t3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E33C8u;
    {
        const bool branch_taken_0x1e33c8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e33c8) {
            ctx->pc = 0x1E3408u;
            goto label_1e3408;
        }
    }
    ctx->pc = 0x1E33D0u;
    // 0x1e33d0: 0xd1080  sll         $v0, $t5, 2
    ctx->pc = 0x1e33d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1e33d4: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x1e33d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x1e33d8: 0x8c4b0004  lw          $t3, 0x4($v0)
    ctx->pc = 0x1e33d8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e33dc: 0x156c0003  bne         $t3, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E33DCu;
    {
        const bool branch_taken_0x1e33dc = (GPR_U64(ctx, 11) != GPR_U64(ctx, 12));
        if (branch_taken_0x1e33dc) {
            ctx->pc = 0x1E33ECu;
            goto label_1e33ec;
        }
    }
    ctx->pc = 0x1E33E4u;
    // 0x1e33e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E33E4u;
    {
        const bool branch_taken_0x1e33e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E33E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33E4u;
        // 0x1e33e8: 0x8d4b0000  lw          $t3, 0x0($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e33e4) {
            ctx->pc = 0x1E33F0u;
            goto label_1e33f0;
        }
    }
    ctx->pc = 0x1E33ECu;
label_1e33ec:
    // 0x1e33ec: 0x0  nop
    ctx->pc = 0x1e33ecu;
    // NOP
label_1e33f0:
    // 0x1e33f0: 0x8e05106c  lw          $a1, 0x106C($s0)
    ctx->pc = 0x1e33f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e33f4: 0x8e021068  lw          $v0, 0x1068($s0)
    ctx->pc = 0x1e33f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e33f8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1e33f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e33fc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e33fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e3400: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E3400u;
    {
        const bool branch_taken_0x1e3400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3400u;
        // 0x1e3404: 0xac4bfffc  sw          $t3, -0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3400) {
            ctx->pc = 0x1E3420u;
            goto label_1e3420;
        }
    }
    ctx->pc = 0x1E3408u;
label_1e3408:
    // 0x1e3408: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1e3408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1e340c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1e340cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_1e3410:
    // 0x1e3410: 0x1451021  addu        $v0, $t2, $a1
    ctx->pc = 0x1e3410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x1e3414: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e3414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3418: 0x144cffeb  bne         $v0, $t4, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1E3418u;
    {
        const bool branch_taken_0x1e3418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        if (branch_taken_0x1e3418) {
            ctx->pc = 0x1E33C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e33c8;
        }
    }
    ctx->pc = 0x1E3420u;
label_1e3420:
    // 0x1e3420: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e3420u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e3424: 0x28e20050  slti        $v0, $a3, 0x50
    ctx->pc = 0x1e3424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1e3428: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E3428u;
    {
        const bool branch_taken_0x1e3428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3428u;
        // 0x1e342c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3428) {
            ctx->pc = 0x1E33ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e33ac;
        }
    }
    ctx->pc = 0x1E3430u;
    // 0x1e3430: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e3430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e3434: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1e3434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e3438: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1E3438u;
    {
        const bool branch_taken_0x1e3438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3438u;
        // 0x1e343c: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3438) {
            ctx->pc = 0x1E33A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e33a0;
        }
    }
    ctx->pc = 0x1E3440u;
    // 0x1e3440: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1E3440u;
    {
        const bool branch_taken_0x1e3440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3440) {
            ctx->pc = 0x1E3520u;
            goto label_1e3520;
        }
    }
    ctx->pc = 0x1E3448u;
label_1e3448:
    // 0x1e3448: 0x14830035  bne         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1E3448u;
    {
        const bool branch_taken_0x1e3448 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e3448) {
            ctx->pc = 0x1E3520u;
            goto label_1e3520;
        }
    }
    ctx->pc = 0x1E3450u;
    // 0x1e3450: 0x18400033  blez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E3450u;
    {
        const bool branch_taken_0x1e3450 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1e3450) {
            ctx->pc = 0x1E3520u;
            goto label_1e3520;
        }
    }
    ctx->pc = 0x1E3458u;
    // 0x1e3458: 0x8e031068  lw          $v1, 0x1068($s0)
    ctx->pc = 0x1e3458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e345c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e345cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e3460: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e3460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3464: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e3464u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e346c: 0x8c4bfffc  lw          $t3, -0x4($v0)
    ctx->pc = 0x1e346cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x1e3470: 0x0  nop
    ctx->pc = 0x1e3470u;
    // NOP
    // 0x1e3474: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1e3474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1e3478: 0x340cffff  ori         $t4, $zero, 0xFFFF
    ctx->pc = 0x1e3478u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e347c: 0x2484c1e0  addiu       $a0, $a0, -0x3E20
    ctx->pc = 0x1e347cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951392));
label_1e3480:
    // 0x1e3480: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e3480u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3484: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e3484u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3488: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x1e3488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_1e348c:
    // 0x1e348c: 0x0  nop
    ctx->pc = 0x1e348cu;
    // NOP
    // 0x1e3490: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e3490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e3494: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1e3494u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3498: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1e3498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1e349c: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x1e349cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e34a0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E34A0u;
    {
        const bool branch_taken_0x1e34a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E34A0u;
        // 0x1e34a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e34a0) {
            ctx->pc = 0x1E34F0u;
            goto label_1e34f0;
        }
    }
    ctx->pc = 0x1E34A8u;
label_1e34a8:
    // 0x1e34a8: 0x1562000f  bne         $t3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E34A8u;
    {
        const bool branch_taken_0x1e34a8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e34a8) {
            ctx->pc = 0x1E34E8u;
            goto label_1e34e8;
        }
    }
    ctx->pc = 0x1E34B0u;
    // 0x1e34b0: 0xd1080  sll         $v0, $t5, 2
    ctx->pc = 0x1e34b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1e34b4: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x1e34b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x1e34b8: 0x8c4b0004  lw          $t3, 0x4($v0)
    ctx->pc = 0x1e34b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e34bc: 0x156c0003  bne         $t3, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E34BCu;
    {
        const bool branch_taken_0x1e34bc = (GPR_U64(ctx, 11) != GPR_U64(ctx, 12));
        if (branch_taken_0x1e34bc) {
            ctx->pc = 0x1E34CCu;
            goto label_1e34cc;
        }
    }
    ctx->pc = 0x1E34C4u;
    // 0x1e34c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E34C4u;
    {
        const bool branch_taken_0x1e34c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E34C4u;
        // 0x1e34c8: 0x8d4b0000  lw          $t3, 0x0($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e34c4) {
            ctx->pc = 0x1E34D0u;
            goto label_1e34d0;
        }
    }
    ctx->pc = 0x1E34CCu;
label_1e34cc:
    // 0x1e34cc: 0x0  nop
    ctx->pc = 0x1e34ccu;
    // NOP
label_1e34d0:
    // 0x1e34d0: 0x8e05106c  lw          $a1, 0x106C($s0)
    ctx->pc = 0x1e34d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e34d4: 0x8e021068  lw          $v0, 0x1068($s0)
    ctx->pc = 0x1e34d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e34d8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1e34d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e34dc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e34dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e34e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E34E0u;
    {
        const bool branch_taken_0x1e34e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E34E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E34E0u;
        // 0x1e34e4: 0xac4bfffc  sw          $t3, -0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e34e0) {
            ctx->pc = 0x1E3500u;
            goto label_1e3500;
        }
    }
    ctx->pc = 0x1E34E8u;
label_1e34e8:
    // 0x1e34e8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1e34e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1e34ec: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1e34ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_1e34f0:
    // 0x1e34f0: 0x1451021  addu        $v0, $t2, $a1
    ctx->pc = 0x1e34f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x1e34f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e34f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e34f8: 0x144cffeb  bne         $v0, $t4, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1E34F8u;
    {
        const bool branch_taken_0x1e34f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        if (branch_taken_0x1e34f8) {
            ctx->pc = 0x1E34A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e34a8;
        }
    }
    ctx->pc = 0x1E3500u;
label_1e3500:
    // 0x1e3500: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e3500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e3504: 0x28e20050  slti        $v0, $a3, 0x50
    ctx->pc = 0x1e3504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1e3508: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E3508u;
    {
        const bool branch_taken_0x1e3508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3508u;
        // 0x1e350c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3508) {
            ctx->pc = 0x1E348Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e348c;
        }
    }
    ctx->pc = 0x1E3510u;
    // 0x1e3510: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e3510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e3514: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1e3514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e3518: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1E3518u;
    {
        const bool branch_taken_0x1e3518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3518u;
        // 0x1e351c: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3518) {
            ctx->pc = 0x1E3480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3480;
        }
    }
    ctx->pc = 0x1E3520u;
label_1e3520:
    // 0x1e3520: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e3520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3524: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3528: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1e3528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e352c: 0xc054060  jal         func_150180
    ctx->pc = 0x1E352Cu;
    SET_GPR_U32(ctx, 31, 0x1E3534u);
    ctx->pc = 0x1E3530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E352Cu;
    // 0x1e3530: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E352Cu, 0x1E3534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3534u;
label_1e3534:
    // 0x1e3534: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1E3534u;
    {
        const bool branch_taken_0x1e3534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3534) {
            ctx->pc = 0x1E3610u;
            goto label_1e3610;
        }
    }
    ctx->pc = 0x1E353Cu;
    // 0x1e353c: 0x8e02106c  lw          $v0, 0x106C($s0)
    ctx->pc = 0x1e353cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e3540: 0x18400033  blez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E3540u;
    {
        const bool branch_taken_0x1e3540 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1e3540) {
            ctx->pc = 0x1E3610u;
            goto label_1e3610;
        }
    }
    ctx->pc = 0x1E3548u;
    // 0x1e3548: 0x8e031068  lw          $v1, 0x1068($s0)
    ctx->pc = 0x1e3548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e354c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e354cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e3550: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e3550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3554: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e3554u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3558: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e355c: 0x8c4bfffc  lw          $t3, -0x4($v0)
    ctx->pc = 0x1e355cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x1e3560: 0x0  nop
    ctx->pc = 0x1e3560u;
    // NOP
    // 0x1e3564: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1e3564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1e3568: 0x340cffff  ori         $t4, $zero, 0xFFFF
    ctx->pc = 0x1e3568u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e356c: 0x2484bcc0  addiu       $a0, $a0, -0x4340
    ctx->pc = 0x1e356cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950080));
label_1e3570:
    // 0x1e3570: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e3570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3574: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e3574u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3578: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x1e3578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_1e357c:
    // 0x1e357c: 0x0  nop
    ctx->pc = 0x1e357cu;
    // NOP
    // 0x1e3580: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e3580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e3584: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1e3584u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3588: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1e3588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1e358c: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x1e358cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3590: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E3590u;
    {
        const bool branch_taken_0x1e3590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3590u;
        // 0x1e3594: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3590) {
            ctx->pc = 0x1E35E0u;
            goto label_1e35e0;
        }
    }
    ctx->pc = 0x1E3598u;
label_1e3598:
    // 0x1e3598: 0x1562000f  bne         $t3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E3598u;
    {
        const bool branch_taken_0x1e3598 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e3598) {
            ctx->pc = 0x1E35D8u;
            goto label_1e35d8;
        }
    }
    ctx->pc = 0x1E35A0u;
    // 0x1e35a0: 0xd1080  sll         $v0, $t5, 2
    ctx->pc = 0x1e35a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1e35a4: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x1e35a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x1e35a8: 0x8c4b0004  lw          $t3, 0x4($v0)
    ctx->pc = 0x1e35a8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e35ac: 0x156c0003  bne         $t3, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E35ACu;
    {
        const bool branch_taken_0x1e35ac = (GPR_U64(ctx, 11) != GPR_U64(ctx, 12));
        if (branch_taken_0x1e35ac) {
            ctx->pc = 0x1E35BCu;
            goto label_1e35bc;
        }
    }
    ctx->pc = 0x1E35B4u;
    // 0x1e35b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E35B4u;
    {
        const bool branch_taken_0x1e35b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E35B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E35B4u;
        // 0x1e35b8: 0x8d4b0000  lw          $t3, 0x0($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e35b4) {
            ctx->pc = 0x1E35C0u;
            goto label_1e35c0;
        }
    }
    ctx->pc = 0x1E35BCu;
label_1e35bc:
    // 0x1e35bc: 0x0  nop
    ctx->pc = 0x1e35bcu;
    // NOP
label_1e35c0:
    // 0x1e35c0: 0x8e05106c  lw          $a1, 0x106C($s0)
    ctx->pc = 0x1e35c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e35c4: 0x8e021068  lw          $v0, 0x1068($s0)
    ctx->pc = 0x1e35c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e35c8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1e35c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e35cc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e35ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e35d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E35D0u;
    {
        const bool branch_taken_0x1e35d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E35D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E35D0u;
        // 0x1e35d4: 0xac4bfffc  sw          $t3, -0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e35d0) {
            ctx->pc = 0x1E35F0u;
            goto label_1e35f0;
        }
    }
    ctx->pc = 0x1E35D8u;
label_1e35d8:
    // 0x1e35d8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1e35d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1e35dc: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1e35dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_1e35e0:
    // 0x1e35e0: 0x1451021  addu        $v0, $t2, $a1
    ctx->pc = 0x1e35e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x1e35e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e35e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e35e8: 0x144cffeb  bne         $v0, $t4, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1E35E8u;
    {
        const bool branch_taken_0x1e35e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        if (branch_taken_0x1e35e8) {
            ctx->pc = 0x1E3598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3598;
        }
    }
    ctx->pc = 0x1E35F0u;
label_1e35f0:
    // 0x1e35f0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e35f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e35f4: 0x28e20050  slti        $v0, $a3, 0x50
    ctx->pc = 0x1e35f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1e35f8: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E35F8u;
    {
        const bool branch_taken_0x1e35f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E35FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E35F8u;
        // 0x1e35fc: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e35f8) {
            ctx->pc = 0x1E357Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e357c;
        }
    }
    ctx->pc = 0x1E3600u;
    // 0x1e3600: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e3600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e3604: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1e3604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e3608: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1E3608u;
    {
        const bool branch_taken_0x1e3608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3608u;
        // 0x1e360c: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3608) {
            ctx->pc = 0x1E3570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3570;
        }
    }
    ctx->pc = 0x1E3610u;
label_1e3610:
    // 0x1e3610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3614: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1e3614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e3618: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1e3618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e361c: 0xc054060  jal         func_150180
    ctx->pc = 0x1E361Cu;
    SET_GPR_U32(ctx, 31, 0x1E3624u);
    ctx->pc = 0x1E3620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E361Cu;
    // 0x1e3620: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E361Cu, 0x1E3624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3624u;
label_1e3624:
    // 0x1e3624: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E3624u;
    {
        const bool branch_taken_0x1e3624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3624u;
        // 0x1e3628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3624) {
            ctx->pc = 0x1E3664u;
            goto label_1e3664;
        }
    }
    ctx->pc = 0x1E362Cu;
    // 0x1e362c: 0x8e041064  lw          $a0, 0x1064($s0)
    ctx->pc = 0x1e362cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4196)));
    // 0x1e3630: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1e3630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e3634: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e3634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e3638: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1e3638u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e363c: 0x0  nop
    ctx->pc = 0x1e363cu;
    // NOP
    // 0x1e3640: 0x0  nop
    ctx->pc = 0x1e3640u;
    // NOP
    // 0x1e3644: 0x1810  mfhi        $v1
    ctx->pc = 0x1e3644u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1e3648: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3648u;
    {
        const bool branch_taken_0x1e3648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3648u;
        // 0x1e364c: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3648) {
            ctx->pc = 0x1E365Cu;
            goto label_1e365c;
        }
    }
    ctx->pc = 0x1E3650u;
    // 0x1e3650: 0x2482fff7  addiu       $v0, $a0, -0x9
    ctx->pc = 0x1e3650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967287));
    // 0x1e3654: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3654u;
    {
        const bool branch_taken_0x1e3654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3654u;
        // 0x1e3658: 0xae021064  sw          $v0, 0x1064($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3654) {
            ctx->pc = 0x1E3660u;
            goto label_1e3660;
        }
    }
    ctx->pc = 0x1E365Cu;
label_1e365c:
    // 0x1e365c: 0xae021064  sw          $v0, 0x1064($s0)
    ctx->pc = 0x1e365cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4196), GPR_U32(ctx, 2));
label_1e3660:
    // 0x1e3660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e3664:
    // 0x1e3664: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e3664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e3668: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1e3668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e366c: 0xc054060  jal         func_150180
    ctx->pc = 0x1E366Cu;
    SET_GPR_U32(ctx, 31, 0x1E3674u);
    ctx->pc = 0x1E3670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E366Cu;
    // 0x1e3670: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E366Cu, 0x1E3674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3674u;
label_1e3674:
    // 0x1e3674: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E3674u;
    {
        const bool branch_taken_0x1e3674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3674u;
        // 0x1e3678: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3674) {
            ctx->pc = 0x1E36B0u;
            goto label_1e36b0;
        }
    }
    ctx->pc = 0x1E367Cu;
    // 0x1e367c: 0x8e031064  lw          $v1, 0x1064($s0)
    ctx->pc = 0x1e367cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4196)));
    // 0x1e3680: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1e3680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e3684: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1e3684u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e3688: 0x0  nop
    ctx->pc = 0x1e3688u;
    // NOP
    // 0x1e368c: 0x0  nop
    ctx->pc = 0x1e368cu;
    // NOP
    // 0x1e3690: 0x1010  mfhi        $v0
    ctx->pc = 0x1e3690u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1e3694: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3694u;
    {
        const bool branch_taken_0x1e3694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3694u;
        // 0x1e3698: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3694) {
            ctx->pc = 0x1E36A8u;
            goto label_1e36a8;
        }
    }
    ctx->pc = 0x1E369Cu;
    // 0x1e369c: 0x24620009  addiu       $v0, $v1, 0x9
    ctx->pc = 0x1e369cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
    // 0x1e36a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E36A0u;
    {
        const bool branch_taken_0x1e36a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E36A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E36A0u;
        // 0x1e36a4: 0xae021064  sw          $v0, 0x1064($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e36a0) {
            ctx->pc = 0x1E36ACu;
            goto label_1e36ac;
        }
    }
    ctx->pc = 0x1E36A8u;
label_1e36a8:
    // 0x1e36a8: 0xae021064  sw          $v0, 0x1064($s0)
    ctx->pc = 0x1e36a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4196), GPR_U32(ctx, 2));
label_1e36ac:
    // 0x1e36ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e36acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e36b0:
    // 0x1e36b0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1e36b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e36b4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1e36b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e36b8: 0xc054060  jal         func_150180
    ctx->pc = 0x1E36B8u;
    SET_GPR_U32(ctx, 31, 0x1E36C0u);
    ctx->pc = 0x1E36BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E36B8u;
    // 0x1e36bc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E36B8u, 0x1E36C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E36C0u;
label_1e36c0:
    // 0x1e36c0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E36C0u;
    {
        const bool branch_taken_0x1e36c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E36C0u;
        // 0x1e36c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e36c0) {
            ctx->pc = 0x1E370Cu;
            goto label_1e370c;
        }
    }
    ctx->pc = 0x1E36C8u;
    // 0x1e36c8: 0x8e051064  lw          $a1, 0x1064($s0)
    ctx->pc = 0x1e36c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4196)));
    // 0x1e36cc: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1e36ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1e36d0: 0x34436667  ori         $v1, $v0, 0x6667
    ctx->pc = 0x1e36d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1e36d4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e36d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e36d8: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x1e36d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1e36dc: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x1e36dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1e36e0: 0x0  nop
    ctx->pc = 0x1e36e0u;
    // NOP
    // 0x1e36e4: 0x1810  mfhi        $v1
    ctx->pc = 0x1e36e4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1e36e8: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x1e36e8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1e36ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e36ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e36f0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E36F0u;
    {
        const bool branch_taken_0x1e36f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E36F0u;
        // 0x1e36f4: 0x24a2000a  addiu       $v0, $a1, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e36f0) {
            ctx->pc = 0x1E3704u;
            goto label_1e3704;
        }
    }
    ctx->pc = 0x1E36F8u;
    // 0x1e36f8: 0x24a2ffba  addiu       $v0, $a1, -0x46
    ctx->pc = 0x1e36f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967226));
    // 0x1e36fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E36FCu;
    {
        const bool branch_taken_0x1e36fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E36FCu;
        // 0x1e3700: 0xae021064  sw          $v0, 0x1064($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e36fc) {
            ctx->pc = 0x1E3708u;
            goto label_1e3708;
        }
    }
    ctx->pc = 0x1E3704u;
label_1e3704:
    // 0x1e3704: 0xae021064  sw          $v0, 0x1064($s0)
    ctx->pc = 0x1e3704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4196), GPR_U32(ctx, 2));
label_1e3708:
    // 0x1e3708: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e370c:
    // 0x1e370c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1e370cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e3710: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1e3710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e3714: 0xc054060  jal         func_150180
    ctx->pc = 0x1E3714u;
    SET_GPR_U32(ctx, 31, 0x1E371Cu);
    ctx->pc = 0x1E3718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3714u;
    // 0x1e3718: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E3714u, 0x1E371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E371Cu;
label_1e371c:
    // 0x1e371c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E371Cu;
    {
        const bool branch_taken_0x1e371c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e371c) {
            ctx->pc = 0x1E3760u;
            goto label_1e3760;
        }
    }
    ctx->pc = 0x1E3724u;
    // 0x1e3724: 0x8e041064  lw          $a0, 0x1064($s0)
    ctx->pc = 0x1e3724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4196)));
    // 0x1e3728: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1e3728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1e372c: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1e372cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1e3730: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1e3730u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1e3734: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1e3734u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1e3738: 0x0  nop
    ctx->pc = 0x1e3738u;
    // NOP
    // 0x1e373c: 0x1010  mfhi        $v0
    ctx->pc = 0x1e373cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1e3740: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1e3740u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1e3744: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e3748: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3748u;
    {
        const bool branch_taken_0x1e3748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3748u;
        // 0x1e374c: 0x2482fff6  addiu       $v0, $a0, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3748) {
            ctx->pc = 0x1E375Cu;
            goto label_1e375c;
        }
    }
    ctx->pc = 0x1E3750u;
    // 0x1e3750: 0x24820046  addiu       $v0, $a0, 0x46
    ctx->pc = 0x1e3750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 70));
    // 0x1e3754: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3754u;
    {
        const bool branch_taken_0x1e3754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3754u;
        // 0x1e3758: 0xae021064  sw          $v0, 0x1064($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3754) {
            ctx->pc = 0x1E3760u;
            goto label_1e3760;
        }
    }
    ctx->pc = 0x1E375Cu;
label_1e375c:
    // 0x1e375c: 0xae021064  sw          $v0, 0x1064($s0)
    ctx->pc = 0x1e375cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4196), GPR_U32(ctx, 2));
label_1e3760:
    // 0x1e3760: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x1e3760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_1e3764:
    // 0x1e3764: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E3764u;
    SET_GPR_U32(ctx, 31, 0x1E376Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E3764u, 0x1E376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E376Cu;
label_1e376c:
    // 0x1e376c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1e376cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e3770: 0x104300ff  beq         $v0, $v1, . + 4 + (0xFF << 2)
    ctx->pc = 0x1E3770u;
    {
        const bool branch_taken_0x1e3770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E3774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3770u;
        // 0x1e3774: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3770) {
            ctx->pc = 0x1E3B70u;
            goto label_1e3b70;
        }
    }
    ctx->pc = 0x1E3778u;
    // 0x1e3778: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1e3778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e377c: 0x104300fb  beq         $v0, $v1, . + 4 + (0xFB << 2)
    ctx->pc = 0x1E377Cu;
    {
        const bool branch_taken_0x1e377c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E3780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E377Cu;
        // 0x1e3780: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e377c) {
            ctx->pc = 0x1E3B6Cu;
            goto label_1e3b6c;
        }
    }
    ctx->pc = 0x1E3784u;
    // 0x1e3784: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3784u;
    {
        const bool branch_taken_0x1e3784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E3788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3784u;
        // 0x1e3788: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3784) {
            ctx->pc = 0x1E37ACu;
            goto label_1e37ac;
        }
    }
    ctx->pc = 0x1E378Cu;
    // 0x1e378c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e378cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3790: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3790u;
    {
        const bool branch_taken_0x1e3790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e3790) {
            ctx->pc = 0x1E37A8u;
            goto label_1e37a8;
        }
    }
    ctx->pc = 0x1E3798u;
    // 0x1e3798: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3798u;
    {
        const bool branch_taken_0x1e3798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3798) {
            ctx->pc = 0x1E37A8u;
            goto label_1e37a8;
        }
    }
    ctx->pc = 0x1E37A0u;
    // 0x1e37a0: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x1E37A0u;
    {
        const bool branch_taken_0x1e37a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E37A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E37A0u;
        // 0x1e37a4: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e37a0) {
            ctx->pc = 0x1E39A0u;
            goto label_1e39a0;
        }
    }
    ctx->pc = 0x1E37A8u;
label_1e37a8:
    // 0x1e37a8: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e37a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
label_1e37ac:
    // 0x1e37ac: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E37ACu;
    SET_GPR_U32(ctx, 31, 0x1E37B4u);
    ctx->pc = 0x1E37B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E37ACu;
    // 0x1e37b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E37ACu, 0x1E37B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E37B4u;
label_1e37b4:
    // 0x1e37b4: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1E37B4u;
    SET_GPR_U32(ctx, 31, 0x1E37BCu);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1E37B4u, 0x1E37BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E37BCu;
label_1e37bc:
    // 0x1e37bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e37bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e37c0: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e37c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x1e37c4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1e37c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1e37c8: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x1e37c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1e37cc: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E37CCu;
    SET_GPR_U32(ctx, 31, 0x1E37D4u);
    ctx->pc = 0x1E37D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E37CCu;
    // 0x1e37d0: 0x30450007  andi        $a1, $v0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E37CCu, 0x1E37D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E37D4u;
label_1e37d4:
    // 0x1e37d4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E37D4u;
    SET_GPR_U32(ctx, 31, 0x1E37DCu);
    ctx->pc = 0x1E37D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E37D4u;
    // 0x1e37d8: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E37D4u, 0x1E37DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E37DCu;
label_1e37dc:
    // 0x1e37dc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1e37dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e37e0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e37e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e37e4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e37e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e37e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e37e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e37ec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e37ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e37f0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1e37f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1e37f4: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1e37f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1e37f8:
    // 0x1e37f8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e37f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e37fc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e37fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e3800: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e3800u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e3804: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e3804u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e3808: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e3808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e380c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e380cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e3810: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E3810u;
    {
        const bool branch_taken_0x1e3810 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E3814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3810u;
        // 0x1e3814: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3810) {
            ctx->pc = 0x1E37F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e37f8;
        }
    }
    ctx->pc = 0x1E3818u;
    // 0x1e3818: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E3818u;
    SET_GPR_U32(ctx, 31, 0x1E3820u);
    ctx->pc = 0x1E381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3818u;
    // 0x1e381c: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E3818u, 0x1E3820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3820u;
label_1e3820:
    // 0x1e3820: 0x94480016  lhu         $t0, 0x16($v0)
    ctx->pc = 0x1e3820u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1e3824: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1e3824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3828: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x1e3828u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e382c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e382cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e3830: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e3830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x1e3834: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e3834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3838: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1e3838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1e383c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1e383cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e3840: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3844: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3848: 0xa4480036  sh          $t0, 0x36($v0)
    ctx->pc = 0x1e3848u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 8));
    // 0x1e384c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e384cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3850: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3850u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3854: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3858: 0xa0460638  sb          $a2, 0x638($v0)
    ctx->pc = 0x1e3858u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1592), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e385c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e385cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3860: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3864: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3868: 0xa0460639  sb          $a2, 0x639($v0)
    ctx->pc = 0x1e3868u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1593), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e386c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e386cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3870: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3874: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3878: 0xa046063a  sb          $a2, 0x63A($v0)
    ctx->pc = 0x1e3878u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1594), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e387c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e387cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3880: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3884: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3888: 0xa046063b  sb          $a2, 0x63B($v0)
    ctx->pc = 0x1e3888u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1595), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e388c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e388cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3890: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3894: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3898: 0xac43063c  sw          $v1, 0x63C($v0)
    ctx->pc = 0x1e3898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1596), GPR_U32(ctx, 3));
    // 0x1e389c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e389cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e38a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e38a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e38a4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E38A4u;
    SET_GPR_U32(ctx, 31, 0x1E38ACu);
    ctx->pc = 0x1E38A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E38A4u;
    // 0x1e38a8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E38A4u, 0x1E38ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E38ACu;
label_1e38ac:
    // 0x1e38ac: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1E38ACu;
    SET_GPR_U32(ctx, 31, 0x1E38B4u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1E38ACu, 0x1E38B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E38B4u;
label_1e38b4:
    // 0x1e38b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e38b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e38b8: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e38b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x1e38bc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1e38bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1e38c0: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x1e38c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1e38c4: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1e38c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1e38c8: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E38C8u;
    SET_GPR_U32(ctx, 31, 0x1E38D0u);
    ctx->pc = 0x1E38CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E38C8u;
    // 0x1e38cc: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E38C8u, 0x1E38D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E38D0u;
label_1e38d0:
    // 0x1e38d0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E38D0u;
    SET_GPR_U32(ctx, 31, 0x1E38D8u);
    ctx->pc = 0x1E38D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E38D0u;
    // 0x1e38d4: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E38D0u, 0x1E38D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E38D8u;
label_1e38d8:
    // 0x1e38d8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1e38d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e38dc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e38dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e38e0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e38e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e38e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e38e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e38e8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e38e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e38ec: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1e38ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1e38f0: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1e38f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1e38f4:
    // 0x1e38f4: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e38f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e38f8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e38f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e38fc: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e38fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e3900: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e3900u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e3904: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e3904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e3908: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e3908u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e390c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E390Cu;
    {
        const bool branch_taken_0x1e390c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E3910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E390Cu;
        // 0x1e3910: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e390c) {
            ctx->pc = 0x1E38F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e38f4;
        }
    }
    ctx->pc = 0x1E3914u;
    // 0x1e3914: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E3914u;
    SET_GPR_U32(ctx, 31, 0x1E391Cu);
    ctx->pc = 0x1E3918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3914u;
    // 0x1e3918: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E3914u, 0x1E391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E391Cu;
label_1e391c:
    // 0x1e391c: 0x94460016  lhu         $a2, 0x16($v0)
    ctx->pc = 0x1e391cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1e3920: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1e3920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3924: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x1e3924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3928: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e3928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e392c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1e392cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1e3930: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e3930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e3934: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3938: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e393c: 0xa4460036  sh          $a2, 0x36($v0)
    ctx->pc = 0x1e393cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e3940: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3944: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3948: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e394c: 0xa0440638  sb          $a0, 0x638($v0)
    ctx->pc = 0x1e394cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1592), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3950: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3954: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3954u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3958: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e395c: 0xa0440639  sb          $a0, 0x639($v0)
    ctx->pc = 0x1e395cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1593), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3960: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3964: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3968: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e396c: 0xa044063a  sb          $a0, 0x63A($v0)
    ctx->pc = 0x1e396cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1594), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3970: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3974: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3978: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e397c: 0xa044063b  sb          $a0, 0x63B($v0)
    ctx->pc = 0x1e397cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1595), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3980: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3984: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3988: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e398c: 0xac43063c  sw          $v1, 0x63C($v0)
    ctx->pc = 0x1e398cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1596), GPR_U32(ctx, 3));
    // 0x1e3990: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3994: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e3994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e3998: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x1E3998u;
    {
        const bool branch_taken_0x1e3998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3998u;
        // 0x1e399c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3998) {
            ctx->pc = 0x1E3B6Cu;
            goto label_1e3b6c;
        }
    }
    ctx->pc = 0x1E39A0u;
label_1e39a0:
    // 0x1e39a0: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E39A0u;
    SET_GPR_U32(ctx, 31, 0x1E39A8u);
    ctx->pc = 0x1E39A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39A0u;
    // 0x1e39a4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E39A0u, 0x1E39A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E39A8u;
label_1e39a8:
    // 0x1e39a8: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e39a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x1e39ac: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E39ACu;
    SET_GPR_U32(ctx, 31, 0x1E39B4u);
    ctx->pc = 0x1E39B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39ACu;
    // 0x1e39b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E39ACu, 0x1E39B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E39B4u;
label_1e39b4:
    // 0x1e39b4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E39B4u;
    SET_GPR_U32(ctx, 31, 0x1E39BCu);
    ctx->pc = 0x1E39B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39B4u;
    // 0x1e39b8: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E39B4u, 0x1E39BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E39BCu;
label_1e39bc:
    // 0x1e39bc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1e39bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e39c0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e39c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e39c4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e39c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e39c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e39c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e39cc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e39ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e39d0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1e39d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1e39d4: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1e39d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1e39d8:
    // 0x1e39d8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e39d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e39dc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e39dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e39e0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e39e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e39e4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e39e4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e39e8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e39e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e39ec: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e39ecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e39f0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E39F0u;
    {
        const bool branch_taken_0x1e39f0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E39F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E39F0u;
        // 0x1e39f4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e39f0) {
            ctx->pc = 0x1E39D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e39d8;
        }
    }
    ctx->pc = 0x1E39F8u;
    // 0x1e39f8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E39F8u;
    SET_GPR_U32(ctx, 31, 0x1E3A00u);
    ctx->pc = 0x1E39FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39F8u;
    // 0x1e39fc: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E39F8u, 0x1E3A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A00u;
label_1e3a00:
    // 0x1e3a00: 0x94480016  lhu         $t0, 0x16($v0)
    ctx->pc = 0x1e3a00u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1e3a04: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1e3a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3a08: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x1e3a08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3a0c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e3a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e3a10: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e3a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x1e3a14: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1e3a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e3a18: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1e3a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1e3a1c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1e3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e3a20: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3a24: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3a28: 0xa4480036  sh          $t0, 0x36($v0)
    ctx->pc = 0x1e3a28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 8));
    // 0x1e3a2c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3a30: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3a34: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3a38: 0xa0460638  sb          $a2, 0x638($v0)
    ctx->pc = 0x1e3a38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1592), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e3a3c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3a40: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3a44: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3a48: 0xa0460639  sb          $a2, 0x639($v0)
    ctx->pc = 0x1e3a48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1593), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e3a4c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3a50: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3a54: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3a58: 0xa046063a  sb          $a2, 0x63A($v0)
    ctx->pc = 0x1e3a58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1594), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e3a5c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3a60: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3a60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3a64: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3a68: 0xa046063b  sb          $a2, 0x63B($v0)
    ctx->pc = 0x1e3a68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1595), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e3a6c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3a70: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3a70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3a74: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3a78: 0xac43063c  sw          $v1, 0x63C($v0)
    ctx->pc = 0x1e3a78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1596), GPR_U32(ctx, 3));
    // 0x1e3a7c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3a80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e3a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e3a84: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E3A84u;
    SET_GPR_U32(ctx, 31, 0x1E3A8Cu);
    ctx->pc = 0x1E3A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3A84u;
    // 0x1e3a88: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E3A84u, 0x1E3A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A8Cu;
label_1e3a8c:
    // 0x1e3a8c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1E3A8Cu;
    SET_GPR_U32(ctx, 31, 0x1E3A94u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1E3A8Cu, 0x1E3A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A94u;
label_1e3a94:
    // 0x1e3a94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e3a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3a98: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E3A98u;
    SET_GPR_U32(ctx, 31, 0x1E3AA0u);
    ctx->pc = 0x1E3A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3A98u;
    // 0x1e3a9c: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E3A98u, 0x1E3AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3AA0u;
label_1e3aa0:
    // 0x1e3aa0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E3AA0u;
    SET_GPR_U32(ctx, 31, 0x1E3AA8u);
    ctx->pc = 0x1E3AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3AA0u;
    // 0x1e3aa4: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E3AA0u, 0x1E3AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3AA8u;
label_1e3aa8:
    // 0x1e3aa8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1e3aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3aac: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e3aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e3ab0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e3ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e3ab4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e3ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e3ab8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e3ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e3abc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1e3abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1e3ac0: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1e3ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1e3ac4:
    // 0x1e3ac4: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e3ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3ac8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e3ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e3acc: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e3accu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e3ad0: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e3ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e3ad4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e3ad8: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e3ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e3adc: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E3ADCu;
    {
        const bool branch_taken_0x1e3adc = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E3AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3ADCu;
        // 0x1e3ae0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3adc) {
            ctx->pc = 0x1E3AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3ac4;
        }
    }
    ctx->pc = 0x1E3AE4u;
    // 0x1e3ae4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E3AE4u;
    SET_GPR_U32(ctx, 31, 0x1E3AECu);
    ctx->pc = 0x1E3AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3AE4u;
    // 0x1e3ae8: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E3AE4u, 0x1E3AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3AECu;
label_1e3aec:
    // 0x1e3aec: 0x94460016  lhu         $a2, 0x16($v0)
    ctx->pc = 0x1e3aecu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1e3af0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1e3af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3af4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x1e3af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3af8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e3af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e3afc: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1e3afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1e3b00: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e3b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e3b04: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3b08: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3b0c: 0xa4460036  sh          $a2, 0x36($v0)
    ctx->pc = 0x1e3b0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e3b10: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3b14: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3b18: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3b1c: 0xa0440638  sb          $a0, 0x638($v0)
    ctx->pc = 0x1e3b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1592), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3b20: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3b24: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3b28: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3b2c: 0xa0440639  sb          $a0, 0x639($v0)
    ctx->pc = 0x1e3b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1593), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3b30: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3b34: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3b38: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3b3c: 0xa044063a  sb          $a0, 0x63A($v0)
    ctx->pc = 0x1e3b3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1594), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3b40: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3b44: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3b44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3b48: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3b4c: 0xa044063b  sb          $a0, 0x63B($v0)
    ctx->pc = 0x1e3b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1595), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3b50: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3b54: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3b58: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e3b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e3b5c: 0xac43063c  sw          $v1, 0x63C($v0)
    ctx->pc = 0x1e3b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1596), GPR_U32(ctx, 3));
    // 0x1e3b60: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3b64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e3b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e3b68: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1e3b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_1e3b6c:
    // 0x1e3b6c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1e3b6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e3b70:
    // 0x1e3b70: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e3b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x1e3b74: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E3B74u;
    SET_GPR_U32(ctx, 31, 0x1E3B7Cu);
    ctx->pc = 0x1E3B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3B74u;
    // 0x1e3b78: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E3B74u, 0x1E3B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B7Cu;
label_1e3b7c:
    // 0x1e3b7c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e3b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e3b80: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3B80u;
    {
        const bool branch_taken_0x1e3b80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e3b80) {
            ctx->pc = 0x1E3B98u;
            goto label_1e3b98;
        }
    }
    ctx->pc = 0x1E3B88u;
    // 0x1e3b88: 0x8e02128c  lw          $v0, 0x128C($s0)
    ctx->pc = 0x1e3b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4748)));
    // 0x1e3b8c: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e3b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x1e3b90: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E3B90u;
    SET_GPR_U32(ctx, 31, 0x1E3B98u);
    ctx->pc = 0x1E3B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3B90u;
    // 0x1e3b94: 0x2222821  addu        $a1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E3B90u, 0x1E3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B98u;
label_1e3b98:
    // 0x1e3b98: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e3b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x1e3b9c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E3B9Cu;
    SET_GPR_U32(ctx, 31, 0x1E3BA4u);
    ctx->pc = 0x1E3BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3B9Cu;
    // 0x1e3ba0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E3B9Cu, 0x1E3BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3BA4u;
label_1e3ba4:
    // 0x1e3ba4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E3BA4u;
    SET_GPR_U32(ctx, 31, 0x1E3BACu);
    ctx->pc = 0x1E3BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3BA4u;
    // 0x1e3ba8: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E3BA4u, 0x1E3BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3BACu;
label_1e3bac:
    // 0x1e3bac: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1e3bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3bb0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e3bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e3bb4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e3bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e3bb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e3bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e3bbc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e3bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e3bc0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1e3bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e3bc4: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1e3bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1e3bc8:
    // 0x1e3bc8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e3bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3bcc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e3bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e3bd0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e3bd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e3bd4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e3bd4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e3bd8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e3bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e3bdc: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e3bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e3be0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E3BE0u;
    {
        const bool branch_taken_0x1e3be0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3BE0u;
        // 0x1e3be4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3be0) {
            ctx->pc = 0x1E3BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3bc8;
        }
    }
    ctx->pc = 0x1E3BE8u;
    // 0x1e3be8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E3BE8u;
    SET_GPR_U32(ctx, 31, 0x1E3BF0u);
    ctx->pc = 0x1E3BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3BE8u;
    // 0x1e3bec: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E3BE8u, 0x1E3BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3BF0u;
label_1e3bf0:
    // 0x1e3bf0: 0x94450016  lhu         $a1, 0x16($v0)
    ctx->pc = 0x1e3bf0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1e3bf4: 0x2623fffe  addiu       $v1, $s1, -0x2
    ctx->pc = 0x1e3bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x1e3bf8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1e3bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3bfc: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1e3bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e3c00: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e3c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e3c04: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3c08: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3c0c: 0xa4450036  sh          $a1, 0x36($v0)
    ctx->pc = 0x1e3c0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 5));
    // 0x1e3c10: 0x8e021060  lw          $v0, 0x1060($s0)
    ctx->pc = 0x1e3c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e3c14: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1E3C14u;
    {
        const bool branch_taken_0x1e3c14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e3c14) {
            ctx->pc = 0x1E3CE8u;
            goto label_1e3ce8;
        }
    }
    ctx->pc = 0x1E3C1Cu;
    // 0x1e3c1c: 0x8e021070  lw          $v0, 0x1070($s0)
    ctx->pc = 0x1e3c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4208)));
    // 0x1e3c20: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E3C20u;
    {
        const bool branch_taken_0x1e3c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3c20) {
            ctx->pc = 0x1E3C84u;
            goto label_1e3c84;
        }
    }
    ctx->pc = 0x1E3C28u;
    // 0x1e3c28: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3c2c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1e3c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3c30: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e3c30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e3c34: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3c38: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3c3c: 0xa0440638  sb          $a0, 0x638($v0)
    ctx->pc = 0x1e3c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1592), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3c40: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3c44: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3c48: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3c4c: 0xa0440639  sb          $a0, 0x639($v0)
    ctx->pc = 0x1e3c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1593), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3c50: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3c54: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3c54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3c58: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3c5c: 0xa044063a  sb          $a0, 0x63A($v0)
    ctx->pc = 0x1e3c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1594), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3c60: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3c64: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3c68: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3c6c: 0xa044063b  sb          $a0, 0x63B($v0)
    ctx->pc = 0x1e3c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1595), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3c70: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3c74: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3c78: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3c7c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1E3C7Cu;
    {
        const bool branch_taken_0x1e3c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C7Cu;
        // 0x1e3c80: 0xac43063c  sw          $v1, 0x63C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1596), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c7c) {
            ctx->pc = 0x1E3DB8u;
            goto label_1e3db8;
        }
    }
    ctx->pc = 0x1E3C84u;
label_1e3c84:
    // 0x1e3c84: 0x0  nop
    ctx->pc = 0x1e3c84u;
    // NOP
    // 0x1e3c88: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3c8c: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x1e3c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1e3c90: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1e3c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3c94: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e3c94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e3c98: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3c9c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3ca0: 0xa0450638  sb          $a1, 0x638($v0)
    ctx->pc = 0x1e3ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1592), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e3ca4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3ca8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3cac: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3cb0: 0xa0450639  sb          $a1, 0x639($v0)
    ctx->pc = 0x1e3cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1593), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e3cb4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3cb8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3cbc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3cc0: 0xa045063a  sb          $a1, 0x63A($v0)
    ctx->pc = 0x1e3cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1594), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e3cc4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3cc8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3ccc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3cd0: 0xa044063b  sb          $a0, 0x63B($v0)
    ctx->pc = 0x1e3cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1595), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3cd4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3cd8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3cdc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3ce0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1E3CE0u;
    {
        const bool branch_taken_0x1e3ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3CE0u;
        // 0x1e3ce4: 0xac43063c  sw          $v1, 0x63C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1596), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3ce0) {
            ctx->pc = 0x1E3DB8u;
            goto label_1e3db8;
        }
    }
    ctx->pc = 0x1E3CE8u;
label_1e3ce8:
    // 0x1e3ce8: 0x2a210002  slti        $at, $s1, 0x2
    ctx->pc = 0x1e3ce8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e3cec: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E3CECu;
    {
        const bool branch_taken_0x1e3cec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3CECu;
        // 0x1e3cf0: 0x2a210007  slti        $at, $s1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3cec) {
            ctx->pc = 0x1E3D5Cu;
            goto label_1e3d5c;
        }
    }
    ctx->pc = 0x1E3CF4u;
    // 0x1e3cf4: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E3CF4u;
    {
        const bool branch_taken_0x1e3cf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3cf4) {
            ctx->pc = 0x1E3D5Cu;
            goto label_1e3d5c;
        }
    }
    ctx->pc = 0x1E3CFCu;
    // 0x1e3cfc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3d00: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x1e3d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1e3d04: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1e3d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3d08: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e3d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e3d0c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3d10: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3d14: 0xa0450638  sb          $a1, 0x638($v0)
    ctx->pc = 0x1e3d14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1592), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e3d18: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3d1c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3d20: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3d24: 0xa0450639  sb          $a1, 0x639($v0)
    ctx->pc = 0x1e3d24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1593), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e3d28: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3d2c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3d30: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3d34: 0xa045063a  sb          $a1, 0x63A($v0)
    ctx->pc = 0x1e3d34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1594), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e3d38: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3d3c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3d40: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3d44: 0xa044063b  sb          $a0, 0x63B($v0)
    ctx->pc = 0x1e3d44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1595), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3d48: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3d4c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3d50: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3d54: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1E3D54u;
    {
        const bool branch_taken_0x1e3d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D54u;
        // 0x1e3d58: 0xac43063c  sw          $v1, 0x63C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1596), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d54) {
            ctx->pc = 0x1E3DB8u;
            goto label_1e3db8;
        }
    }
    ctx->pc = 0x1E3D5Cu;
label_1e3d5c:
    // 0x1e3d5c: 0x0  nop
    ctx->pc = 0x1e3d5cu;
    // NOP
    // 0x1e3d60: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3d64: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1e3d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3d68: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e3d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e3d6c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3d70: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3d74: 0xa0440638  sb          $a0, 0x638($v0)
    ctx->pc = 0x1e3d74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1592), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3d78: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3d7c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3d80: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3d84: 0xa0440639  sb          $a0, 0x639($v0)
    ctx->pc = 0x1e3d84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1593), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3d88: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3d8c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3d90: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3d94: 0xa044063a  sb          $a0, 0x63A($v0)
    ctx->pc = 0x1e3d94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1594), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3d98: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3d9c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3da0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3da4: 0xa044063b  sb          $a0, 0x63B($v0)
    ctx->pc = 0x1e3da4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1595), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3da8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3dac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3db0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3db4: 0xac43063c  sw          $v1, 0x63C($v0)
    ctx->pc = 0x1e3db4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1596), GPR_U32(ctx, 3));
label_1e3db8:
    // 0x1e3db8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x1e3db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3dbc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e3dbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e3dc0: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x1e3dc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1e3dc4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e3dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e3dc8: 0x1440ff69  bnez        $v0, . + 4 + (-0x97 << 2)
    ctx->pc = 0x1E3DC8u;
    {
        const bool branch_taken_0x1e3dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DC8u;
        // 0x1e3dcc: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3dc8) {
            ctx->pc = 0x1E3B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3b70;
        }
    }
    ctx->pc = 0x1E3DD0u;
    // 0x1e3dd0: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x1e3dd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1e3dd4:
    // 0x1e3dd4: 0x8e031060  lw          $v1, 0x1060($s0)
    ctx->pc = 0x1e3dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e3dd8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e3dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e3ddc: 0x1062005e  beq         $v1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1E3DDCu;
    {
        const bool branch_taken_0x1e3ddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E3DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DDCu;
        // 0x1e3de0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3ddc) {
            ctx->pc = 0x1E3F58u;
            goto label_1e3f58;
        }
    }
    ctx->pc = 0x1E3DE4u;
    // 0x1e3de4: 0x1062005c  beq         $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1E3DE4u;
    {
        const bool branch_taken_0x1e3de4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E3DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DE4u;
        // 0x1e3de8: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3de4) {
            ctx->pc = 0x1E3F58u;
            goto label_1e3f58;
        }
    }
    ctx->pc = 0x1E3DECu;
    // 0x1e3dec: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E3DECu;
    SET_GPR_U32(ctx, 31, 0x1E3DF4u);
    ctx->pc = 0x1E3DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3DECu;
    // 0x1e3df0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E3DECu, 0x1E3DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3DF4u;
label_1e3df4:
    // 0x1e3df4: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e3df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x1e3df8: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E3DF8u;
    SET_GPR_U32(ctx, 31, 0x1E3E00u);
    ctx->pc = 0x1E3DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3DF8u;
    // 0x1e3dfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E3DF8u, 0x1E3E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E00u;
label_1e3e00:
    // 0x1e3e00: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E3E00u;
    SET_GPR_U32(ctx, 31, 0x1E3E08u);
    ctx->pc = 0x1E3E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3E00u;
    // 0x1e3e04: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E3E00u, 0x1E3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E08u;
label_1e3e08:
    // 0x1e3e08: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1e3e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3e0c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e3e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e3e10: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e3e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e3e14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e3e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e3e18: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e3e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e3e1c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1e3e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e3e20: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1e3e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1e3e24: 0x0  nop
    ctx->pc = 0x1e3e24u;
    // NOP
label_1e3e28:
    // 0x1e3e28: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e3e28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3e2c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e3e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e3e30: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e3e30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e3e34: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e3e34u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e3e38: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e3e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e3e3c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e3e3cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e3e40: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E3E40u;
    {
        const bool branch_taken_0x1e3e40 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E3E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E40u;
        // 0x1e3e44: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3e40) {
            ctx->pc = 0x1E3E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3e28;
        }
    }
    ctx->pc = 0x1E3E48u;
    // 0x1e3e48: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E3E48u;
    SET_GPR_U32(ctx, 31, 0x1E3E50u);
    ctx->pc = 0x1E3E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3E48u;
    // 0x1e3e4c: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E3E48u, 0x1E3E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3E50u;
label_1e3e50:
    // 0x1e3e50: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x1e3e50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3e54: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1e3e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e3e58: 0x94480016  lhu         $t0, 0x16($v0)
    ctx->pc = 0x1e3e58u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1e3e5c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1e3e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3e60: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e3e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e3e64: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x1e3e64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1e3e68: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1e3e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1e3e6c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1e3e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1e3e70: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x1e3e70u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1e3e74: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1e3e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1e3e78: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x1e3e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x1e3e7c: 0xa4c80036  sh          $t0, 0x36($a2)
    ctx->pc = 0x1e3e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 54), (uint16_t)GPR_U32(ctx, 8));
    // 0x1e3e80: 0x8e071064  lw          $a3, 0x1064($s0)
    ctx->pc = 0x1e3e80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4196)));
    // 0x1e3e84: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x1e3e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3e88: 0xe5001a  div         $zero, $a3, $a1
    ctx->pc = 0x1e3e88u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e3e8c: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1e3e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1e3e90: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1e3e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1e3e94: 0x3010  mfhi        $a2
    ctx->pc = 0x1e3e94u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1e3e98: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1e3e98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1e3e9c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1e3e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1e3ea0: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1e3ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1e3ea4: 0xdd3021  addu        $a2, $a2, $sp
    ctx->pc = 0x1e3ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x1e3ea8: 0x84c60080  lh          $a2, 0x80($a2)
    ctx->pc = 0x1e3ea8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 128)));
    // 0x1e3eac: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x1e3eacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x1e3eb0: 0x24c6fef4  addiu       $a2, $a2, -0x10C
    ctx->pc = 0x1e3eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967028));
    // 0x1e3eb4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e3eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e3eb8: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x1e3eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x1e3ebc: 0xa4a60022  sh          $a2, 0x22($a1)
    ctx->pc = 0x1e3ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 34), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e3ec0: 0x8e061064  lw          $a2, 0x1064($s0)
    ctx->pc = 0x1e3ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4196)));
    // 0x1e3ec4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x1e3ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3ec8: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x1e3ec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1e3ecc: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1e3eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1e3ed0: 0x637c2  srl         $a2, $a2, 31
    ctx->pc = 0x1e3ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1e3ed4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e3ed8: 0x2810  mfhi        $a1
    ctx->pc = 0x1e3ed8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1e3edc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3edcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3ee0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3ee4: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x1e3ee4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x1e3ee8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1e3ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1e3eec: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x1e3eecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1e3ef0: 0x24a5ffc6  addiu       $a1, $a1, -0x3A
    ctx->pc = 0x1e3ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967238));
    // 0x1e3ef4: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1e3ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e3ef8: 0xa4450024  sh          $a1, 0x24($v0)
    ctx->pc = 0x1e3ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 5));
    // 0x1e3efc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3f00: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3f04: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3f08: 0xa0440638  sb          $a0, 0x638($v0)
    ctx->pc = 0x1e3f08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1592), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3f0c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3f10: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3f14: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3f18: 0xa0440639  sb          $a0, 0x639($v0)
    ctx->pc = 0x1e3f18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1593), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3f1c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3f20: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3f24: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3f28: 0xa044063a  sb          $a0, 0x63A($v0)
    ctx->pc = 0x1e3f28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1594), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3f2c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3f30: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3f34: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3f38: 0xa044063b  sb          $a0, 0x63B($v0)
    ctx->pc = 0x1e3f38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1595), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e3f3c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3f40: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e3f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e3f44: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e3f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e3f48: 0xac43063c  sw          $v1, 0x63C($v0)
    ctx->pc = 0x1e3f48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1596), GPR_U32(ctx, 3));
    // 0x1e3f4c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e3f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3f50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e3f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e3f54: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1e3f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_1e3f58:
    // 0x1e3f58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e3f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e3f5c: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x1e3f5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1e3f60: 0x1440ff9c  bnez        $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1E3F60u;
    {
        const bool branch_taken_0x1e3f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f60) {
            ctx->pc = 0x1E3DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3dd4;
        }
    }
    ctx->pc = 0x1E3F68u;
    // 0x1e3f68: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x1e3f68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1e3f6c:
    // 0x1e3f6c: 0x8e021080  lw          $v0, 0x1080($s0)
    ctx->pc = 0x1e3f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4224)));
    // 0x1e3f70: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1e3f70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1e3f74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e3f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e3f78: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1E3F78u;
    {
        const bool branch_taken_0x1e3f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3f78) {
            ctx->pc = 0x1E40C4u;
            goto label_1e40c4;
        }
    }
    ctx->pc = 0x1E3F80u;
    // 0x1e3f80: 0x8e03106c  lw          $v1, 0x106C($s0)
    ctx->pc = 0x1e3f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e3f84: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1e3f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e3f88: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1E3F88u;
    {
        const bool branch_taken_0x1e3f88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E3F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3F88u;
        // 0x1e3f8c: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3f88) {
            ctx->pc = 0x1E40C4u;
            goto label_1e40c4;
        }
    }
    ctx->pc = 0x1E3F90u;
    // 0x1e3f90: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E3F90u;
    SET_GPR_U32(ctx, 31, 0x1E3F98u);
    ctx->pc = 0x1E3F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F90u;
    // 0x1e3f94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E3F90u, 0x1E3F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3F98u;
label_1e3f98:
    // 0x1e3f98: 0x26040954  addiu       $a0, $s0, 0x954
    ctx->pc = 0x1e3f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    // 0x1e3f9c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E3F9Cu;
    SET_GPR_U32(ctx, 31, 0x1E3FA4u);
    ctx->pc = 0x1E3FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3F9Cu;
    // 0x1e3fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E3F9Cu, 0x1E3FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FA4u;
label_1e3fa4:
    // 0x1e3fa4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E3FA4u;
    SET_GPR_U32(ctx, 31, 0x1E3FACu);
    ctx->pc = 0x1E3FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3FA4u;
    // 0x1e3fa8: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E3FA4u, 0x1E3FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FACu;
label_1e3fac:
    // 0x1e3fac: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1e3facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3fb0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e3fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e3fb4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e3fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e3fb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e3fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e3fbc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e3fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e3fc0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1e3fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e3fc4: 0x24660020  addiu       $a2, $v1, 0x20
    ctx->pc = 0x1e3fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1e3fc8:
    // 0x1e3fc8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e3fc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3fcc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e3fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e3fd0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e3fd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e3fd4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e3fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e3fd8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e3fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e3fdc: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e3fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e3fe0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E3FE0u;
    {
        const bool branch_taken_0x1e3fe0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E3FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3FE0u;
        // 0x1e3fe4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3fe0) {
            ctx->pc = 0x1E3FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3fc8;
        }
    }
    ctx->pc = 0x1E3FE8u;
    // 0x1e3fe8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E3FE8u;
    SET_GPR_U32(ctx, 31, 0x1E3FF0u);
    ctx->pc = 0x1E3FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3FE8u;
    // 0x1e3fec: 0x26040954  addiu       $a0, $s0, 0x954 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E3FE8u, 0x1E3FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3FF0u;
label_1e3ff0:
    // 0x1e3ff0: 0x94470016  lhu         $a3, 0x16($v0)
    ctx->pc = 0x1e3ff0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1e3ff4: 0x2406fa80  addiu       $a2, $zero, -0x580
    ctx->pc = 0x1e3ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965888));
    // 0x1e3ff8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x1e3ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e3ffc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1e3ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e4000: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e4000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e4004: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1e4004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1e4008: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e4008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e400c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e400cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4010: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e4010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4014: 0xa4470036  sh          $a3, 0x36($v0)
    ctx->pc = 0x1e4014u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 7));
    // 0x1e4018: 0x8608106c  lh          $t0, 0x106C($s0)
    ctx->pc = 0x1e4018u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4204)));
    // 0x1e401c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x1e401cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e4020: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1e4020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1e4024: 0x483821  addu        $a3, $v0, $t0
    ctx->pc = 0x1e4024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1e4028: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1e4028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1e402c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e402cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e4030: 0x72840  sll         $a1, $a3, 1
    ctx->pc = 0x1e4030u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1e4034: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e4034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4038: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1e4038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1e403c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e403cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4040: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1e4040u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1e4044: 0x24a5ffa0  addiu       $a1, $a1, -0x60
    ctx->pc = 0x1e4044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967200));
    // 0x1e4048: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1e4048u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e404c: 0xa4450022  sh          $a1, 0x22($v0)
    ctx->pc = 0x1e404cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    // 0x1e4050: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x1e4050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e4054: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1e4054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1e4058: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e4058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e405c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e405cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4060: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e4060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4064: 0xa4460024  sh          $a2, 0x24($v0)
    ctx->pc = 0x1e4064u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e4068: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e4068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e406c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e406cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4070: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e4070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4074: 0xa0440638  sb          $a0, 0x638($v0)
    ctx->pc = 0x1e4074u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1592), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e4078: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e4078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e407c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e407cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4080: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e4080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4084: 0xa0440639  sb          $a0, 0x639($v0)
    ctx->pc = 0x1e4084u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1593), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e4088: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e4088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e408c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e408cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4090: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e4090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e4094: 0xa044063a  sb          $a0, 0x63A($v0)
    ctx->pc = 0x1e4094u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1594), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e4098: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e4098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e409c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e409cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e40a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e40a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e40a4: 0xa044063b  sb          $a0, 0x63B($v0)
    ctx->pc = 0x1e40a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1595), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e40a8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e40a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e40ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e40acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e40b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e40b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e40b4: 0xac43063c  sw          $v1, 0x63C($v0)
    ctx->pc = 0x1e40b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1596), GPR_U32(ctx, 3));
    // 0x1e40b8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1e40b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1e40bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e40bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e40c0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1e40c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_1e40c4:
    // 0x1e40c4: 0x0  nop
    ctx->pc = 0x1e40c4u;
    // NOP
    // 0x1e40c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e40c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e40cc: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x1e40ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e40d0: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x1E40D0u;
    {
        const bool branch_taken_0x1e40d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e40d0) {
            ctx->pc = 0x1E3F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3f6c;
        }
    }
    ctx->pc = 0x1E40D8u;
    // 0x1e40d8: 0x8e021060  lw          $v0, 0x1060($s0)
    ctx->pc = 0x1e40d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4192)));
    // 0x1e40dc: 0x2404fee8  addiu       $a0, $zero, -0x118
    ctx->pc = 0x1e40dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967016));
    // 0x1e40e0: 0x2405ffb8  addiu       $a1, $zero, -0x48
    ctx->pc = 0x1e40e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967224));
    // 0x1e40e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e40e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e40e8: 0x26071084  addiu       $a3, $s0, 0x1084
    ctx->pc = 0x1e40e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4228));
    // 0x1e40ec: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x1e40ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e40f0: 0x240a000f  addiu       $t2, $zero, 0xF
    ctx->pc = 0x1e40f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e40f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e40f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e40f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e40f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e40fc: 0x8c481074  lw          $t0, 0x1074($v0)
    ctx->pc = 0x1e40fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4212)));
    // 0x1e4100: 0xc0696f0  jal         func_1A5BC0
    ctx->pc = 0x1E4100u;
    SET_GPR_U32(ctx, 31, 0x1E4108u);
    ctx->pc = 0x1E4104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4100u;
    // 0x1e4104: 0x27ab00b0  addiu       $t3, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5BC0u, 0x1E4100u, 0x1E4108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4108u;
label_1e4108:
    // 0x1e4108: 0x8e071068  lw          $a3, 0x1068($s0)
    ctx->pc = 0x1e4108u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4200)));
    // 0x1e410c: 0x2404ff90  addiu       $a0, $zero, -0x70
    ctx->pc = 0x1e410cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x1e4110: 0x2405ff84  addiu       $a1, $zero, -0x7C
    ctx->pc = 0x1e4110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x1e4114: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e4114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4118: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x1e4118u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e411c: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x1e411cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e4120: 0x240a000f  addiu       $t2, $zero, 0xF
    ctx->pc = 0x1e4120u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e4124: 0xc0696f0  jal         func_1A5BC0
    ctx->pc = 0x1E4124u;
    SET_GPR_U32(ctx, 31, 0x1E412Cu);
    ctx->pc = 0x1E4128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4124u;
    // 0x1e4128: 0x27ab00b8  addiu       $t3, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5BC0u, 0x1E4124u, 0x1E412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E412Cu;
label_1e412c:
    // 0x1e412c: 0x26040978  addiu       $a0, $s0, 0x978
    ctx->pc = 0x1e412cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2424));
    // 0x1e4130: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E4130u;
    SET_GPR_U32(ctx, 31, 0x1E4138u);
    ctx->pc = 0x1E4134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4130u;
    // 0x1e4134: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E4130u, 0x1E4138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4138u;
label_1e4138:
    // 0x1e4138: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E4138u;
    SET_GPR_U32(ctx, 31, 0x1E4140u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E4138u, 0x1E4140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4140u;
label_1e4140:
    // 0x1e4140: 0xc051ac4  jal         func_146B10
    ctx->pc = 0x1E4140u;
    SET_GPR_U32(ctx, 31, 0x1E4148u);
    ctx->pc = 0x1E4144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4140u;
    // 0x1e4144: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146B10u, 0x1E4140u, 0x1E4148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4148u;
label_1e4148:
    // 0x1e4148: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e4148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e414c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E414Cu;
    SET_GPR_U32(ctx, 31, 0x1E4154u);
    ctx->pc = 0x1E4150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E414Cu;
    // 0x1e4150: 0x26040978  addiu       $a0, $s0, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E414Cu, 0x1E4154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4154u;
label_1e4154:
    // 0x1e4154: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E4154u;
    SET_GPR_U32(ctx, 31, 0x1E415Cu);
    ctx->pc = 0x1E4158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4154u;
    // 0x1e4158: 0x26040978  addiu       $a0, $s0, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E4154u, 0x1E415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E415Cu;
label_1e415c:
    // 0x1e415c: 0x26060620  addiu       $a2, $s0, 0x620
    ctx->pc = 0x1e415cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1568));
    // 0x1e4160: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e4160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1e4164:
    // 0x1e4164: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e4164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e4168: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e4168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e416c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e416cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e4170: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e4170u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4174: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e4174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e4178: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e4178u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e417c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E417Cu;
    {
        const bool branch_taken_0x1e417c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E417Cu;
        // 0x1e4180: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e417c) {
            ctx->pc = 0x1E4164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4164;
        }
    }
    ctx->pc = 0x1E4184u;
    // 0x1e4184: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e4184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e4188: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e4188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e418c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1E418Cu;
    SET_GPR_U32(ctx, 31, 0x1E4194u);
    ctx->pc = 0x1E4190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E418Cu;
    // 0x1e4190: 0x24842bc0  addiu       $a0, $a0, 0x2BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1E418Cu, 0x1E4194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4194u;
label_1e4194:
    // 0x1e4194: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e4194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e4198: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e4198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e419c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1E419Cu;
    SET_GPR_U32(ctx, 31, 0x1E41A4u);
    ctx->pc = 0x1E41A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E419Cu;
    // 0x1e41a0: 0x24842c80  addiu       $a0, $a0, 0x2C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1E419Cu, 0x1E41A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41A4u;
label_1e41a4:
    // 0x1e41a4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1e41a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e41a8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E41A8u;
    {
        const bool branch_taken_0x1e41a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E41ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41A8u;
        // 0x1e41ac: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41a8) {
            ctx->pc = 0x1E41BCu;
            goto label_1e41bc;
        }
    }
    ctx->pc = 0x1E41B0u;
    // 0x1e41b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e41b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e41b4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1E41B4u;
    SET_GPR_U32(ctx, 31, 0x1E41BCu);
    ctx->pc = 0x1E41B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E41B4u;
    // 0x1e41b8: 0x24842b10  addiu       $a0, $a0, 0x2B10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1E41B4u, 0x1E41BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41BCu;
label_1e41bc:
    // 0x1e41bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e41bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e41c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e41c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e41c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e41c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e41c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e41c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e41cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E41CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41CCu;
        // 0x1e41d0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E41CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E41D4u;
    // 0x1e41d4: 0x0  nop
    ctx->pc = 0x1e41d4u;
    // NOP
    // 0x1e41d8: 0x0  nop
    ctx->pc = 0x1e41d8u;
    // NOP
    // 0x1e41dc: 0x0  nop
    ctx->pc = 0x1e41dcu;
    // NOP
    ctx->pc = 0x1e41e0u;
}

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

// Function: sub_00206980
// Address: 0x206980 - 0x206f20
void sub_00206980_0x206980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206980_0x206980");
#endif

    switch (ctx->pc) {
        case 0x2069a0u: goto label_2069a0;
        case 0x2069e8u: goto label_2069e8;
        case 0x2069f4u: goto label_2069f4;
        case 0x206a30u: goto label_206a30;
        case 0x206a50u: goto label_206a50;
        case 0x206ab0u: goto label_206ab0;
        case 0x206ab8u: goto label_206ab8;
        case 0x206ac4u: goto label_206ac4;
        case 0x206ae0u: goto label_206ae0;
        case 0x206aecu: goto label_206aec;
        case 0x206b00u: goto label_206b00;
        case 0x206b90u: goto label_206b90;
        case 0x206bb0u: goto label_206bb0;
        case 0x206be4u: goto label_206be4;
        case 0x206bf8u: goto label_206bf8;
        case 0x206c24u: goto label_206c24;
        case 0x206c58u: goto label_206c58;
        case 0x206c88u: goto label_206c88;
        case 0x206cc0u: goto label_206cc0;
        case 0x206ce0u: goto label_206ce0;
        case 0x206d28u: goto label_206d28;
        case 0x206d58u: goto label_206d58;
        case 0x206d88u: goto label_206d88;
        case 0x206db8u: goto label_206db8;
        case 0x206df8u: goto label_206df8;
        case 0x206e24u: goto label_206e24;
        case 0x206e4cu: goto label_206e4c;
        case 0x206e98u: goto label_206e98;
        case 0x206ea8u: goto label_206ea8;
        case 0x206ed0u: goto label_206ed0;
        case 0x206ed8u: goto label_206ed8;
        case 0x206ee4u: goto label_206ee4;
        default: break;
    }

    ctx->pc = 0x206980u;

    // 0x206980: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x206980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x206984: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x206984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x206988: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x206988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20698c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20698cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x206990: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x206990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x206994: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x206994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x206998: 0x10000152  b           . + 4 + (0x152 << 2)
    ctx->pc = 0x206998u;
    {
        const bool branch_taken_0x206998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206998) {
            ctx->pc = 0x206EE4u;
            goto label_206ee4;
        }
    }
    ctx->pc = 0x2069A0u;
label_2069a0:
    // 0x2069a0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2069a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2069a4: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x2069a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2069a8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2069a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2069ac: 0x106200c9  beq         $v1, $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x2069ACu;
    {
        const bool branch_taken_0x2069ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2069ac) {
            ctx->pc = 0x206CD4u;
            goto label_206cd4;
        }
    }
    ctx->pc = 0x2069B4u;
    // 0x2069b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2069b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2069b8: 0x1062008f  beq         $v1, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x2069B8u;
    {
        const bool branch_taken_0x2069b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2069b8) {
            ctx->pc = 0x206BF8u;
            goto label_206bf8;
        }
    }
    ctx->pc = 0x2069C0u;
    // 0x2069c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2069c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2069c4: 0x10620077  beq         $v1, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x2069C4u;
    {
        const bool branch_taken_0x2069c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2069c4) {
            ctx->pc = 0x206BA4u;
            goto label_206ba4;
        }
    }
    ctx->pc = 0x2069CCu;
    // 0x2069cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2069ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2069d0: 0x10620043  beq         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2069D0u;
    {
        const bool branch_taken_0x2069d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2069d0) {
            ctx->pc = 0x206AE0u;
            goto label_206ae0;
        }
    }
    ctx->pc = 0x2069D8u;
    // 0x2069d8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2069D8u;
    {
        const bool branch_taken_0x2069d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2069d8) {
            ctx->pc = 0x2069E8u;
            goto label_2069e8;
        }
    }
    ctx->pc = 0x2069E0u;
    // 0x2069e0: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x2069E0u;
    {
        const bool branch_taken_0x2069e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2069e0) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x2069E8u;
label_2069e8:
    // 0x2069e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2069e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2069ec: 0xc050604  jal         func_141810
    ctx->pc = 0x2069ECu;
    SET_GPR_U32(ctx, 31, 0x2069F4u);
    ctx->pc = 0x141810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141810u, 0x2069ECu, 0x2069F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2069F4u;
label_2069f4:
    // 0x2069f4: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2069F4u;
    {
        const bool branch_taken_0x2069f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2069f4) {
            ctx->pc = 0x206A64u;
            goto label_206a64;
        }
    }
    ctx->pc = 0x2069FCu;
    // 0x2069fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2069fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x206a00: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206a04: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x206a04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x206a08: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206a0c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206a10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x206a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x206a14: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x206A14u;
    {
        const bool branch_taken_0x206a14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x206a14) {
            ctx->pc = 0x206A30u;
            goto label_206a30;
        }
    }
    ctx->pc = 0x206A1Cu;
    // 0x206a1c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x206a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x206a20: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206a24: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x206a24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x206a28: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x206A28u;
    {
        const bool branch_taken_0x206a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206a28) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206A30u;
label_206a30:
    // 0x206a30: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206a34: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x206a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x206a38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x206a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x206a3c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206A3Cu;
    {
        const bool branch_taken_0x206a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x206a3c) {
            ctx->pc = 0x206A50u;
            goto label_206a50;
        }
    }
    ctx->pc = 0x206A44u;
    // 0x206a44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206a48: 0xc050404  jal         func_141010
    ctx->pc = 0x206A48u;
    SET_GPR_U32(ctx, 31, 0x206A50u);
    ctx->pc = 0x141010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141010u, 0x206A48u, 0x206A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206A50u;
label_206a50:
    // 0x206a50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x206a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206a54: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206a58: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x206a58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x206a5c: 0x10000119  b           . + 4 + (0x119 << 2)
    ctx->pc = 0x206A5Cu;
    {
        const bool branch_taken_0x206a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206a5c) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206A64u;
label_206a64:
    // 0x206a64: 0x0  nop
    ctx->pc = 0x206a64u;
    // NOP
    // 0x206a68: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206a6c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x206a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x206a70: 0x4400011  bltz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x206A70u;
    {
        const bool branch_taken_0x206a70 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x206a70) {
            ctx->pc = 0x206AB8u;
            goto label_206ab8;
        }
    }
    ctx->pc = 0x206A78u;
    // 0x206a78: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x206a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206a7c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206a80: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x206a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x206a84: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x206a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x206a88: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x206a88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x206a8c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x206a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x206a90: 0x32943  sra         $a1, $v1, 5
    ctx->pc = 0x206a90u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 5));
    // 0x206a94: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x206A94u;
    {
        const bool branch_taken_0x206a94 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x206a94) {
            ctx->pc = 0x206AA4u;
            goto label_206aa4;
        }
    }
    ctx->pc = 0x206A9Cu;
    // 0x206a9c: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x206a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x206aa0: 0x22943  sra         $a1, $v0, 5
    ctx->pc = 0x206aa0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 5));
label_206aa4:
    // 0x206aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206aa8: 0xc050468  jal         func_1411A0
    ctx->pc = 0x206AA8u;
    SET_GPR_U32(ctx, 31, 0x206AB0u);
    ctx->pc = 0x1411A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411A0u, 0x206AA8u, 0x206AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AB0u;
label_206ab0:
    // 0x206ab0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x206AB0u;
    {
        const bool branch_taken_0x206ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206ab0) {
            ctx->pc = 0x206AC4u;
            goto label_206ac4;
        }
    }
    ctx->pc = 0x206AB8u;
label_206ab8:
    // 0x206ab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206abc: 0xc050444  jal         func_141110
    ctx->pc = 0x206ABCu;
    SET_GPR_U32(ctx, 31, 0x206AC4u);
    ctx->pc = 0x141110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141110u, 0x206ABCu, 0x206AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AC4u;
label_206ac4:
    // 0x206ac4: 0x0  nop
    ctx->pc = 0x206ac4u;
    // NOP
    // 0x206ac8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x206ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206acc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x206accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x206ad0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x206ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x206ad4: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x206ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x206ad8: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x206AD8u;
    {
        const bool branch_taken_0x206ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206ad8) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206AE0u;
label_206ae0:
    // 0x206ae0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206ae4: 0xc050354  jal         func_140D50
    ctx->pc = 0x206AE4u;
    SET_GPR_U32(ctx, 31, 0x206AECu);
    ctx->pc = 0x140D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140D50u, 0x206AE4u, 0x206AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206AECu;
label_206aec:
    // 0x206aec: 0x104000f5  beqz        $v0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x206AECu;
    {
        const bool branch_taken_0x206aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206aec) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206AF4u;
    // 0x206af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206af8: 0xc050604  jal         func_141810
    ctx->pc = 0x206AF8u;
    SET_GPR_U32(ctx, 31, 0x206B00u);
    ctx->pc = 0x141810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141810u, 0x206AF8u, 0x206B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B00u;
label_206b00:
    // 0x206b00: 0x144000f0  bnez        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x206B00u;
    {
        const bool branch_taken_0x206b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206b00) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206B08u;
    // 0x206b08: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206b0c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206b10: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206b10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206b14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206b18: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206b1c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206b20: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206b24: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x206b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206b28: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206b2c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206b30: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206b34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206b38: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206b3c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206b40: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206b44: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x206b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206b48: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206b4c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206b50: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206b54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206b58: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206b5c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206b60: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206b64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206b6c: 0x8ca50018  lw          $a1, 0x18($a1)
    ctx->pc = 0x206b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x206b70: 0x8cc6001c  lw          $a2, 0x1C($a2)
    ctx->pc = 0x206b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x206b74: 0x8c47001c  lw          $a3, 0x1C($v0)
    ctx->pc = 0x206b74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x206b78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x206b78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206b7c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x206b7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206b80: 0x240a3fff  addiu       $t2, $zero, 0x3FFF
    ctx->pc = 0x206b80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x206b84: 0x240b3fff  addiu       $t3, $zero, 0x3FFF
    ctx->pc = 0x206b84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x206b88: 0xc05047c  jal         func_1411F0
    ctx->pc = 0x206B88u;
    SET_GPR_U32(ctx, 31, 0x206B90u);
    ctx->pc = 0x1411F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411F0u, 0x206B88u, 0x206B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B90u;
label_206b90:
    // 0x206b90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x206b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x206b94: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206b98: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x206b98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x206b9c: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x206B9Cu;
    {
        const bool branch_taken_0x206b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206b9c) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206BA4u;
label_206ba4:
    // 0x206ba4: 0x0  nop
    ctx->pc = 0x206ba4u;
    // NOP
    // 0x206ba8: 0xc0502b4  jal         func_140AD0
    ctx->pc = 0x206BA8u;
    SET_GPR_U32(ctx, 31, 0x206BB0u);
    ctx->pc = 0x140AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AD0u, 0x206BA8u, 0x206BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BB0u;
label_206bb0:
    // 0x206bb0: 0x144000c4  bnez        $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x206BB0u;
    {
        const bool branch_taken_0x206bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206bb0) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206BB8u;
    // 0x206bb8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206bbc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206bc0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206bc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206bc8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206bcc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206bd0: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206bd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206bd8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x206bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x206bdc: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x206BDCu;
    SET_GPR_U32(ctx, 31, 0x206BE4u);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x206BDCu, 0x206BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BE4u;
label_206be4:
    // 0x206be4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x206be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x206be8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206bec: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x206becu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x206bf0: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x206BF0u;
    {
        const bool branch_taken_0x206bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206bf0) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206BF8u;
label_206bf8:
    // 0x206bf8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206bfc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206c00: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206c00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206c04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206c08: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206c0c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206c10: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206c14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206c18: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x206c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x206c1c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x206C1Cu;
    SET_GPR_U32(ctx, 31, 0x206C24u);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x206C1Cu, 0x206C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C24u;
label_206c24:
    // 0x206c24: 0x104000a7  beqz        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x206C24u;
    {
        const bool branch_taken_0x206c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206c24) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206C2Cu;
    // 0x206c2c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206c30: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206c34: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206c38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206c3c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206c40: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206c44: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206c48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206c4c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x206c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x206c50: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x206C50u;
    SET_GPR_U32(ctx, 31, 0x206C58u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x206C50u, 0x206C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C58u;
label_206c58:
    // 0x206c58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206c5c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206c60: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206c64: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206c68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206c6c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206c70: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206c74: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206c78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206c7c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x206c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x206c80: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x206C80u;
    SET_GPR_U32(ctx, 31, 0x206C88u);
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x206C80u, 0x206C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C88u;
label_206c88:
    // 0x206c88: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x206c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206c8c: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x206c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x206c90: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x206c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x206c94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x206c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x206c98: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x206c98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x206c9c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x206c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x206ca0: 0x2463be40  addiu       $v1, $v1, -0x41C0
    ctx->pc = 0x206ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950464));
    // 0x206ca4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x206ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x206ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206cac: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x206cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x206cb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x206cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206cb4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x206cb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206cb8: 0xc050294  jal         func_140A50
    ctx->pc = 0x206CB8u;
    SET_GPR_U32(ctx, 31, 0x206CC0u);
    ctx->pc = 0x140A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A50u, 0x206CB8u, 0x206CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CC0u;
label_206cc0:
    // 0x206cc0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x206cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x206cc4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206cc8: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x206cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x206ccc: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x206CCCu;
    {
        const bool branch_taken_0x206ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206ccc) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206CD4u;
label_206cd4:
    // 0x206cd4: 0x0  nop
    ctx->pc = 0x206cd4u;
    // NOP
    // 0x206cd8: 0xc0502b4  jal         func_140AD0
    ctx->pc = 0x206CD8u;
    SET_GPR_U32(ctx, 31, 0x206CE0u);
    ctx->pc = 0x140AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AD0u, 0x206CD8u, 0x206CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CE0u;
label_206ce0:
    // 0x206ce0: 0x14400078  bnez        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x206CE0u;
    {
        const bool branch_taken_0x206ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206ce0) {
            ctx->pc = 0x206EC4u;
            goto label_206ec4;
        }
    }
    ctx->pc = 0x206CE8u;
    // 0x206ce8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206cec: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206cf0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x206cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x206cf4: 0x1062006c  beq         $v1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x206CF4u;
    {
        const bool branch_taken_0x206cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x206cf4) {
            ctx->pc = 0x206EA8u;
            goto label_206ea8;
        }
    }
    ctx->pc = 0x206CFCu;
    // 0x206cfc: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206d00: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206d04: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206d04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206d08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206d0c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206d10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206d14: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206d18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206d1c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x206d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x206d20: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x206D20u;
    SET_GPR_U32(ctx, 31, 0x206D28u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x206D20u, 0x206D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D28u;
label_206d28:
    // 0x206d28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x206d28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206d2c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206d30: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206d34: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206d34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206d38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206d3c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206d40: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206d44: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206d48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206d4c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x206d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x206d50: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x206D50u;
    SET_GPR_U32(ctx, 31, 0x206D58u);
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x206D50u, 0x206D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D58u;
label_206d58:
    // 0x206d58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206d5c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206d60: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206d64: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206d68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206d6c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206d70: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206d74: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206d78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206d7c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x206d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x206d80: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x206D80u;
    SET_GPR_U32(ctx, 31, 0x206D88u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x206D80u, 0x206D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D88u;
label_206d88:
    // 0x206d88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206d8c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206d90: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206d94: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206d98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206d9c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206da0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206da4: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206da8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206dac: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x206dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x206db0: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x206DB0u;
    SET_GPR_U32(ctx, 31, 0x206DB8u);
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x206DB0u, 0x206DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206DB8u;
label_206db8:
    // 0x206db8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x206db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206dbc: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x206dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x206dc0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x206dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x206dc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x206dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x206dc8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x206dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x206dcc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x206dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x206dd0: 0x2463be40  addiu       $v1, $v1, -0x41C0
    ctx->pc = 0x206dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950464));
    // 0x206dd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x206dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x206dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206ddc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x206ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206de0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x206de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206de4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x206de4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206de8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x206de8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206dec: 0x8c690014  lw          $t1, 0x14($v1)
    ctx->pc = 0x206decu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x206df0: 0xc05039c  jal         func_140E70
    ctx->pc = 0x206DF0u;
    SET_GPR_U32(ctx, 31, 0x206DF8u);
    ctx->pc = 0x140E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140E70u, 0x206DF0u, 0x206DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206DF8u;
label_206df8:
    // 0x206df8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206dfc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206e00: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206e00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206e04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206e08: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206e08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206e0c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206e10: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206e18: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x206e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x206e1c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x206E1Cu;
    SET_GPR_U32(ctx, 31, 0x206E24u);
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x206E1Cu, 0x206E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E24u;
label_206e24:
    // 0x206e24: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206e28: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206e2c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x206e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206e30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x206e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206e34: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x206e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x206e38: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x206e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x206e3c: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x206e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x206e40: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x206e40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206e44: 0xc051fd0  jal         func_147F40
    ctx->pc = 0x206E44u;
    SET_GPR_U32(ctx, 31, 0x206E4Cu);
    ctx->pc = 0x147F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F40u, 0x206E44u, 0x206E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E4Cu;
label_206e4c:
    // 0x206e4c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x206e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x206e50: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x206e50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x206e54: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x206e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x206e58: 0x3c028102  lui         $v0, 0x8102
    ctx->pc = 0x206e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33026 << 16));
    // 0x206e5c: 0x34420409  ori         $v0, $v0, 0x409
    ctx->pc = 0x206e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1033);
    // 0x206e60: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x206e60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x206e64: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x206e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x206e68: 0x0  nop
    ctx->pc = 0x206e68u;
    // NOP
    // 0x206e6c: 0x1010  mfhi        $v0
    ctx->pc = 0x206e6cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x206e70: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x206e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x206e74: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x206e74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x206e78: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x206e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x206e7c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206e80: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x206e80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x206e84: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206e8c: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x206e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x206e90: 0xc050468  jal         func_1411A0
    ctx->pc = 0x206E90u;
    SET_GPR_U32(ctx, 31, 0x206E98u);
    ctx->pc = 0x1411A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411A0u, 0x206E90u, 0x206E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E98u;
label_206e98:
    // 0x206e98: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206e9c: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x206e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206ea0: 0xc057138  jal         func_15C4E0
    ctx->pc = 0x206EA0u;
    SET_GPR_U32(ctx, 31, 0x206EA8u);
    ctx->pc = 0x15C4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C4E0u, 0x206EA0u, 0x206EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206EA8u;
label_206ea8:
    // 0x206ea8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206eac: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x206eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x206eb0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206eb4: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x206eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x206eb8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x206eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x206ebc: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x206ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206ec0: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x206ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
label_206ec4:
    // 0x206ec4: 0x0  nop
    ctx->pc = 0x206ec4u;
    // NOP
    // 0x206ec8: 0xc059a74  jal         func_1669D0
    ctx->pc = 0x206EC8u;
    SET_GPR_U32(ctx, 31, 0x206ED0u);
    ctx->pc = 0x1669D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1669D0u, 0x206EC8u, 0x206ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206ED0u;
label_206ed0:
    // 0x206ed0: 0xc04ecbc  jal         func_13B2F0
    ctx->pc = 0x206ED0u;
    SET_GPR_U32(ctx, 31, 0x206ED8u);
    ctx->pc = 0x13B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B2F0u, 0x206ED0u, 0x206ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206ED8u;
label_206ed8:
    // 0x206ed8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x206ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206edc: 0xc047f8c  jal         func_11FE30
    ctx->pc = 0x206EDCu;
    SET_GPR_U32(ctx, 31, 0x206EE4u);
    ctx->pc = 0x11FE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FE30u, 0x206EDCu, 0x206EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206EE4u;
label_206ee4:
    // 0x206ee4: 0x0  nop
    ctx->pc = 0x206ee4u;
    // NOP
    // 0x206ee8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x206ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206eec: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x206eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x206ef0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x206ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x206ef4: 0x1483feaa  bne         $a0, $v1, . + 4 + (-0x156 << 2)
    ctx->pc = 0x206EF4u;
    {
        const bool branch_taken_0x206ef4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x206ef4) {
            ctx->pc = 0x2069A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2069a0;
        }
    }
    ctx->pc = 0x206EFCu;
    // 0x206efc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x206efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x206f00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x206f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x206f04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x206f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206f08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206f0c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x206f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x206f10: 0x3e00008  jr          $ra
    ctx->pc = 0x206F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206F18u;
    // 0x206f18: 0x0  nop
    ctx->pc = 0x206f18u;
    // NOP
    // 0x206f1c: 0x0  nop
    ctx->pc = 0x206f1cu;
    // NOP
    ctx->pc = 0x206f20u;
}

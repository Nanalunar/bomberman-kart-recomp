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

// Function: sub_001B2D10
// Address: 0x1b2d10 - 0x1b3020
void sub_001B2D10_0x1b2d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2D10_0x1b2d10");
#endif

    switch (ctx->pc) {
        case 0x1b2da8u: goto label_1b2da8;
        case 0x1b2db8u: goto label_1b2db8;
        case 0x1b2dc8u: goto label_1b2dc8;
        case 0x1b2dd0u: goto label_1b2dd0;
        case 0x1b2de4u: goto label_1b2de4;
        case 0x1b2df4u: goto label_1b2df4;
        case 0x1b2dfcu: goto label_1b2dfc;
        case 0x1b2e20u: goto label_1b2e20;
        case 0x1b2e2cu: goto label_1b2e2c;
        case 0x1b2e3cu: goto label_1b2e3c;
        case 0x1b2e48u: goto label_1b2e48;
        case 0x1b2e68u: goto label_1b2e68;
        case 0x1b2e70u: goto label_1b2e70;
        case 0x1b2e7cu: goto label_1b2e7c;
        case 0x1b2e98u: goto label_1b2e98;
        case 0x1b2ea0u: goto label_1b2ea0;
        case 0x1b2eacu: goto label_1b2eac;
        case 0x1b2eccu: goto label_1b2ecc;
        case 0x1b2ed4u: goto label_1b2ed4;
        case 0x1b2ee0u: goto label_1b2ee0;
        case 0x1b2f00u: goto label_1b2f00;
        case 0x1b2f08u: goto label_1b2f08;
        case 0x1b2f14u: goto label_1b2f14;
        case 0x1b2f34u: goto label_1b2f34;
        case 0x1b2f3cu: goto label_1b2f3c;
        case 0x1b2f4cu: goto label_1b2f4c;
        case 0x1b2f54u: goto label_1b2f54;
        case 0x1b2f64u: goto label_1b2f64;
        case 0x1b2f70u: goto label_1b2f70;
        case 0x1b2f80u: goto label_1b2f80;
        case 0x1b2f8cu: goto label_1b2f8c;
        case 0x1b2f9cu: goto label_1b2f9c;
        case 0x1b2fa8u: goto label_1b2fa8;
        case 0x1b2fbcu: goto label_1b2fbc;
        case 0x1b2fc8u: goto label_1b2fc8;
        case 0x1b2fdcu: goto label_1b2fdc;
        case 0x1b2fecu: goto label_1b2fec;
        case 0x1b2ff4u: goto label_1b2ff4;
        case 0x1b3008u: goto label_1b3008;
        default: break;
    }

    ctx->pc = 0x1b2d10u;

    // 0x1b2d10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1b2d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1b2d14: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b2d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b2d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b2d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b2d1c: 0x24426110  addiu       $v0, $v0, 0x6110
    ctx->pc = 0x1b2d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24848));
    // 0x1b2d20: 0x784b0000  lq          $t3, 0x0($v0)
    ctx->pc = 0x1b2d20u;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x266110u));
    // 0x1b2d24: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x1b2d24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x1b2d28: 0x78490010  lq          $t1, 0x10($v0)
    ctx->pc = 0x1b2d28u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x266120u));
    // 0x1b2d2c: 0x27ac0010  addiu       $t4, $sp, 0x10
    ctx->pc = 0x1b2d2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b2d30: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1b2d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1b2d34: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b2d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b2d38: 0x24e76130  addiu       $a3, $a3, 0x6130
    ctx->pc = 0x1b2d38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24880));
    // 0x1b2d3c: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x1b2d3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b2d40: 0x24a56150  addiu       $a1, $a1, 0x6150
    ctx->pc = 0x1b2d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24912));
    // 0x1b2d44: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x1b2d44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b2d48: 0x24636170  addiu       $v1, $v1, 0x6170
    ctx->pc = 0x1b2d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24944));
    // 0x1b2d4c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1b2d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1b2d50: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1b2d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b2d54: 0x7d8b0000  sq          $t3, 0x0($t4)
    ctx->pc = 0x1b2d54u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 11));
    // 0x1b2d58: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b2d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b2d5c: 0x7d890010  sq          $t1, 0x10($t4)
    ctx->pc = 0x1b2d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 12), 16), GPR_VEC(ctx, 9));
    // 0x1b2d60: 0x24426190  addiu       $v0, $v0, 0x6190
    ctx->pc = 0x1b2d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24976));
    // 0x1b2d64: 0x78e90000  lq          $t1, 0x0($a3)
    ctx->pc = 0x1b2d64u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x266130u));
    // 0x1b2d68: 0x78e70010  lq          $a3, 0x10($a3)
    ctx->pc = 0x1b2d68u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x266140u));
    // 0x1b2d6c: 0x7d490000  sq          $t1, 0x0($t2)
    ctx->pc = 0x1b2d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 9));
    // 0x1b2d70: 0x7d470010  sq          $a3, 0x10($t2)
    ctx->pc = 0x1b2d70u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 16), GPR_VEC(ctx, 7));
    // 0x1b2d74: 0x78a70000  lq          $a3, 0x0($a1)
    ctx->pc = 0x1b2d74u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x266150u));
    // 0x1b2d78: 0x78a50010  lq          $a1, 0x10($a1)
    ctx->pc = 0x1b2d78u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x266160u));
    // 0x1b2d7c: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x1b2d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x1b2d80: 0x7d050010  sq          $a1, 0x10($t0)
    ctx->pc = 0x1b2d80u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 5));
    // 0x1b2d84: 0x78650000  lq          $a1, 0x0($v1)
    ctx->pc = 0x1b2d84u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x266170u));
    // 0x1b2d88: 0x78630010  lq          $v1, 0x10($v1)
    ctx->pc = 0x1b2d88u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x266180u));
    // 0x1b2d8c: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1b2d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1b2d90: 0x7cc30010  sq          $v1, 0x10($a2)
    ctx->pc = 0x1b2d90u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 3));
    // 0x1b2d94: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1b2d94u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x266190u));
    // 0x1b2d98: 0x78420010  lq          $v0, 0x10($v0)
    ctx->pc = 0x1b2d98u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2661A0u));
    // 0x1b2d9c: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1b2d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1b2da0: 0xc051c3c  jal         func_1470F0
    ctx->pc = 0x1B2DA0u;
    SET_GPR_U32(ctx, 31, 0x1B2DA8u);
    ctx->pc = 0x1B2DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2DA0u;
    // 0x1b2da4: 0x7c820010  sq          $v0, 0x10($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470F0u, 0x1B2DA0u, 0x1B2DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2DA8u;
label_1b2da8:
    // 0x1b2da8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2DA8u;
    {
        const bool branch_taken_0x1b2da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2da8) {
            ctx->pc = 0x1B2DC8u;
            goto label_1b2dc8;
        }
    }
    ctx->pc = 0x1B2DB0u;
    // 0x1b2db0: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1B2DB0u;
    SET_GPR_U32(ctx, 31, 0x1B2DB8u);
    ctx->pc = 0x1B2DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2DB0u;
    // 0x1b2db4: 0xaf809234  sw          $zero, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1B2DB0u, 0x1B2DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2DB8u;
label_1b2db8:
    // 0x1b2db8: 0xaf829238  sw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2db8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    // 0x1b2dbc: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b2dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2dc0: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x1B2DC0u;
    {
        const bool branch_taken_0x1b2dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2DC0u;
        // 0x1b2dc4: 0xaf83923c  sw          $v1, -0x6DC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2dc0) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2DC8u;
label_1b2dc8:
    // 0x1b2dc8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1B2DC8u;
    SET_GPR_U32(ctx, 31, 0x1B2DD0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1B2DC8u, 0x1B2DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2DD0u;
label_1b2dd0:
    // 0x1b2dd0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2DD0u;
    {
        const bool branch_taken_0x1b2dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b2dd0) {
            ctx->pc = 0x1B2DF4u;
            goto label_1b2df4;
        }
    }
    ctx->pc = 0x1B2DD8u;
    // 0x1b2dd8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b2dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2ddc: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1B2DDCu;
    SET_GPR_U32(ctx, 31, 0x1B2DE4u);
    ctx->pc = 0x1B2DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2DDCu;
    // 0x1b2de0: 0xaf829234  sw          $v0, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1B2DDCu, 0x1B2DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2DE4u;
label_1b2de4:
    // 0x1b2de4: 0xaf829238  sw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2de4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    // 0x1b2de8: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b2de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2dec: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x1B2DECu;
    {
        const bool branch_taken_0x1b2dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2DECu;
        // 0x1b2df0: 0xaf83923c  sw          $v1, -0x6DC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2dec) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2DF4u;
label_1b2df4:
    // 0x1b2df4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B2DF4u;
    SET_GPR_U32(ctx, 31, 0x1B2DFCu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B2DF4u, 0x1B2DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2DFCu;
label_1b2dfc:
    // 0x1b2dfc: 0x2c410011  sltiu       $at, $v0, 0x11
    ctx->pc = 0x1b2dfcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1b2e00: 0x10200083  beqz        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x1B2E00u;
    {
        const bool branch_taken_0x1b2e00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E00u;
        // 0x1b2e04: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e00) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2E08u;
    // 0x1b2e08: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b2e08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2e0c: 0x248451f0  addiu       $a0, $a0, 0x51F0
    ctx->pc = 0x1b2e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20976));
    // 0x1b2e10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2e14: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b2e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b2e18: 0x600008  jr          $v1
    ctx->pc = 0x1B2E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B2E20u: goto label_1b2e20;
            case 0x1B2E3Cu: goto label_1b2e3c;
            case 0x1B2E70u: goto label_1b2e70;
            case 0x1B2EA0u: goto label_1b2ea0;
            case 0x1B2ED4u: goto label_1b2ed4;
            case 0x1B2F08u: goto label_1b2f08;
            case 0x1B2F3Cu: goto label_1b2f3c;
            case 0x1B2F54u: goto label_1b2f54;
            case 0x1B2F70u: goto label_1b2f70;
            case 0x1B2F8Cu: goto label_1b2f8c;
            case 0x1B2FA8u: goto label_1b2fa8;
            case 0x1B2FC8u: goto label_1b2fc8;
            case 0x1B2FF4u: goto label_1b2ff4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2E18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B2E20u;
label_1b2e20:
    // 0x1b2e20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b2e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2e24: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1B2E24u;
    SET_GPR_U32(ctx, 31, 0x1B2E2Cu);
    ctx->pc = 0x1B2E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2E24u;
    // 0x1b2e28: 0xaf829234  sw          $v0, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1B2E24u, 0x1B2E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2E2Cu;
label_1b2e2c:
    // 0x1b2e2c: 0xaf829238  sw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    // 0x1b2e30: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b2e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2e34: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x1B2E34u;
    {
        const bool branch_taken_0x1b2e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E34u;
        // 0x1b2e38: 0xaf83923c  sw          $v1, -0x6DC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e34) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2E3Cu;
label_1b2e3c:
    // 0x1b2e3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b2e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2e40: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2E40u;
    SET_GPR_U32(ctx, 31, 0x1B2E48u);
    ctx->pc = 0x1B2E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2E40u;
    // 0x1b2e44: 0xaf829234  sw          $v0, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2E40u, 0x1B2E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2E48u;
label_1b2e48:
    // 0x1b2e48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b2e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2e4c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b2e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b2e50: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1b2e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1b2e54: 0xaf829238  sw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2e54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    // 0x1b2e58: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2e5c: 0xaf82923c  sw          $v0, -0x6DC4($gp)
    ctx->pc = 0x1b2e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 2));
    // 0x1b2e60: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1B2E60u;
    SET_GPR_U32(ctx, 31, 0x1B2E68u);
    ctx->pc = 0x1B2E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2E60u;
    // 0x1b2e64: 0x8f84923c  lw          $a0, -0x6DC4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1B2E60u, 0x1B2E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2E68u;
label_1b2e68:
    // 0x1b2e68: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1B2E68u;
    {
        const bool branch_taken_0x1b2e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E68u;
        // 0x1b2e6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e68) {
            ctx->pc = 0x1B3014u;
            goto label_1b3014;
        }
    }
    ctx->pc = 0x1B2E70u;
label_1b2e70:
    // 0x1b2e70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b2e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2e74: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2E74u;
    SET_GPR_U32(ctx, 31, 0x1B2E7Cu);
    ctx->pc = 0x1B2E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2E74u;
    // 0x1b2e78: 0xaf829234  sw          $v0, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2E74u, 0x1B2E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2E7Cu;
label_1b2e7c:
    // 0x1b2e7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b2e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2e80: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b2e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b2e84: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1b2e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b2e88: 0xaf829238  sw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2e88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    // 0x1b2e8c: 0x8f849238  lw          $a0, -0x6DC8($gp)
    ctx->pc = 0x1b2e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2e90: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1B2E90u;
    SET_GPR_U32(ctx, 31, 0x1B2E98u);
    ctx->pc = 0x1B2E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2E90u;
    // 0x1b2e94: 0xaf84923c  sw          $a0, -0x6DC4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1B2E90u, 0x1B2E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2E98u;
label_1b2e98:
    // 0x1b2e98: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1B2E98u;
    {
        const bool branch_taken_0x1b2e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2e98) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2EA0u;
label_1b2ea0:
    // 0x1b2ea0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b2ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2ea4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2EA4u;
    SET_GPR_U32(ctx, 31, 0x1B2EACu);
    ctx->pc = 0x1B2EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2EA4u;
    // 0x1b2ea8: 0xaf829234  sw          $v0, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2EA4u, 0x1B2EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2EACu;
label_1b2eac:
    // 0x1b2eac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b2eacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2eb0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b2eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b2eb4: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x1b2eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x1b2eb8: 0xaf829238  sw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    // 0x1b2ebc: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2ec0: 0xaf82923c  sw          $v0, -0x6DC4($gp)
    ctx->pc = 0x1b2ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 2));
    // 0x1b2ec4: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1B2EC4u;
    SET_GPR_U32(ctx, 31, 0x1B2ECCu);
    ctx->pc = 0x1B2EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2EC4u;
    // 0x1b2ec8: 0x8f84923c  lw          $a0, -0x6DC4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1B2EC4u, 0x1B2ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2ECCu;
label_1b2ecc:
    // 0x1b2ecc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1B2ECCu;
    {
        const bool branch_taken_0x1b2ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2ecc) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2ED4u;
label_1b2ed4:
    // 0x1b2ed4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b2ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2ed8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2ED8u;
    SET_GPR_U32(ctx, 31, 0x1B2EE0u);
    ctx->pc = 0x1B2EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2ED8u;
    // 0x1b2edc: 0xaf829234  sw          $v0, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2ED8u, 0x1B2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2EE0u;
label_1b2ee0:
    // 0x1b2ee0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b2ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2ee4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b2ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b2ee8: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x1b2ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1b2eec: 0xaf829238  sw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2eecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    // 0x1b2ef0: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2ef4: 0xaf82923c  sw          $v0, -0x6DC4($gp)
    ctx->pc = 0x1b2ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 2));
    // 0x1b2ef8: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1B2EF8u;
    SET_GPR_U32(ctx, 31, 0x1B2F00u);
    ctx->pc = 0x1B2EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2EF8u;
    // 0x1b2efc: 0x8f84923c  lw          $a0, -0x6DC4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1B2EF8u, 0x1B2F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2F00u;
label_1b2f00:
    // 0x1b2f00: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1B2F00u;
    {
        const bool branch_taken_0x1b2f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2f00) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2F08u;
label_1b2f08:
    // 0x1b2f08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b2f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2f0c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2F0Cu;
    SET_GPR_U32(ctx, 31, 0x1B2F14u);
    ctx->pc = 0x1B2F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2F0Cu;
    // 0x1b2f10: 0xaf829234  sw          $v0, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2F0Cu, 0x1B2F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2F14u;
label_1b2f14:
    // 0x1b2f14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b2f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2f18: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b2f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b2f1c: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x1b2f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x1b2f20: 0xaf829238  sw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2f20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    // 0x1b2f24: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x1b2f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2f28: 0xaf82923c  sw          $v0, -0x6DC4($gp)
    ctx->pc = 0x1b2f28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 2));
    // 0x1b2f2c: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1B2F2Cu;
    SET_GPR_U32(ctx, 31, 0x1B2F34u);
    ctx->pc = 0x1B2F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2F2Cu;
    // 0x1b2f30: 0x8f84923c  lw          $a0, -0x6DC4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1B2F2Cu, 0x1B2F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2F34u;
label_1b2f34:
    // 0x1b2f34: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1B2F34u;
    {
        const bool branch_taken_0x1b2f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2f34) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2F3Cu;
label_1b2f3c:
    // 0x1b2f3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2f40: 0xaf809238  sw          $zero, -0x6DC8($gp)
    ctx->pc = 0x1b2f40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 0));
    // 0x1b2f44: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2F44u;
    SET_GPR_U32(ctx, 31, 0x1B2F4Cu);
    ctx->pc = 0x1B2F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2F44u;
    // 0x1b2f48: 0xaf829234  sw          $v0, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2F44u, 0x1B2F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2F4Cu;
label_1b2f4c:
    // 0x1b2f4c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1B2F4Cu;
    {
        const bool branch_taken_0x1b2f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2F4Cu;
        // 0x1b2f50: 0xaf82923c  sw          $v0, -0x6DC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2f4c) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2F54u;
label_1b2f54:
    // 0x1b2f54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2f58: 0xaf809238  sw          $zero, -0x6DC8($gp)
    ctx->pc = 0x1b2f58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 0));
    // 0x1b2f5c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2F5Cu;
    SET_GPR_U32(ctx, 31, 0x1B2F64u);
    ctx->pc = 0x1B2F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2F5Cu;
    // 0x1b2f60: 0xaf829234  sw          $v0, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2F5Cu, 0x1B2F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2F64u;
label_1b2f64:
    // 0x1b2f64: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x1b2f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1b2f68: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1B2F68u;
    {
        const bool branch_taken_0x1b2f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2F68u;
        // 0x1b2f6c: 0xaf83923c  sw          $v1, -0x6DC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2f68) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2F70u;
label_1b2f70:
    // 0x1b2f70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2f74: 0xaf809238  sw          $zero, -0x6DC8($gp)
    ctx->pc = 0x1b2f74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 0));
    // 0x1b2f78: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2F78u;
    SET_GPR_U32(ctx, 31, 0x1B2F80u);
    ctx->pc = 0x1B2F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2F78u;
    // 0x1b2f7c: 0xaf829234  sw          $v0, -0x6DCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2F78u, 0x1B2F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2F80u;
label_1b2f80:
    // 0x1b2f80: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x1b2f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b2f84: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1B2F84u;
    {
        const bool branch_taken_0x1b2f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2F84u;
        // 0x1b2f88: 0xaf83923c  sw          $v1, -0x6DC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2f84) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2F8Cu;
label_1b2f8c:
    // 0x1b2f8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2f90: 0xaf829234  sw          $v0, -0x6DCC($gp)
    ctx->pc = 0x1b2f90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 2));
    // 0x1b2f94: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2F94u;
    SET_GPR_U32(ctx, 31, 0x1B2F9Cu);
    ctx->pc = 0x1B2F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2F94u;
    // 0x1b2f98: 0xaf829238  sw          $v0, -0x6DC8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2F94u, 0x1B2F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2F9Cu;
label_1b2f9c:
    // 0x1b2f9c: 0x24430018  addiu       $v1, $v0, 0x18
    ctx->pc = 0x1b2f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x1b2fa0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1B2FA0u;
    {
        const bool branch_taken_0x1b2fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2FA0u;
        // 0x1b2fa4: 0xaf83923c  sw          $v1, -0x6DC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2fa0) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2FA8u;
label_1b2fa8:
    // 0x1b2fa8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2fac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b2facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2fb0: 0xaf839234  sw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b2fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 3));
    // 0x1b2fb4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2FB4u;
    SET_GPR_U32(ctx, 31, 0x1B2FBCu);
    ctx->pc = 0x1B2FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2FB4u;
    // 0x1b2fb8: 0xaf829238  sw          $v0, -0x6DC8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2FB4u, 0x1B2FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2FBCu;
label_1b2fbc:
    // 0x1b2fbc: 0x24430020  addiu       $v1, $v0, 0x20
    ctx->pc = 0x1b2fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1b2fc0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B2FC0u;
    {
        const bool branch_taken_0x1b2fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2FC0u;
        // 0x1b2fc4: 0xaf83923c  sw          $v1, -0x6DC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2fc0) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2FC8u;
label_1b2fc8:
    // 0x1b2fc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2fcc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b2fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b2fd0: 0xaf839234  sw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b2fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 3));
    // 0x1b2fd4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B2FD4u;
    SET_GPR_U32(ctx, 31, 0x1B2FDCu);
    ctx->pc = 0x1B2FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2FD4u;
    // 0x1b2fd8: 0xaf829238  sw          $v0, -0x6DC8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B2FD4u, 0x1B2FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2FDCu;
label_1b2fdc:
    // 0x1b2fdc: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1b2fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1b2fe0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b2fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2fe4: 0xc051bf4  jal         func_146FD0
    ctx->pc = 0x1B2FE4u;
    SET_GPR_U32(ctx, 31, 0x1B2FECu);
    ctx->pc = 0x1B2FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2FE4u;
    // 0x1b2fe8: 0xaf82923c  sw          $v0, -0x6DC4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FD0u, 0x1B2FE4u, 0x1B2FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2FECu;
label_1b2fec:
    // 0x1b2fec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2FECu;
    {
        const bool branch_taken_0x1b2fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2fec) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2FF4u;
label_1b2ff4:
    // 0x1b2ff4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2ff8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1b2ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b2ffc: 0xaf839234  sw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b2ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939188), GPR_U32(ctx, 3));
    // 0x1b3000: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B3000u;
    SET_GPR_U32(ctx, 31, 0x1B3008u);
    ctx->pc = 0x1B3004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3000u;
    // 0x1b3004: 0xaf829238  sw          $v0, -0x6DC8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B3000u, 0x1B3008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3008u;
label_1b3008:
    // 0x1b3008: 0x24430030  addiu       $v1, $v0, 0x30
    ctx->pc = 0x1b3008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1b300c: 0xaf83923c  sw          $v1, -0x6DC4($gp)
    ctx->pc = 0x1b300cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939196), GPR_U32(ctx, 3));
label_1b3010:
    // 0x1b3010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b3010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b3014:
    // 0x1b3014: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3014u;
        // 0x1b3018: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B301Cu;
    // 0x1b301c: 0x0  nop
    ctx->pc = 0x1b301cu;
    // NOP
    ctx->pc = 0x1b3020u;
}

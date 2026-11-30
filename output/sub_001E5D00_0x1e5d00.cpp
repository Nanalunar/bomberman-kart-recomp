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

// Function: sub_001E5D00
// Address: 0x1e5d00 - 0x1e6700
void sub_001E5D00_0x1e5d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5D00_0x1e5d00");
#endif

    switch (ctx->pc) {
        case 0x1e5d48u: goto label_1e5d48;
        case 0x1e5d64u: goto label_1e5d64;
        case 0x1e5d7cu: goto label_1e5d7c;
        case 0x1e5d9cu: goto label_1e5d9c;
        case 0x1e5da4u: goto label_1e5da4;
        case 0x1e5dacu: goto label_1e5dac;
        case 0x1e5dfcu: goto label_1e5dfc;
        case 0x1e5e44u: goto label_1e5e44;
        case 0x1e5e54u: goto label_1e5e54;
        case 0x1e5e68u: goto label_1e5e68;
        case 0x1e5e7cu: goto label_1e5e7c;
        case 0x1e5ea0u: goto label_1e5ea0;
        case 0x1e5eacu: goto label_1e5eac;
        case 0x1e5f18u: goto label_1e5f18;
        case 0x1e5f30u: goto label_1e5f30;
        case 0x1e5f3cu: goto label_1e5f3c;
        case 0x1e5f68u: goto label_1e5f68;
        case 0x1e5f74u: goto label_1e5f74;
        case 0x1e5fa4u: goto label_1e5fa4;
        case 0x1e5fb0u: goto label_1e5fb0;
        case 0x1e5fb8u: goto label_1e5fb8;
        case 0x1e5fd8u: goto label_1e5fd8;
        case 0x1e6000u: goto label_1e6000;
        case 0x1e60d8u: goto label_1e60d8;
        case 0x1e60e4u: goto label_1e60e4;
        case 0x1e60f0u: goto label_1e60f0;
        case 0x1e60f8u: goto label_1e60f8;
        case 0x1e6118u: goto label_1e6118;
        case 0x1e6140u: goto label_1e6140;
        case 0x1e61f8u: goto label_1e61f8;
        case 0x1e6204u: goto label_1e6204;
        case 0x1e620cu: goto label_1e620c;
        case 0x1e6228u: goto label_1e6228;
        case 0x1e62f0u: goto label_1e62f0;
        case 0x1e62f8u: goto label_1e62f8;
        case 0x1e6318u: goto label_1e6318;
        case 0x1e6324u: goto label_1e6324;
        case 0x1e632cu: goto label_1e632c;
        case 0x1e6348u: goto label_1e6348;
        case 0x1e6410u: goto label_1e6410;
        case 0x1e641cu: goto label_1e641c;
        case 0x1e6428u: goto label_1e6428;
        case 0x1e6430u: goto label_1e6430;
        case 0x1e6450u: goto label_1e6450;
        case 0x1e6478u: goto label_1e6478;
        case 0x1e6518u: goto label_1e6518;
        case 0x1e6524u: goto label_1e6524;
        case 0x1e6530u: goto label_1e6530;
        case 0x1e6570u: goto label_1e6570;
        case 0x1e65dcu: goto label_1e65dc;
        case 0x1e65e4u: goto label_1e65e4;
        case 0x1e65f0u: goto label_1e65f0;
        case 0x1e667cu: goto label_1e667c;
        case 0x1e66a0u: goto label_1e66a0;
        case 0x1e66b0u: goto label_1e66b0;
        case 0x1e66c8u: goto label_1e66c8;
        default: break;
    }

    ctx->pc = 0x1e5d00u;

    // 0x1e5d00: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1e5d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1e5d04: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e5d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e5d08: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1e5d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1e5d0c: 0x24421ff0  addiu       $v0, $v0, 0x1FF0
    ctx->pc = 0x1e5d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8176));
    // 0x1e5d10: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x1e5d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x1e5d14: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x1e5d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1e5d18: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1e5d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x1e5d1c: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1e5d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x1e5d20: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1e5d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1e5d24: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1e5d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1e5d28: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1e5d28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5d2c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1e5d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1e5d30: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1e5d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1e5d34: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1e5d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1e5d38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1e5d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1e5d3c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1e5d3cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2C1FF0u));
    // 0x1e5d40: 0xc0794d0  jal         func_1E5340
    ctx->pc = 0x1E5D40u;
    SET_GPR_U32(ctx, 31, 0x1E5D48u);
    ctx->pc = 0x1E5D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5D40u;
    // 0x1e5d44: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5340u, 0x1E5D40u, 0x1E5D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D48u;
label_1e5d48:
    // 0x1e5d48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5d4c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1e5d4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1e5d50: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1e5d50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e5d54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5d58: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e5d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e5d5c: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1E5D5Cu;
    SET_GPR_U32(ctx, 31, 0x1E5D64u);
    ctx->pc = 0x1E5D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5D5Cu;
    // 0x1e5d60: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1E5D5Cu, 0x1E5D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D64u;
label_1e5d64:
    // 0x1e5d64: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E5D64u;
    {
        const bool branch_taken_0x1e5d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D64u;
        // 0x1e5d68: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5d64) {
            ctx->pc = 0x1E5DA4u;
            goto label_1e5da4;
        }
    }
    ctx->pc = 0x1E5D6Cu;
    // 0x1e5d6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5d70: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1e5d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e5d74: 0xc054060  jal         func_150180
    ctx->pc = 0x1E5D74u;
    SET_GPR_U32(ctx, 31, 0x1E5D7Cu);
    ctx->pc = 0x1E5D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5D74u;
    // 0x1e5d78: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1E5D74u, 0x1E5D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D7Cu;
label_1e5d7c:
    // 0x1e5d7c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E5D7Cu;
    {
        const bool branch_taken_0x1e5d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5d7c) {
            ctx->pc = 0x1E5DA4u;
            goto label_1e5da4;
        }
    }
    ctx->pc = 0x1E5D84u;
    // 0x1e5d84: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1e5d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1e5d88: 0x28410078  slti        $at, $v0, 0x78
    ctx->pc = 0x1e5d88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x1e5d8c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5D8Cu;
    {
        const bool branch_taken_0x1e5d8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D8Cu;
        // 0x1e5d90: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5d8c) {
            ctx->pc = 0x1E5D9Cu;
            goto label_1e5d9c;
        }
    }
    ctx->pc = 0x1E5D94u;
    // 0x1e5d94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5D94u;
    {
        const bool branch_taken_0x1e5d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5D94u;
        // 0x1e5d98: 0xaea21068  sw          $v0, 0x1068($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5d94) {
            ctx->pc = 0x1E5DA4u;
            goto label_1e5da4;
        }
    }
    ctx->pc = 0x1E5D9Cu;
label_1e5d9c:
    // 0x1e5d9c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1E5D9Cu;
    SET_GPR_U32(ctx, 31, 0x1E5DA4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1E5D9Cu, 0x1E5DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5DA4u;
label_1e5da4:
    // 0x1e5da4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E5DA4u;
    SET_GPR_U32(ctx, 31, 0x1E5DACu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E5DA4u, 0x1E5DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5DACu;
label_1e5dac:
    // 0x1e5dac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5db0: 0xaeb011d0  sw          $s0, 0x11D0($s5)
    ctx->pc = 0x1e5db0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4560), GPR_U32(ctx, 16));
    // 0x1e5db4: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1e5db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1e5db8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e5db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e5dbc: 0xaea21068  sw          $v0, 0x1068($s5)
    ctx->pc = 0x1e5dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4200), GPR_U32(ctx, 2));
    // 0x1e5dc0: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1e5dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1e5dc4: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1e5dc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1e5dc8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5DC8u;
    {
        const bool branch_taken_0x1e5dc8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e5dc8) {
            ctx->pc = 0x1E5DD8u;
            goto label_1e5dd8;
        }
    }
    ctx->pc = 0x1E5DD0u;
    // 0x1e5dd0: 0x2442ffc4  addiu       $v0, $v0, -0x3C
    ctx->pc = 0x1e5dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967236));
    // 0x1e5dd4: 0xaea2106c  sw          $v0, 0x106C($s5)
    ctx->pc = 0x1e5dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4204), GPR_U32(ctx, 2));
label_1e5dd8:
    // 0x1e5dd8: 0x8ea2106c  lw          $v0, 0x106C($s5)
    ctx->pc = 0x1e5dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4204)));
    // 0x1e5ddc: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1e5ddcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1e5de0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5DE0u;
    {
        const bool branch_taken_0x1e5de0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DE0u;
        // 0x1e5de4: 0x10082a  slt         $at, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5de0) {
            ctx->pc = 0x1E5DF0u;
            goto label_1e5df0;
        }
    }
    ctx->pc = 0x1E5DE8u;
    // 0x1e5de8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x1e5de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1e5dec: 0xaea2106c  sw          $v0, 0x106C($s5)
    ctx->pc = 0x1e5decu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4204), GPR_U32(ctx, 2));
label_1e5df0:
    // 0x1e5df0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1E5DF0u;
    {
        const bool branch_taken_0x1e5df0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DF0u;
        // 0x1e5df4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5df0) {
            ctx->pc = 0x1E5E30u;
            goto label_1e5e30;
        }
    }
    ctx->pc = 0x1E5DF8u;
    // 0x1e5df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5dfc:
    // 0x1e5dfc: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1e5dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1e5e00: 0x28410078  slti        $at, $v0, 0x78
    ctx->pc = 0x1e5e00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x1e5e04: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5E04u;
    {
        const bool branch_taken_0x1e5e04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E04u;
        // 0x1e5e08: 0x9d1021  addu        $v0, $a0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e04) {
            ctx->pc = 0x1E5E14u;
            goto label_1e5e14;
        }
    }
    ctx->pc = 0x1E5E0Cu;
    // 0x1e5e0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E5E0Cu;
    {
        const bool branch_taken_0x1e5e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E0Cu;
        // 0x1e5e10: 0xac4300f0  sw          $v1, 0xF0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e0c) {
            ctx->pc = 0x1E5E20u;
            goto label_1e5e20;
        }
    }
    ctx->pc = 0x1E5E14u;
label_1e5e14:
    // 0x1e5e14: 0x0  nop
    ctx->pc = 0x1e5e14u;
    // NOP
    // 0x1e5e18: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1e5e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1e5e1c: 0xac4300f0  sw          $v1, 0xF0($v0)
    ctx->pc = 0x1e5e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 240), GPR_U32(ctx, 3));
label_1e5e20:
    // 0x1e5e20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e5e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e5e24: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x1e5e24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e5e28: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E5E28u;
    {
        const bool branch_taken_0x1e5e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E28u;
        // 0x1e5e2c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e28) {
            ctx->pc = 0x1E5DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5dfc;
        }
    }
    ctx->pc = 0x1E5E30u;
label_1e5e30:
    // 0x1e5e30: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1e5e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e5e34: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e5e34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e5e38: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E5E38u;
    {
        const bool branch_taken_0x1e5e38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E38u;
        // 0x1e5e3c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e38) {
            ctx->pc = 0x1E5EFCu;
            goto label_1e5efc;
        }
    }
    ctx->pc = 0x1E5E40u;
    // 0x1e5e40: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1e5e40u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5e44:
    // 0x1e5e44: 0x290082a  slt         $at, $s4, $s0
    ctx->pc = 0x1e5e44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e5e48: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E5E48u;
    {
        const bool branch_taken_0x1e5e48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E48u;
        // 0x1e5e4c: 0x280b02d  daddu       $s6, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e48) {
            ctx->pc = 0x1E5EE8u;
            goto label_1e5ee8;
        }
    }
    ctx->pc = 0x1E5E50u;
    // 0x1e5e50: 0x148880  sll         $s1, $s4, 2
    ctx->pc = 0x1e5e50u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_1e5e54:
    // 0x1e5e54: 0x0  nop
    ctx->pc = 0x1e5e54u;
    // NOP
    // 0x1e5e58: 0x2fd1021  addu        $v0, $s7, $sp
    ctx->pc = 0x1e5e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 29)));
    // 0x1e5e5c: 0x245300f0  addiu       $s3, $v0, 0xF0
    ctx->pc = 0x1e5e5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1e5e60: 0xc0794e8  jal         func_1E53A0
    ctx->pc = 0x1E5E60u;
    SET_GPR_U32(ctx, 31, 0x1E5E68u);
    ctx->pc = 0x1E5E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5E60u;
    // 0x1e5e64: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53A0u, 0x1E5E60u, 0x1E5E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5E68u;
label_1e5e68:
    // 0x1e5e68: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1e5e68u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5e6c: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1e5e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1e5e70: 0x245200f0  addiu       $s2, $v0, 0xF0
    ctx->pc = 0x1e5e70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1e5e74: 0xc0794e8  jal         func_1E53A0
    ctx->pc = 0x1E5E74u;
    SET_GPR_U32(ctx, 31, 0x1E5E7Cu);
    ctx->pc = 0x1E5E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5E74u;
    // 0x1e5e78: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53A0u, 0x1E5E74u, 0x1E5E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5E7Cu;
label_1e5e7c:
    // 0x1e5e7c: 0x3c2082a  slt         $at, $fp, $v0
    ctx->pc = 0x1e5e7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e5e80: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E5E80u;
    {
        const bool branch_taken_0x1e5e80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5e80) {
            ctx->pc = 0x1E5E98u;
            goto label_1e5e98;
        }
    }
    ctx->pc = 0x1E5E88u;
    // 0x1e5e88: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1e5e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1e5e8c: 0x28420078  slti        $v0, $v0, 0x78
    ctx->pc = 0x1e5e8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x1e5e90: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E5E90u;
    {
        const bool branch_taken_0x1e5e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e5e90) {
            ctx->pc = 0x1E5EC8u;
            goto label_1e5ec8;
        }
    }
    ctx->pc = 0x1E5E98u;
label_1e5e98:
    // 0x1e5e98: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1E5E98u;
    SET_GPR_U32(ctx, 31, 0x1E5EA0u);
    ctx->pc = 0x1E5E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5E98u;
    // 0x1e5e9c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1E5E98u, 0x1E5EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5EA0u;
label_1e5ea0:
    // 0x1e5ea0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1e5ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e5ea4: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1E5EA4u;
    SET_GPR_U32(ctx, 31, 0x1E5EACu);
    ctx->pc = 0x1E5EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5EA4u;
    // 0x1e5ea8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1E5EA4u, 0x1E5EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5EACu;
label_1e5eac:
    // 0x1e5eac: 0x3c2082a  slt         $at, $fp, $v0
    ctx->pc = 0x1e5eacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e5eb0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E5EB0u;
    {
        const bool branch_taken_0x1e5eb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5eb0) {
            ctx->pc = 0x1E5ED8u;
            goto label_1e5ed8;
        }
    }
    ctx->pc = 0x1E5EB8u;
    // 0x1e5eb8: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1e5eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1e5ebc: 0x28420078  slti        $v0, $v0, 0x78
    ctx->pc = 0x1e5ebcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x1e5ec0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E5EC0u;
    {
        const bool branch_taken_0x1e5ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e5ec0) {
            ctx->pc = 0x1E5ED8u;
            goto label_1e5ed8;
        }
    }
    ctx->pc = 0x1E5EC8u;
label_1e5ec8:
    // 0x1e5ec8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1e5ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e5ecc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1e5eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e5ed0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1e5ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1e5ed4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1e5ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_1e5ed8:
    // 0x1e5ed8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1e5ed8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1e5edc: 0x2d0102a  slt         $v0, $s6, $s0
    ctx->pc = 0x1e5edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e5ee0: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1E5EE0u;
    {
        const bool branch_taken_0x1e5ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EE0u;
        // 0x1e5ee4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ee0) {
            ctx->pc = 0x1E5E54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5e54;
        }
    }
    ctx->pc = 0x1E5EE8u;
label_1e5ee8:
    // 0x1e5ee8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e5ee8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e5eec: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1e5eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e5ef0: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1e5ef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e5ef4: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1E5EF4u;
    {
        const bool branch_taken_0x1e5ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5EF4u;
        // 0x1e5ef8: 0x26f70004  addiu       $s7, $s7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ef4) {
            ctx->pc = 0x1E5E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5e44;
        }
    }
    ctx->pc = 0x1E5EFCu;
label_1e5efc:
    // 0x1e5efc: 0x0  nop
    ctx->pc = 0x1e5efcu;
    // NOP
    // 0x1e5f00: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1e5f00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e5f04: 0xaea00054  sw          $zero, 0x54($s5)
    ctx->pc = 0x1e5f04u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 0));
    // 0x1e5f08: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e5f08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5f0c: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x1E5F0Cu;
    {
        const bool branch_taken_0x1e5f0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F0Cu;
        // 0x1e5f10: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5f0c) {
            ctx->pc = 0x1E60C4u;
            goto label_1e60c4;
        }
    }
    ctx->pc = 0x1E5F14u;
    // 0x1e5f14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e5f14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5f18:
    // 0x1e5f18: 0x1a80001e  blez        $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E5F18u;
    {
        const bool branch_taken_0x1e5f18 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x1E5F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F18u;
        // 0x1e5f1c: 0x25d1021  addu        $v0, $s2, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5f18) {
            ctx->pc = 0x1E5F94u;
            goto label_1e5f94;
        }
    }
    ctx->pc = 0x1E5F20u;
    // 0x1e5f20: 0x245300f0  addiu       $s3, $v0, 0xF0
    ctx->pc = 0x1e5f20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1e5f24: 0x8e64fffc  lw          $a0, -0x4($s3)
    ctx->pc = 0x1e5f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294967292)));
    // 0x1e5f28: 0xc0794e8  jal         func_1E53A0
    ctx->pc = 0x1E5F28u;
    SET_GPR_U32(ctx, 31, 0x1E5F30u);
    ctx->pc = 0x1E5F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5F28u;
    // 0x1e5f2c: 0x2676fffc  addiu       $s6, $s3, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53A0u, 0x1E5F28u, 0x1E5F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5F30u;
label_1e5f30:
    // 0x1e5f30: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1e5f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e5f34: 0xc0794e8  jal         func_1E53A0
    ctx->pc = 0x1E5F34u;
    SET_GPR_U32(ctx, 31, 0x1E5F3Cu);
    ctx->pc = 0x1E5F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5F34u;
    // 0x1e5f38: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53A0u, 0x1E5F34u, 0x1E5F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5F3Cu;
label_1e5f3c:
    // 0x1e5f3c: 0x571026  xor         $v0, $v0, $s7
    ctx->pc = 0x1e5f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
    // 0x1e5f40: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e5f40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e5f44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E5F44u;
    {
        const bool branch_taken_0x1e5f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5f44) {
            ctx->pc = 0x1E5F5Cu;
            goto label_1e5f5c;
        }
    }
    ctx->pc = 0x1E5F4Cu;
    // 0x1e5f4c: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1e5f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1e5f50: 0x28420078  slti        $v0, $v0, 0x78
    ctx->pc = 0x1e5f50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x1e5f54: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E5F54u;
    {
        const bool branch_taken_0x1e5f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e5f54) {
            ctx->pc = 0x1E5F94u;
            goto label_1e5f94;
        }
    }
    ctx->pc = 0x1E5F5Cu;
label_1e5f5c:
    // 0x1e5f5c: 0x0  nop
    ctx->pc = 0x1e5f5cu;
    // NOP
    // 0x1e5f60: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1E5F60u;
    SET_GPR_U32(ctx, 31, 0x1E5F68u);
    ctx->pc = 0x1E5F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5F60u;
    // 0x1e5f64: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1E5F60u, 0x1E5F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5F68u;
label_1e5f68:
    // 0x1e5f68: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1e5f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1e5f6c: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1E5F6Cu;
    SET_GPR_U32(ctx, 31, 0x1E5F74u);
    ctx->pc = 0x1E5F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5F6Cu;
    // 0x1e5f70: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1E5F6Cu, 0x1E5F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5F74u;
label_1e5f74:
    // 0x1e5f74: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E5F74u;
    {
        const bool branch_taken_0x1e5f74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e5f74) {
            ctx->pc = 0x1E5F8Cu;
            goto label_1e5f8c;
        }
    }
    ctx->pc = 0x1E5F7Cu;
    // 0x1e5f7c: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1e5f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1e5f80: 0x28410078  slti        $at, $v0, 0x78
    ctx->pc = 0x1e5f80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x1e5f84: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5F84u;
    {
        const bool branch_taken_0x1e5f84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5f84) {
            ctx->pc = 0x1E5F94u;
            goto label_1e5f94;
        }
    }
    ctx->pc = 0x1E5F8Cu;
label_1e5f8c:
    // 0x1e5f8c: 0x0  nop
    ctx->pc = 0x1e5f8cu;
    // NOP
    // 0x1e5f90: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x1e5f90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e5f94:
    // 0x1e5f94: 0x0  nop
    ctx->pc = 0x1e5f94u;
    // NOP
    // 0x1e5f98: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e5f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e5f9c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E5F9Cu;
    SET_GPR_U32(ctx, 31, 0x1E5FA4u);
    ctx->pc = 0x1E5FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5F9Cu;
    // 0x1e5fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E5F9Cu, 0x1E5FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5FA4u;
label_1e5fa4:
    // 0x1e5fa4: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e5fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e5fa8: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E5FA8u;
    SET_GPR_U32(ctx, 31, 0x1E5FB0u);
    ctx->pc = 0x1E5FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5FA8u;
    // 0x1e5fac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E5FA8u, 0x1E5FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5FB0u;
label_1e5fb0:
    // 0x1e5fb0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E5FB0u;
    SET_GPR_U32(ctx, 31, 0x1E5FB8u);
    ctx->pc = 0x1E5FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5FB0u;
    // 0x1e5fb4: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E5FB0u, 0x1E5FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5FB8u;
label_1e5fb8:
    // 0x1e5fb8: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1e5fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e5fbc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e5fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e5fc0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e5fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e5fc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e5fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e5fc8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e5fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e5fcc: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e5fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e5fd0: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1e5fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x1e5fd4: 0x0  nop
    ctx->pc = 0x1e5fd4u;
    // NOP
label_1e5fd8:
    // 0x1e5fd8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e5fd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e5fdc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e5fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e5fe0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e5fe0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e5fe4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e5fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e5fe8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e5fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e5fec: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e5fecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e5ff0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E5FF0u;
    {
        const bool branch_taken_0x1e5ff0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E5FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5FF0u;
        // 0x1e5ff4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5ff0) {
            ctx->pc = 0x1E5FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5fd8;
        }
    }
    ctx->pc = 0x1E5FF8u;
    // 0x1e5ff8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E5FF8u;
    SET_GPR_U32(ctx, 31, 0x1E6000u);
    ctx->pc = 0x1E5FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5FF8u;
    // 0x1e5ffc: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E5FF8u, 0x1E6000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6000u;
label_1e6000:
    // 0x1e6000: 0x8ea70054  lw          $a3, 0x54($s5)
    ctx->pc = 0x1e6000u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6004: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x1e6004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1e6008: 0x94480016  lhu         $t0, 0x16($v0)
    ctx->pc = 0x1e6008u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1e600c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e600cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e6010: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1e6010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e6014: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1e6014u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1e6018: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1e6018u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1e601c: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x1e601cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1e6020: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1e6020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1e6024: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x1e6024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e6028: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x1e6028u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1e602c: 0x2a63021  addu        $a2, $s5, $a2
    ctx->pc = 0x1e602cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x1e6030: 0xa4c80072  sh          $t0, 0x72($a2)
    ctx->pc = 0x1e6030u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 114), (uint16_t)GPR_U32(ctx, 8));
    // 0x1e6034: 0x846700f0  lh          $a3, 0xF0($v1)
    ctx->pc = 0x1e6034u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 240)));
    // 0x1e6038: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1e6038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e603c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1e603cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e6040: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x1e6040u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1e6044: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1e6044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1e6048: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x1e6048u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x1e604c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1e604cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1e6050: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e6050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e6054: 0x2a33021  addu        $a2, $s5, $v1
    ctx->pc = 0x1e6054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6058: 0x84c30060  lh          $v1, 0x60($a2)
    ctx->pc = 0x1e6058u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x1e605c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1e605cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1e6060: 0xa4c30060  sh          $v1, 0x60($a2)
    ctx->pc = 0x1e6060u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e6064: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e6064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6068: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e6068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e606c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e606cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6070: 0xa065065c  sb          $a1, 0x65C($v1)
    ctx->pc = 0x1e6070u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1628), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e6074: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e6074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6078: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e6078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e607c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e607cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6080: 0xa065065d  sb          $a1, 0x65D($v1)
    ctx->pc = 0x1e6080u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1629), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e6084: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e6084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6088: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e6088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e608c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e608cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6090: 0xa065065e  sb          $a1, 0x65E($v1)
    ctx->pc = 0x1e6090u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1630), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e6094: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e6094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6098: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e6098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e609c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e609cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e60a0: 0xa065065f  sb          $a1, 0x65F($v1)
    ctx->pc = 0x1e60a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1631), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e60a4: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e60a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e60a8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e60a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e60ac: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e60acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e60b0: 0xac640660  sw          $a0, 0x660($v1)
    ctx->pc = 0x1e60b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1632), GPR_U32(ctx, 4));
    // 0x1e60b4: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e60b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e60b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e60b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e60bc: 0x1440ff96  bnez        $v0, . + 4 + (-0x6A << 2)
    ctx->pc = 0x1E60BCu;
    {
        const bool branch_taken_0x1e60bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E60C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60BCu;
        // 0x1e60c0: 0xaea30054  sw          $v1, 0x54($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e60bc) {
            ctx->pc = 0x1E5F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5f18;
        }
    }
    ctx->pc = 0x1E60C4u;
label_1e60c4:
    // 0x1e60c4: 0x0  nop
    ctx->pc = 0x1e60c4u;
    // NOP
    // 0x1e60c8: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1e60c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e60cc: 0x10200083  beqz        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x1E60CCu;
    {
        const bool branch_taken_0x1e60cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E60D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60CCu;
        // 0x1e60d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e60cc) {
            ctx->pc = 0x1E62DCu;
            goto label_1e62dc;
        }
    }
    ctx->pc = 0x1E60D4u;
    // 0x1e60d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e60d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e60d8:
    // 0x1e60d8: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e60d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e60dc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E60DCu;
    SET_GPR_U32(ctx, 31, 0x1E60E4u);
    ctx->pc = 0x1E60E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E60DCu;
    // 0x1e60e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E60DCu, 0x1E60E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E60E4u;
label_1e60e4:
    // 0x1e60e4: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e60e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e60e8: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E60E8u;
    SET_GPR_U32(ctx, 31, 0x1E60F0u);
    ctx->pc = 0x1E60ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E60E8u;
    // 0x1e60ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E60E8u, 0x1E60F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E60F0u;
label_1e60f0:
    // 0x1e60f0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E60F0u;
    SET_GPR_U32(ctx, 31, 0x1E60F8u);
    ctx->pc = 0x1E60F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E60F0u;
    // 0x1e60f4: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E60F0u, 0x1E60F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E60F8u;
label_1e60f8:
    // 0x1e60f8: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1e60f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e60fc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e60fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e6100: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e6100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e6104: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e6104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e6108: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e6108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e610c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e610cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6110: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1e6110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x1e6114: 0x0  nop
    ctx->pc = 0x1e6114u;
    // NOP
label_1e6118:
    // 0x1e6118: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e6118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e611c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e611cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e6120: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e6120u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e6124: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e6124u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e6128: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e6128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e612c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e612cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e6130: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E6130u;
    {
        const bool branch_taken_0x1e6130 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E6134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6130u;
        // 0x1e6134: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6130) {
            ctx->pc = 0x1E6118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6118;
        }
    }
    ctx->pc = 0x1E6138u;
    // 0x1e6138: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E6138u;
    SET_GPR_U32(ctx, 31, 0x1E6140u);
    ctx->pc = 0x1E613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6138u;
    // 0x1e613c: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E6138u, 0x1E6140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6140u;
label_1e6140:
    // 0x1e6140: 0x94490016  lhu         $t1, 0x16($v0)
    ctx->pc = 0x1e6140u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1e6144: 0x119100  sll         $s2, $s1, 4
    ctx->pc = 0x1e6144u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1e6148: 0x8ea70054  lw          $a3, 0x54($s5)
    ctx->pc = 0x1e6148u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e614c: 0x12443c  dsll32      $t0, $s2, 16
    ctx->pc = 0x1e614cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1e6150: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1e6150u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1e6154: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1e6154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e6158: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e6158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e615c: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e615cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e6160: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1e6160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e6164: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1e6164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1e6168: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1e6168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e616c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e616cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6170: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e6170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e6174: 0xa4490072  sh          $t1, 0x72($v0)
    ctx->pc = 0x1e6174u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 114), (uint16_t)GPR_U32(ctx, 9));
    // 0x1e6178: 0x8ea70054  lw          $a3, 0x54($s5)
    ctx->pc = 0x1e6178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e617c: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1e617cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1e6180: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1e6180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e6184: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e6184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6188: 0x2a23821  addu        $a3, $s5, $v0
    ctx->pc = 0x1e6188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e618c: 0x84e20060  lh          $v0, 0x60($a3)
    ctx->pc = 0x1e618cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 96)));
    // 0x1e6190: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1e6190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1e6194: 0xa4e20060  sh          $v0, 0x60($a3)
    ctx->pc = 0x1e6194u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e6198: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e6198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e619c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e619cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e61a0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e61a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e61a4: 0xa046065c  sb          $a2, 0x65C($v0)
    ctx->pc = 0x1e61a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1628), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e61a8: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e61a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e61ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e61acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e61b0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e61b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e61b4: 0xa046065d  sb          $a2, 0x65D($v0)
    ctx->pc = 0x1e61b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1629), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e61b8: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e61b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e61bc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e61bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e61c0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e61c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e61c4: 0xa046065e  sb          $a2, 0x65E($v0)
    ctx->pc = 0x1e61c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1630), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e61c8: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e61c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e61cc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e61ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e61d0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e61d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e61d4: 0xa046065f  sb          $a2, 0x65F($v0)
    ctx->pc = 0x1e61d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1631), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e61d8: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e61d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e61dc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e61dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e61e0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e61e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e61e4: 0xac430660  sw          $v1, 0x660($v0)
    ctx->pc = 0x1e61e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1632), GPR_U32(ctx, 3));
    // 0x1e61e8: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e61e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e61ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e61ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e61f0: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E61F0u;
    SET_GPR_U32(ctx, 31, 0x1E61F8u);
    ctx->pc = 0x1E61F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E61F0u;
    // 0x1e61f4: 0xaea20054  sw          $v0, 0x54($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E61F0u, 0x1E61F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E61F8u;
label_1e61f8:
    // 0x1e61f8: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e61f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e61fc: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E61FCu;
    SET_GPR_U32(ctx, 31, 0x1E6204u);
    ctx->pc = 0x1E6200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E61FCu;
    // 0x1e6200: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E61FCu, 0x1E6204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6204u;
label_1e6204:
    // 0x1e6204: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E6204u;
    SET_GPR_U32(ctx, 31, 0x1E620Cu);
    ctx->pc = 0x1E6208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6204u;
    // 0x1e6208: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E6204u, 0x1E620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E620Cu;
label_1e620c:
    // 0x1e620c: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1e620cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6210: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e6210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e6214: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e6214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e6218: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e6218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e621c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e621cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e6220: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e6220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6224: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1e6224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
label_1e6228:
    // 0x1e6228: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e6228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e622c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e622cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e6230: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e6230u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e6234: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e6234u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e6238: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e6238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e623c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e623cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e6240: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E6240u;
    {
        const bool branch_taken_0x1e6240 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E6244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6240u;
        // 0x1e6244: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6240) {
            ctx->pc = 0x1E6228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6228;
        }
    }
    ctx->pc = 0x1E6248u;
    // 0x1e6248: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1e6248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e624c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1e624cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1e6250: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1e6250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e6254: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1e6254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1e6258: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x1e6258u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e625c: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1e625cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1e6260: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1e6260u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1e6264: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1e6264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1e6268: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e6268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e626c: 0x2a33021  addu        $a2, $s5, $v1
    ctx->pc = 0x1e626cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6270: 0x84c30060  lh          $v1, 0x60($a2)
    ctx->pc = 0x1e6270u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x1e6274: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1e6274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1e6278: 0xa4c30060  sh          $v1, 0x60($a2)
    ctx->pc = 0x1e6278u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e627c: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e627cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6280: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e6280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e6284: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e6284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6288: 0xa065065c  sb          $a1, 0x65C($v1)
    ctx->pc = 0x1e6288u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1628), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e628c: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e628cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6290: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e6290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e6294: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e6294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6298: 0xa065065d  sb          $a1, 0x65D($v1)
    ctx->pc = 0x1e6298u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1629), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e629c: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e629cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e62a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e62a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e62a4: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e62a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e62a8: 0xa065065e  sb          $a1, 0x65E($v1)
    ctx->pc = 0x1e62a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1630), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e62ac: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e62acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e62b0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e62b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e62b4: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e62b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e62b8: 0xa065065f  sb          $a1, 0x65F($v1)
    ctx->pc = 0x1e62b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1631), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e62bc: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e62bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e62c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e62c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e62c4: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e62c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e62c8: 0xac640660  sw          $a0, 0x660($v1)
    ctx->pc = 0x1e62c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1632), GPR_U32(ctx, 4));
    // 0x1e62cc: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e62ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e62d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e62d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e62d4: 0x1440ff80  bnez        $v0, . + 4 + (-0x80 << 2)
    ctx->pc = 0x1E62D4u;
    {
        const bool branch_taken_0x1e62d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E62D4u;
        // 0x1e62d8: 0xaea30054  sw          $v1, 0x54($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e62d4) {
            ctx->pc = 0x1E60D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e60d8;
        }
    }
    ctx->pc = 0x1E62DCu;
label_1e62dc:
    // 0x1e62dc: 0x0  nop
    ctx->pc = 0x1e62dcu;
    // NOP
    // 0x1e62e0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1e62e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e62e4: 0x10200046  beqz        $at, . + 4 + (0x46 << 2)
    ctx->pc = 0x1E62E4u;
    {
        const bool branch_taken_0x1e62e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E62E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E62E4u;
        // 0x1e62e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e62e4) {
            ctx->pc = 0x1E6400u;
            goto label_1e6400;
        }
    }
    ctx->pc = 0x1E62ECu;
    // 0x1e62ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e62ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e62f0:
    // 0x1e62f0: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1E62F0u;
    SET_GPR_U32(ctx, 31, 0x1E62F8u);
    ctx->pc = 0x1E62F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E62F0u;
    // 0x1e62f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1E62F0u, 0x1E62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E62F8u;
label_1e62f8:
    // 0x1e62f8: 0x28840  sll         $s1, $v0, 1
    ctx->pc = 0x1e62f8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e62fc: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e62fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e6300: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1e6300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1e6304: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e6304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6308: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x1e6308u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x1e630c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e630cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e6310: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E6310u;
    SET_GPR_U32(ctx, 31, 0x1E6318u);
    ctx->pc = 0x1E6314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6310u;
    // 0x1e6314: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E6310u, 0x1E6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6318u;
label_1e6318:
    // 0x1e6318: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e6318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e631c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E631Cu;
    SET_GPR_U32(ctx, 31, 0x1E6324u);
    ctx->pc = 0x1E6320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E631Cu;
    // 0x1e6320: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E631Cu, 0x1E6324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6324u;
label_1e6324:
    // 0x1e6324: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E6324u;
    SET_GPR_U32(ctx, 31, 0x1E632Cu);
    ctx->pc = 0x1E6328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6324u;
    // 0x1e6328: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E6324u, 0x1E632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E632Cu;
label_1e632c:
    // 0x1e632c: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1e632cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6330: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e6330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e6334: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e6334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e6338: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e6338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e633c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e633cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e6340: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e6340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6344: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1e6344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
label_1e6348:
    // 0x1e6348: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e6348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e634c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e634cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e6350: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e6350u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e6354: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e6354u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e6358: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e6358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e635c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e635cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e6360: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E6360u;
    {
        const bool branch_taken_0x1e6360 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E6364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6360u;
        // 0x1e6364: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6360) {
            ctx->pc = 0x1E6348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6348;
        }
    }
    ctx->pc = 0x1E6368u;
    // 0x1e6368: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1e6368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e636c: 0x123900  sll         $a3, $s2, 4
    ctx->pc = 0x1e636cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1e6370: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1e6370u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1e6374: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1e6374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e6378: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1e6378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1e637c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x1e637cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e6380: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x1e6380u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x1e6384: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1e6384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1e6388: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1e6388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1e638c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e638cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e6390: 0x2a33021  addu        $a2, $s5, $v1
    ctx->pc = 0x1e6390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6394: 0x84c30060  lh          $v1, 0x60($a2)
    ctx->pc = 0x1e6394u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x1e6398: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1e6398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1e639c: 0xa4c30060  sh          $v1, 0x60($a2)
    ctx->pc = 0x1e639cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e63a0: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e63a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e63a4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e63a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e63a8: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e63a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e63ac: 0xa065065c  sb          $a1, 0x65C($v1)
    ctx->pc = 0x1e63acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1628), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e63b0: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e63b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e63b4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e63b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e63b8: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e63b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e63bc: 0xa065065d  sb          $a1, 0x65D($v1)
    ctx->pc = 0x1e63bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1629), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e63c0: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e63c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e63c4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e63c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e63c8: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e63c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e63cc: 0xa065065e  sb          $a1, 0x65E($v1)
    ctx->pc = 0x1e63ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1630), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e63d0: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e63d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e63d4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e63d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e63d8: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e63d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e63dc: 0xa065065f  sb          $a1, 0x65F($v1)
    ctx->pc = 0x1e63dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1631), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e63e0: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e63e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e63e4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e63e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e63e8: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e63e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e63ec: 0xac640660  sw          $a0, 0x660($v1)
    ctx->pc = 0x1e63ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1632), GPR_U32(ctx, 4));
    // 0x1e63f0: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1e63f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e63f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e63f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e63f8: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1E63F8u;
    {
        const bool branch_taken_0x1e63f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E63FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E63F8u;
        // 0x1e63fc: 0xaea30054  sw          $v1, 0x54($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e63f8) {
            ctx->pc = 0x1E62F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e62f0;
        }
    }
    ctx->pc = 0x1E6400u;
label_1e6400:
    // 0x1e6400: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1e6400u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e6404: 0x1020006f  beqz        $at, . + 4 + (0x6F << 2)
    ctx->pc = 0x1E6404u;
    {
        const bool branch_taken_0x1e6404 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6404u;
        // 0x1e6408: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6404) {
            ctx->pc = 0x1E65C4u;
            goto label_1e65c4;
        }
    }
    ctx->pc = 0x1E640Cu;
    // 0x1e640c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e640cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6410:
    // 0x1e6410: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e6410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e6414: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1E6414u;
    SET_GPR_U32(ctx, 31, 0x1E641Cu);
    ctx->pc = 0x1E6418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6414u;
    // 0x1e6418: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1E6414u, 0x1E641Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E641Cu;
label_1e641c:
    // 0x1e641c: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e641cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e6420: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1E6420u;
    SET_GPR_U32(ctx, 31, 0x1E6428u);
    ctx->pc = 0x1E6424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6420u;
    // 0x1e6424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1E6420u, 0x1E6428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6428u;
label_1e6428:
    // 0x1e6428: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E6428u;
    SET_GPR_U32(ctx, 31, 0x1E6430u);
    ctx->pc = 0x1E642Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6428u;
    // 0x1e642c: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E6428u, 0x1E6430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6430u;
label_1e6430:
    // 0x1e6430: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1e6430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6434: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1e6434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e6438: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e6438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e643c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e643cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e6440: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e6440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e6444: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1e6444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1e6448: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1e6448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x1e644c: 0x0  nop
    ctx->pc = 0x1e644cu;
    // NOP
label_1e6450:
    // 0x1e6450: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1e6450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e6454: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e6454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e6458: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1e6458u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e645c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1e645cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e6460: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e6460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e6464: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1e6464u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e6468: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E6468u;
    {
        const bool branch_taken_0x1e6468 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1E646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6468u;
        // 0x1e646c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6468) {
            ctx->pc = 0x1E6450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6450;
        }
    }
    ctx->pc = 0x1E6470u;
    // 0x1e6470: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E6470u;
    SET_GPR_U32(ctx, 31, 0x1E6478u);
    ctx->pc = 0x1E6474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6470u;
    // 0x1e6474: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E6470u, 0x1E6478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6478u;
label_1e6478:
    // 0x1e6478: 0x94480016  lhu         $t0, 0x16($v0)
    ctx->pc = 0x1e6478u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1e647c: 0x133900  sll         $a3, $s3, 4
    ctx->pc = 0x1e647cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1e6480: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1e6480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6484: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1e6484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e6488: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e6488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e648c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1e648cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6490: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1e6490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1e6494: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1e6494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1e6498: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e6498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e649c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e649cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e64a0: 0xa4480072  sh          $t0, 0x72($v0)
    ctx->pc = 0x1e64a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 114), (uint16_t)GPR_U32(ctx, 8));
    // 0x1e64a4: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1e64a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e64a8: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1e64a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1e64ac: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1e64acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1e64b0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e64b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e64b4: 0x2a23021  addu        $a2, $s5, $v0
    ctx->pc = 0x1e64b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e64b8: 0x84c20060  lh          $v0, 0x60($a2)
    ctx->pc = 0x1e64b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x1e64bc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1e64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e64c0: 0xa4c20060  sh          $v0, 0x60($a2)
    ctx->pc = 0x1e64c0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e64c4: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e64c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e64c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e64c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e64cc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e64ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e64d0: 0xa045065c  sb          $a1, 0x65C($v0)
    ctx->pc = 0x1e64d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1628), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e64d4: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e64d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e64d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e64d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e64dc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e64dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e64e0: 0xa045065d  sb          $a1, 0x65D($v0)
    ctx->pc = 0x1e64e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1629), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e64e4: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e64e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e64e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e64e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e64ec: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e64ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e64f0: 0xa045065e  sb          $a1, 0x65E($v0)
    ctx->pc = 0x1e64f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1630), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e64f4: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e64f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e64f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e64f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e64fc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e64fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e6500: 0xa045065f  sb          $a1, 0x65F($v0)
    ctx->pc = 0x1e6500u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1631), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e6504: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e6504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e6508: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e6508u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e650c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1e650cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e6510: 0xc0794e8  jal         func_1E53A0
    ctx->pc = 0x1E6510u;
    SET_GPR_U32(ctx, 31, 0x1E6518u);
    ctx->pc = 0x1E6514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6510u;
    // 0x1e6514: 0xac430660  sw          $v1, 0x660($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 1632), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53A0u, 0x1E6510u, 0x1E6518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6518u;
label_1e6518:
    // 0x1e6518: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e6518u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e651c: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1E651Cu;
    SET_GPR_U32(ctx, 31, 0x1E6524u);
    ctx->pc = 0x1E6520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E651Cu;
    // 0x1e6520: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1E651Cu, 0x1E6524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6524u;
label_1e6524:
    // 0x1e6524: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e6524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6528: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E6528u;
    SET_GPR_U32(ctx, 31, 0x1E6530u);
    ctx->pc = 0x1E652Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6528u;
    // 0x1e652c: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E6528u, 0x1E6530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6530u;
label_1e6530:
    // 0x1e6530: 0x9446000e  lhu         $a2, 0xE($v0)
    ctx->pc = 0x1e6530u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1e6534: 0x2322823  subu        $a1, $s1, $s2
    ctx->pc = 0x1e6534u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1e6538: 0x8ea3106c  lw          $v1, 0x106C($s5)
    ctx->pc = 0x1e6538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4204)));
    // 0x1e653c: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1e653cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e6540: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x1e6540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e6544: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x1e6544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x1e6548: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x1e6548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1e654c: 0x652818  mult        $a1, $v1, $a1
    ctx->pc = 0x1e654cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e6550: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x1e6550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1e6554: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x1e6554u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1e6558: 0x0  nop
    ctx->pc = 0x1e6558u;
    // NOP
    // 0x1e655c: 0x1010  mfhi        $v0
    ctx->pc = 0x1e655cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1e6560: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e6560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e6564: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x1e6564u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x1e6568: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1E6568u;
    SET_GPR_U32(ctx, 31, 0x1E6570u);
    ctx->pc = 0x1E656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6568u;
    // 0x1e656c: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1E6568u, 0x1E6570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6570u;
label_1e6570:
    // 0x1e6570: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x1e6570u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1e6574: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e6574u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e6578: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1e6578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e657c: 0x290182a  slt         $v1, $s4, $s0
    ctx->pc = 0x1e657cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e6580: 0x26730050  addiu       $s3, $s3, 0x50
    ctx->pc = 0x1e6580u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x1e6584: 0x2422818  mult        $a1, $s2, $v0
    ctx->pc = 0x1e6584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e6588: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1e6588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e658c: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x1e658cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1e6590: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e6590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e6594: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e6594u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6598: 0x2a22021  addu        $a0, $s5, $v0
    ctx->pc = 0x1e6598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1e659c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1e659cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1e65a0: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x1e65a0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e65a4: 0x0  nop
    ctx->pc = 0x1e65a4u;
    // NOP
    // 0x1e65a8: 0x0  nop
    ctx->pc = 0x1e65a8u;
    // NOP
    // 0x1e65ac: 0x1012  mflo        $v0
    ctx->pc = 0x1e65acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e65b0: 0xa482006a  sh          $v0, 0x6A($a0)
    ctx->pc = 0x1e65b0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 106), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e65b4: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1e65b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1e65b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e65b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e65bc: 0x1460ff94  bnez        $v1, . + 4 + (-0x6C << 2)
    ctx->pc = 0x1E65BCu;
    {
        const bool branch_taken_0x1e65bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E65C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65BCu;
        // 0x1e65c0: 0xaea20054  sw          $v0, 0x54($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e65bc) {
            ctx->pc = 0x1E6410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6410;
        }
    }
    ctx->pc = 0x1E65C4u;
label_1e65c4:
    // 0x1e65c4: 0x0  nop
    ctx->pc = 0x1e65c4u;
    // NOP
    // 0x1e65c8: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1e65c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e65cc: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E65CCu;
    {
        const bool branch_taken_0x1e65cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E65D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65CCu;
        // 0x1e65d0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e65cc) {
            ctx->pc = 0x1E6690u;
            goto label_1e6690;
        }
    }
    ctx->pc = 0x1E65D4u;
    // 0x1e65d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e65d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e65d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e65d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e65dc:
    // 0x1e65dc: 0xc0794e8  jal         func_1E53A0
    ctx->pc = 0x1E65DCu;
    SET_GPR_U32(ctx, 31, 0x1E65E4u);
    ctx->pc = 0x1E65E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E65DCu;
    // 0x1e65e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53A0u, 0x1E65DCu, 0x1E65E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E65E4u;
label_1e65e4:
    // 0x1e65e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e65e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e65e8: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1E65E8u;
    SET_GPR_U32(ctx, 31, 0x1E65F0u);
    ctx->pc = 0x1E65ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E65E8u;
    // 0x1e65ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1E65E8u, 0x1E65F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E65F0u;
label_1e65f0:
    // 0x1e65f0: 0x8ea7106c  lw          $a3, 0x106C($s5)
    ctx->pc = 0x1e65f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4204)));
    // 0x1e65f4: 0x514823  subu        $t1, $v0, $s1
    ctx->pc = 0x1e65f4u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e65f8: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x1e65f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x1e65fc: 0x3406fffa  ori         $a2, $zero, 0xFFFA
    ctx->pc = 0x1e65fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1e6600: 0x344c8889  ori         $t4, $v0, 0x8889
    ctx->pc = 0x1e6600u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1e6604: 0x125c3c  dsll32      $t3, $s2, 16
    ctx->pc = 0x1e6604u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1e6608: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x1e6608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1e660c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1e660cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e6610: 0x24441070  addiu       $a0, $v0, 0x1070
    ctx->pc = 0x1e6610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4208));
    // 0x1e6614: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x1e6614u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e6618: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1e6618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e661c: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x1e661cu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x1e6620: 0xe96818  mult        $t5, $a3, $t1
    ctx->pc = 0x1e6620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1e6624: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x1e6624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x1e6628: 0xffa80008  sd          $t0, 0x8($sp)
    ctx->pc = 0x1e6628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 8));
    // 0x1e662c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1e662cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e6630: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1e6630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1e6634: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1e6634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e6638: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1e6638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1e663c: 0x18d0018  mult        $zero, $t4, $t5
    ctx->pc = 0x1e663cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1e6640: 0xffaa0020  sd          $t2, 0x20($sp)
    ctx->pc = 0x1e6640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 10));
    // 0x1e6644: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1e6644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1e6648: 0x26a70978  addiu       $a3, $s5, 0x978
    ctx->pc = 0x1e6648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1e664c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e664cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6650: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x1e6650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x1e6654: 0x240afff0  addiu       $t2, $zero, -0x10
    ctx->pc = 0x1e6654u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1e6658: 0x1010  mfhi        $v0
    ctx->pc = 0x1e6658u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1e665c: 0xd67c2  srl         $t4, $t5, 31
    ctx->pc = 0x1e665cu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 13), 31));
    // 0x1e6660: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x1e6660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1e6664: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x1e6664u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x1e6668: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x1e6668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x1e666c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1e666cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1e6670: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e6670u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e6674: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x1E6674u;
    SET_GPR_U32(ctx, 31, 0x1E667Cu);
    ctx->pc = 0x1E6678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6674u;
    // 0x1e6678: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x1E6674u, 0x1E667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E667Cu;
label_1e667c:
    // 0x1e667c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e667cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e6680: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x1e6680u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x1e6684: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x1e6684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e6688: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1E6688u;
    {
        const bool branch_taken_0x1e6688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6688u;
        // 0x1e668c: 0x2673002c  addiu       $s3, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6688) {
            ctx->pc = 0x1E65DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e65dc;
        }
    }
    ctx->pc = 0x1E6690u;
label_1e6690:
    // 0x1e6690: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x1e6690u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e6694: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1e6694u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1e6698: 0xc05bf08  jal         func_16FC20
    ctx->pc = 0x1E6698u;
    SET_GPR_U32(ctx, 31, 0x1E66A0u);
    ctx->pc = 0x1E669Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6698u;
    // 0x1e669c: 0x26a41070  addiu       $a0, $s5, 0x1070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC20u, 0x1E6698u, 0x1E66A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E66A0u;
label_1e66a0:
    // 0x1e66a0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e66a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e66a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1e66a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e66a8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1E66A8u;
    SET_GPR_U32(ctx, 31, 0x1E66B0u);
    ctx->pc = 0x1E66ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E66A8u;
    // 0x1e66ac: 0x24845af0  addiu       $a0, $a0, 0x5AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1E66A8u, 0x1E66B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E66B0u;
label_1e66b0:
    // 0x1e66b0: 0x8ea3004c  lw          $v1, 0x4C($s5)
    ctx->pc = 0x1e66b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
    // 0x1e66b4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E66B4u;
    {
        const bool branch_taken_0x1e66b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E66B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66B4u;
        // 0x1e66b8: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e66b4) {
            ctx->pc = 0x1E66C8u;
            goto label_1e66c8;
        }
    }
    ctx->pc = 0x1E66BCu;
    // 0x1e66bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1e66bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e66c0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1E66C0u;
    SET_GPR_U32(ctx, 31, 0x1E66C8u);
    ctx->pc = 0x1E66C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E66C0u;
    // 0x1e66c4: 0x24845a40  addiu       $a0, $a0, 0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1E66C0u, 0x1E66C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E66C8u;
label_1e66c8:
    // 0x1e66c8: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1e66c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e66cc: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x1e66ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e66d0: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x1e66d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e66d4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x1e66d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e66d8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1e66d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e66dc: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1e66dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e66e0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1e66e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e66e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1e66e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e66e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1e66e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e66ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1e66ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e66f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E66F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E66F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66F0u;
        // 0x1e66f4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E66F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E66F8u;
    // 0x1e66f8: 0x0  nop
    ctx->pc = 0x1e66f8u;
    // NOP
    // 0x1e66fc: 0x0  nop
    ctx->pc = 0x1e66fcu;
    // NOP
    ctx->pc = 0x1e6700u;
}

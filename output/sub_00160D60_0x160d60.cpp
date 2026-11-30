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

// Function: sub_00160D60
// Address: 0x160d60 - 0x160df0
void sub_00160D60_0x160d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160D60_0x160d60");
#endif

    switch (ctx->pc) {
        case 0x160d78u: goto label_160d78;
        case 0x160da4u: goto label_160da4;
        case 0x160db0u: goto label_160db0;
        case 0x160db8u: goto label_160db8;
        case 0x160dd0u: goto label_160dd0;
        case 0x160de0u: goto label_160de0;
        default: break;
    }

    ctx->pc = 0x160d60u;

    // 0x160d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160d64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160d68: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x160d6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160d70: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160D70u;
    SET_GPR_U32(ctx, 31, 0x160D78u);
    ctx->pc = 0x160D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160D70u;
    // 0x160d74: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160D70u, 0x160D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160D78u;
label_160d78:
    // 0x160d78: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x160d7c: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x160D7Cu;
    {
        const bool branch_taken_0x160d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x160d7c) {
            ctx->pc = 0x160DE0u;
            goto label_160de0;
        }
    }
    ctx->pc = 0x160D84u;
    // 0x160d84: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x160d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x160d88: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x160d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x160d8c: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x160D8Cu;
    {
        const bool branch_taken_0x160d8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x160D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D8Cu;
        // 0x160d90: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160d8c) {
            ctx->pc = 0x160DE0u;
            goto label_160de0;
        }
    }
    ctx->pc = 0x160D94u;
    // 0x160d94: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x160D94u;
    {
        const bool branch_taken_0x160d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x160D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D94u;
        // 0x160d98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160d94) {
            ctx->pc = 0x160DB8u;
            goto label_160db8;
        }
    }
    ctx->pc = 0x160D9Cu;
    // 0x160d9c: 0xc04adec  jal         func_12B7B0
    ctx->pc = 0x160D9Cu;
    SET_GPR_U32(ctx, 31, 0x160DA4u);
    ctx->pc = 0x160DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160D9Cu;
    // 0x160da0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B7B0u, 0x160D9Cu, 0x160DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160DA4u;
label_160da4:
    // 0x160da4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160da8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x160DA8u;
    SET_GPR_U32(ctx, 31, 0x160DB0u);
    ctx->pc = 0x160DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160DA8u;
    // 0x160dac: 0x24840cf0  addiu       $a0, $a0, 0xCF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x160DA8u, 0x160DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160DB0u;
label_160db0:
    // 0x160db0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x160DB0u;
    {
        const bool branch_taken_0x160db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DB0u;
        // 0x160db4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160db0) {
            ctx->pc = 0x160DE4u;
            goto label_160de4;
        }
    }
    ctx->pc = 0x160DB8u;
label_160db8:
    // 0x160db8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x160DB8u;
    {
        const bool branch_taken_0x160db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160db8) {
            ctx->pc = 0x160DD0u;
            goto label_160dd0;
        }
    }
    ctx->pc = 0x160DC0u;
    // 0x160dc0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x160dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160dc4: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x160dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x160dc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x160DC8u;
    {
        const bool branch_taken_0x160dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DC8u;
        // 0x160dcc: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160dc8) {
            ctx->pc = 0x160DD8u;
            goto label_160dd8;
        }
    }
    ctx->pc = 0x160DD0u;
label_160dd0:
    // 0x160dd0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160dd4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x160dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_160dd8:
    // 0x160dd8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160DD8u;
    SET_GPR_U32(ctx, 31, 0x160DE0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160DD8u, 0x160DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160DE0u;
label_160de0:
    // 0x160de0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160de4:
    // 0x160de4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160de8: 0x3e00008  jr          $ra
    ctx->pc = 0x160DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DE8u;
        // 0x160dec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160DF0u;
}

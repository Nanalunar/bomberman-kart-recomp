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

// Function: sub_00198D70
// Address: 0x198d70 - 0x198dc0
void sub_00198D70_0x198d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198D70_0x198d70");
#endif

    switch (ctx->pc) {
        case 0x198d88u: goto label_198d88;
        case 0x198d98u: goto label_198d98;
        case 0x198da0u: goto label_198da0;
        case 0x198da8u: goto label_198da8;
        default: break;
    }

    ctx->pc = 0x198d70u;

    // 0x198d70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198d74: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x198d74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x198d78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x198d7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x198d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x198d80: 0xc050f84  jal         func_143E10
    ctx->pc = 0x198D80u;
    SET_GPR_U32(ctx, 31, 0x198D88u);
    ctx->pc = 0x198D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D80u;
    // 0x198d84: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x198D80u, 0x198D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D88u;
label_198d88:
    // 0x198d88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x198D88u;
    {
        const bool branch_taken_0x198d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D88u;
        // 0x198d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d88) {
            ctx->pc = 0x198DA0u;
            goto label_198da0;
        }
    }
    ctx->pc = 0x198D90u;
    // 0x198d90: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198D90u;
    SET_GPR_U32(ctx, 31, 0x198D98u);
    ctx->pc = 0x198D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D90u;
    // 0x198d94: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198D90u, 0x198D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D98u;
label_198d98:
    // 0x198d98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x198D98u;
    {
        const bool branch_taken_0x198d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D98u;
        // 0x198d9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d98) {
            ctx->pc = 0x198DA8u;
            goto label_198da8;
        }
    }
    ctx->pc = 0x198DA0u;
label_198da0:
    // 0x198da0: 0xc0663c0  jal         func_198F00
    ctx->pc = 0x198DA0u;
    SET_GPR_U32(ctx, 31, 0x198DA8u);
    ctx->pc = 0x198F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198F00u, 0x198DA0u, 0x198DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198DA8u;
label_198da8:
    // 0x198da8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198dac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x198dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198db0: 0x3e00008  jr          $ra
    ctx->pc = 0x198DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198DB0u;
        // 0x198db4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198DB8u;
    // 0x198db8: 0x0  nop
    ctx->pc = 0x198db8u;
    // NOP
    // 0x198dbc: 0x0  nop
    ctx->pc = 0x198dbcu;
    // NOP
    ctx->pc = 0x198dc0u;
}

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

// Function: sub_00146F50
// Address: 0x146f50 - 0x146fc0
void sub_00146F50_0x146f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146F50_0x146f50");
#endif

    switch (ctx->pc) {
        case 0x146f68u: goto label_146f68;
        case 0x146f70u: goto label_146f70;
        case 0x146f80u: goto label_146f80;
        case 0x146f90u: goto label_146f90;
        default: break;
    }

    ctx->pc = 0x146f50u;

    // 0x146f50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x146f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x146f54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x146f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x146f58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x146f5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x146f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146f60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x146f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146f64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x146f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_146f68:
    // 0x146f68: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x146F68u;
    SET_GPR_U32(ctx, 31, 0x146F70u);
    ctx->pc = 0x146F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146F68u;
    // 0x146f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x146F68u, 0x146F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146F70u;
label_146f70:
    // 0x146f70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x146F70u;
    {
        const bool branch_taken_0x146f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x146F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146F70u;
        // 0x146f74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146f70) {
            ctx->pc = 0x146F90u;
            goto label_146f90;
        }
    }
    ctx->pc = 0x146F78u;
    // 0x146f78: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x146F78u;
    SET_GPR_U32(ctx, 31, 0x146F80u);
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x146F78u, 0x146F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146F80u;
label_146f80:
    // 0x146f80: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x146F80u;
    {
        const bool branch_taken_0x146f80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x146f80) {
            ctx->pc = 0x146F90u;
            goto label_146f90;
        }
    }
    ctx->pc = 0x146F88u;
    // 0x146f88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x146F88u;
    {
        const bool branch_taken_0x146f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146F88u;
        // 0x146f8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146f88) {
            ctx->pc = 0x146FA0u;
            goto label_146fa0;
        }
    }
    ctx->pc = 0x146F90u;
label_146f90:
    // 0x146f90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x146f90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x146f94: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x146f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x146f98: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x146F98u;
    {
        const bool branch_taken_0x146f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x146F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146F98u;
        // 0x146f9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146f98) {
            ctx->pc = 0x146F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146f68;
        }
    }
    ctx->pc = 0x146FA0u;
label_146fa0:
    // 0x146fa0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x146fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146fa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146fa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146fac: 0x3e00008  jr          $ra
    ctx->pc = 0x146FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146FACu;
        // 0x146fb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146FB4u;
    // 0x146fb4: 0x0  nop
    ctx->pc = 0x146fb4u;
    // NOP
    // 0x146fb8: 0x0  nop
    ctx->pc = 0x146fb8u;
    // NOP
    // 0x146fbc: 0x0  nop
    ctx->pc = 0x146fbcu;
    // NOP
    ctx->pc = 0x146fc0u;
}

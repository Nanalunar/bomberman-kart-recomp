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

// Function: sub_00197F60
// Address: 0x197f60 - 0x197fa0
void sub_00197F60_0x197f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197F60_0x197f60");
#endif

    switch (ctx->pc) {
        case 0x197f70u: goto label_197f70;
        case 0x197f7cu: goto label_197f7c;
        case 0x197f88u: goto label_197f88;
        default: break;
    }

    ctx->pc = 0x197f60u;

    // 0x197f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197f68: 0xc059914  jal         func_166450
    ctx->pc = 0x197F68u;
    SET_GPR_U32(ctx, 31, 0x197F70u);
    ctx->pc = 0x197F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F68u;
    // 0x197f6c: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x197F68u, 0x197F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F70u;
label_197f70:
    // 0x197f70: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x197f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x197f74: 0xc059914  jal         func_166450
    ctx->pc = 0x197F74u;
    SET_GPR_U32(ctx, 31, 0x197F7Cu);
    ctx->pc = 0x197F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F74u;
    // 0x197f78: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x197F74u, 0x197F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F7Cu;
label_197f7c:
    // 0x197f7c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x197f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x197f80: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x197F80u;
    SET_GPR_U32(ctx, 31, 0x197F88u);
    ctx->pc = 0x197F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F80u;
    // 0x197f84: 0x24847fa0  addiu       $a0, $a0, 0x7FA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x197F80u, 0x197F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F88u;
label_197f88:
    // 0x197f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197f8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197f90: 0x3e00008  jr          $ra
    ctx->pc = 0x197F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F90u;
        // 0x197f94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197F98u;
    // 0x197f98: 0x0  nop
    ctx->pc = 0x197f98u;
    // NOP
    // 0x197f9c: 0x0  nop
    ctx->pc = 0x197f9cu;
    // NOP
    ctx->pc = 0x197fa0u;
}

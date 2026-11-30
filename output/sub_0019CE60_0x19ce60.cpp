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

// Function: sub_0019CE60
// Address: 0x19ce60 - 0x19ce90
void sub_0019CE60_0x19ce60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CE60_0x19ce60");
#endif

    switch (ctx->pc) {
        case 0x19ce80u: goto label_19ce80;
        default: break;
    }

    ctx->pc = 0x19ce60u;

    // 0x19ce60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ce60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ce64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19ce64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19ce68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ce68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ce6c: 0x938482a0  lbu         $a0, -0x7D60($gp)
    ctx->pc = 0x19ce6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935200)));
    // 0x19ce70: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19CE70u;
    {
        const bool branch_taken_0x19ce70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x19CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE70u;
        // 0x19ce74: 0x3c040073  lui         $a0, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)115 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ce70) {
            ctx->pc = 0x19CE80u;
            goto label_19ce80;
        }
    }
    ctx->pc = 0x19CE78u;
    // 0x19ce78: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x19CE78u;
    SET_GPR_U32(ctx, 31, 0x19CE80u);
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x19CE78u, 0x19CE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CE80u;
label_19ce80:
    // 0x19ce80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ce80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ce84: 0x3e00008  jr          $ra
    ctx->pc = 0x19CE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE84u;
        // 0x19ce88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CE8Cu;
    // 0x19ce8c: 0x0  nop
    ctx->pc = 0x19ce8cu;
    // NOP
    ctx->pc = 0x19ce90u;
}

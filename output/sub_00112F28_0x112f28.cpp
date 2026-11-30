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

// Function: sub_00112F28
// Address: 0x112f28 - 0x112f58
void sub_00112F28_0x112f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112F28_0x112f28");
#endif

    switch (ctx->pc) {
        case 0x112f44u: goto label_112f44;
        default: break;
    }

    ctx->pc = 0x112f28u;

    // 0x112f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x112f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x112f2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x112f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x112f30: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x112F30u;
    {
        const bool branch_taken_0x112f30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x112F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112F30u;
        // 0x112f34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112f30) {
            ctx->pc = 0x112F44u;
            goto label_112f44;
        }
    }
    ctx->pc = 0x112F38u;
    // 0x112f38: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x112f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x112f3c: 0xc040734  jal         func_101CD0
    ctx->pc = 0x112F3Cu;
    SET_GPR_U32(ctx, 31, 0x112F44u);
    ctx->pc = 0x112F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112F3Cu;
    // 0x112f40: 0x8c44e084  lw          $a0, -0x1F7C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CD0u, 0x112F3Cu, 0x112F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112F44u;
label_112f44:
    // 0x112f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x112f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112f48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x112f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x112F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112F4Cu;
        // 0x112f50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112F54u;
    // 0x112f54: 0x0  nop
    ctx->pc = 0x112f54u;
    // NOP
    ctx->pc = 0x112f58u;
}

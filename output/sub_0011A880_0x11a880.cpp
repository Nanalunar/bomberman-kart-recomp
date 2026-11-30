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

// Function: sub_0011A880
// Address: 0x11a880 - 0x11a8b0
void sub_0011A880_0x11a880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A880_0x11a880");
#endif

    switch (ctx->pc) {
        case 0x11a89cu: goto label_11a89c;
        default: break;
    }

    ctx->pc = 0x11a880u;

    // 0x11a880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11a880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11a884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11a884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11a888: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11A888u;
    {
        const bool branch_taken_0x11a888 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x11A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A888u;
        // 0x11a88c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a888) {
            ctx->pc = 0x11A89Cu;
            goto label_11a89c;
        }
    }
    ctx->pc = 0x11A890u;
    // 0x11a890: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x11a890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x11a894: 0xc040734  jal         func_101CD0
    ctx->pc = 0x11A894u;
    SET_GPR_U32(ctx, 31, 0x11A89Cu);
    ctx->pc = 0x11A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A894u;
    // 0x11a898: 0x8c24ec20  lw          $a0, -0x13E0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CD0u, 0x11A894u, 0x11A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A89Cu;
label_11a89c:
    // 0x11a89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11a89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11a8a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11a8a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x11A8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A8A4u;
        // 0x11a8a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A8ACu;
    // 0x11a8ac: 0x0  nop
    ctx->pc = 0x11a8acu;
    // NOP
    ctx->pc = 0x11a8b0u;
}

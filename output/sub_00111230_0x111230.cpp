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

// Function: sub_00111230
// Address: 0x111230 - 0x111260
void sub_00111230_0x111230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111230_0x111230");
#endif

    switch (ctx->pc) {
        case 0x111250u: goto label_111250;
        default: break;
    }

    ctx->pc = 0x111230u;

    // 0x111230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x111230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x111234: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x111234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x111238: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x111238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11123c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11123cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x111240: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x111240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x111244: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x111244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x111248: 0xc0441ba  jal         func_1106E8
    ctx->pc = 0x111248u;
    SET_GPR_U32(ctx, 31, 0x111250u);
    ctx->pc = 0x11124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111248u;
    // 0x11124c: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106E8u, 0x111248u, 0x111250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111250u;
label_111250:
    // 0x111250: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x111250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x111254: 0x3e00008  jr          $ra
    ctx->pc = 0x111254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111254u;
        // 0x111258: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11125Cu;
    // 0x11125c: 0x0  nop
    ctx->pc = 0x11125cu;
    // NOP
    ctx->pc = 0x111260u;
}

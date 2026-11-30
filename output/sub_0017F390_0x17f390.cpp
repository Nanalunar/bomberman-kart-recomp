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

// Function: sub_0017F390
// Address: 0x17f390 - 0x17f3c0
void sub_0017F390_0x17f390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F390_0x17f390");
#endif

    switch (ctx->pc) {
        case 0x17f3a0u: goto label_17f3a0;
        default: break;
    }

    ctx->pc = 0x17f390u;

    // 0x17f390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17f390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17f394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17f394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17f398: 0xc0500e0  jal         func_140380
    ctx->pc = 0x17F398u;
    SET_GPR_U32(ctx, 31, 0x17F3A0u);
    ctx->pc = 0x17F39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F398u;
    // 0x17f39c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x17F398u, 0x17F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F3A0u;
label_17f3a0:
    // 0x17f3a0: 0xaf809208  sw          $zero, -0x6DF8($gp)
    ctx->pc = 0x17f3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939144), GPR_U32(ctx, 0));
    // 0x17f3a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17f3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17f3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x17F3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F3ACu;
        // 0x17f3b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F3B4u;
    // 0x17f3b4: 0x0  nop
    ctx->pc = 0x17f3b4u;
    // NOP
    // 0x17f3b8: 0x0  nop
    ctx->pc = 0x17f3b8u;
    // NOP
    // 0x17f3bc: 0x0  nop
    ctx->pc = 0x17f3bcu;
    // NOP
    ctx->pc = 0x17f3c0u;
}

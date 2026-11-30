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

// Function: sub_00202BB0
// Address: 0x202bb0 - 0x202be0
void sub_00202BB0_0x202bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202BB0_0x202bb0");
#endif

    switch (ctx->pc) {
        case 0x202bd0u: goto label_202bd0;
        default: break;
    }

    ctx->pc = 0x202bb0u;

    // 0x202bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x202bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x202bb4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x202bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x202bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x202bbc: 0x8383926c  lb          $v1, -0x6D94($gp)
    ctx->pc = 0x202bbcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939244)));
    // 0x202bc0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x202bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x202bc4: 0xa382926c  sb          $v0, -0x6D94($gp)
    ctx->pc = 0x202bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939244), (uint8_t)GPR_U32(ctx, 2));
    // 0x202bc8: 0xc048034  jal         func_1200D0
    ctx->pc = 0x202BC8u;
    SET_GPR_U32(ctx, 31, 0x202BD0u);
    ctx->pc = 0x202BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202BC8u;
    // 0x202bcc: 0x8ca40014  lw          $a0, 0x14($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x202BC8u, 0x202BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202BD0u;
label_202bd0:
    // 0x202bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202bd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x202bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x202BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202BD8u;
        // 0x202bdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202BE0u;
}

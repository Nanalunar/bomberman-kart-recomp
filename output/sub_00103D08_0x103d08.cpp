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

// Function: sub_00103D08
// Address: 0x103d08 - 0x103d40
void sub_00103D08_0x103d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103D08_0x103d08");
#endif

    switch (ctx->pc) {
        case 0x103d34u: goto label_103d34;
        default: break;
    }

    ctx->pc = 0x103d08u;

    // 0x103d08: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x103d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x103d0c: 0xffa50058  sd          $a1, 0x58($sp)
    ctx->pc = 0x103d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 5));
    // 0x103d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x103d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x103d14: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x103d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x103d18: 0xffa60060  sd          $a2, 0x60($sp)
    ctx->pc = 0x103d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 6));
    // 0x103d1c: 0xffa70068  sd          $a3, 0x68($sp)
    ctx->pc = 0x103d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 7));
    // 0x103d20: 0xffa80070  sd          $t0, 0x70($sp)
    ctx->pc = 0x103d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 8));
    // 0x103d24: 0xffa90078  sd          $t1, 0x78($sp)
    ctx->pc = 0x103d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 9));
    // 0x103d28: 0xffaa0080  sd          $t2, 0x80($sp)
    ctx->pc = 0x103d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 10));
    // 0x103d2c: 0xc040dc6  jal         func_103718
    ctx->pc = 0x103D2Cu;
    SET_GPR_U32(ctx, 31, 0x103D34u);
    ctx->pc = 0x103D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103D2Cu;
    // 0x103d30: 0xffab0088  sd          $t3, 0x88($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103718u, 0x103D2Cu, 0x103D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103D34u;
label_103d34:
    // 0x103d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x103d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103d38: 0x3e00008  jr          $ra
    ctx->pc = 0x103D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103D38u;
        // 0x103d3c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103D40u;
}

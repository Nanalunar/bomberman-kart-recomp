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

// Function: sub_001D42E0
// Address: 0x1d42e0 - 0x1d4310
void sub_001D42E0_0x1d42e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D42E0_0x1d42e0");
#endif

    switch (ctx->pc) {
        case 0x1d42f4u: goto label_1d42f4;
        default: break;
    }

    ctx->pc = 0x1d42e0u;

    // 0x1d42e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d42e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d42e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d42e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d42e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d42e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d42ec: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D42ECu;
    SET_GPR_U32(ctx, 31, 0x1D42F4u);
    ctx->pc = 0x1D42F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D42ECu;
    // 0x1d42f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D42ECu, 0x1D42F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D42F4u;
label_1d42f4:
    // 0x1d42f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D42F4u;
    {
        const bool branch_taken_0x1d42f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d42f4) {
            ctx->pc = 0x1D4300u;
            goto label_1d4300;
        }
    }
    ctx->pc = 0x1D42FCu;
    // 0x1d42fc: 0xac500220  sw          $s0, 0x220($v0)
    ctx->pc = 0x1d42fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 544), GPR_U32(ctx, 16));
label_1d4300:
    // 0x1d4300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d4300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4304: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4308: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4308u;
        // 0x1d430c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4310u;
}

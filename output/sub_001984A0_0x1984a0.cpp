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

// Function: sub_001984A0
// Address: 0x1984a0 - 0x1984d0
void sub_001984A0_0x1984a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001984A0_0x1984a0");
#endif

    switch (ctx->pc) {
        case 0x1984b0u: goto label_1984b0;
        case 0x1984bcu: goto label_1984bc;
        default: break;
    }

    ctx->pc = 0x1984a0u;

    // 0x1984a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1984a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1984a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1984a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1984a8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1984A8u;
    SET_GPR_U32(ctx, 31, 0x1984B0u);
    ctx->pc = 0x1984ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1984A8u;
    // 0x1984ac: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1984A8u, 0x1984B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1984B0u;
label_1984b0:
    // 0x1984b0: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x1984b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x1984b4: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1984B4u;
    SET_GPR_U32(ctx, 31, 0x1984BCu);
    ctx->pc = 0x1984B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1984B4u;
    // 0x1984b8: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1984B4u, 0x1984BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1984BCu;
label_1984bc:
    // 0x1984bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1984bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1984c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1984C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1984C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1984C0u;
        // 0x1984c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1984C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1984C8u;
    // 0x1984c8: 0x0  nop
    ctx->pc = 0x1984c8u;
    // NOP
    // 0x1984cc: 0x0  nop
    ctx->pc = 0x1984ccu;
    // NOP
    ctx->pc = 0x1984d0u;
}

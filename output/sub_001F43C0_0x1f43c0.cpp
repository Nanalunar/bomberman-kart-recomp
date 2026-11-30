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

// Function: sub_001F43C0
// Address: 0x1f43c0 - 0x1f4400
void sub_001F43C0_0x1f43c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F43C0_0x1f43c0");
#endif

    switch (ctx->pc) {
        case 0x1f43dcu: goto label_1f43dc;
        case 0x1f43e8u: goto label_1f43e8;
        default: break;
    }

    ctx->pc = 0x1f43c0u;

    // 0x1f43c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f43c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f43c4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1f43c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f43c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f43c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f43cc: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x1f43ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1f43d0: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1f43d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1f43d4: 0xc056ef0  jal         func_15BBC0
    ctx->pc = 0x1F43D4u;
    SET_GPR_U32(ctx, 31, 0x1F43DCu);
    ctx->pc = 0x1F43D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F43D4u;
    // 0x1f43d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BBC0u, 0x1F43D4u, 0x1F43DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F43DCu;
label_1f43dc:
    // 0x1f43dc: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f43dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f43e0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F43E0u;
    SET_GPR_U32(ctx, 31, 0x1F43E8u);
    ctx->pc = 0x1F43E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F43E0u;
    // 0x1f43e4: 0x24844400  addiu       $a0, $a0, 0x4400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F43E0u, 0x1F43E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F43E8u;
label_1f43e8:
    // 0x1f43e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f43e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f43ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F43ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F43F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43ECu;
        // 0x1f43f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F43ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F43F4u;
    // 0x1f43f4: 0x0  nop
    ctx->pc = 0x1f43f4u;
    // NOP
    // 0x1f43f8: 0x0  nop
    ctx->pc = 0x1f43f8u;
    // NOP
    // 0x1f43fc: 0x0  nop
    ctx->pc = 0x1f43fcu;
    // NOP
    ctx->pc = 0x1f4400u;
}

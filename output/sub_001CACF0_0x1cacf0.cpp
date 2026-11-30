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

// Function: sub_001CACF0
// Address: 0x1cacf0 - 0x1cad20
void sub_001CACF0_0x1cacf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CACF0_0x1cacf0");
#endif

    switch (ctx->pc) {
        case 0x1cad00u: goto label_1cad00;
        default: break;
    }

    ctx->pc = 0x1cacf0u;

    // 0x1cacf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cacf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cacf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cacf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1cacf8: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CACF8u;
    SET_GPR_U32(ctx, 31, 0x1CAD00u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CACF8u, 0x1CAD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAD00u;
label_1cad00:
    // 0x1cad00: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1cad00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cad04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cad04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cad08: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1cad08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1cad0c: 0x24429c04  addiu       $v0, $v0, -0x63FC
    ctx->pc = 0x1cad0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941700));
    // 0x1cad10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cad10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cad14: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1cad14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cad18: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD18u;
        // 0x1cad1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAD20u;
}

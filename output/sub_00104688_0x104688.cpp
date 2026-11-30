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

// Function: sub_00104688
// Address: 0x104688 - 0x1046b0
void sub_00104688_0x104688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104688_0x104688");
#endif

    switch (ctx->pc) {
        case 0x104698u: goto label_104698;
        default: break;
    }

    ctx->pc = 0x104688u;

    // 0x104688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x104688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10468c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10468cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x104690: 0xc041026  jal         func_104098
    ctx->pc = 0x104690u;
    SET_GPR_U32(ctx, 31, 0x104698u);
    ctx->pc = 0x104098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104098u, 0x104690u, 0x104698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104698u;
label_104698:
    // 0x104698: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x104698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10469c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10469cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1046a0: 0xac405f30  sw          $zero, 0x5F30($v0)
    ctx->pc = 0x1046a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x255F30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x255F30u, _value); } while (0);
    // 0x1046a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1046A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1046A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1046A4u;
        // 0x1046a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1046A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1046ACu;
    // 0x1046ac: 0x0  nop
    ctx->pc = 0x1046acu;
    // NOP
    ctx->pc = 0x1046b0u;
}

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

// Function: sub_00157EA0
// Address: 0x157ea0 - 0x157ed0
void sub_00157EA0_0x157ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157EA0_0x157ea0");
#endif

    switch (ctx->pc) {
        case 0x157eb0u: goto label_157eb0;
        case 0x157ebcu: goto label_157ebc;
        default: break;
    }

    ctx->pc = 0x157ea0u;

    // 0x157ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x157ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x157ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x157ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x157ea8: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x157EA8u;
    SET_GPR_U32(ctx, 31, 0x157EB0u);
    ctx->pc = 0x157EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157EA8u;
    // 0x157eac: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x157EA8u, 0x157EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157EB0u;
label_157eb0:
    // 0x157eb0: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x157eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x157eb4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x157EB4u;
    SET_GPR_U32(ctx, 31, 0x157EBCu);
    ctx->pc = 0x157EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157EB4u;
    // 0x157eb8: 0x24847a70  addiu       $a0, $a0, 0x7A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x157EB4u, 0x157EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157EBCu;
label_157ebc:
    // 0x157ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x157ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x157EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157EC0u;
        // 0x157ec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157EC8u;
    // 0x157ec8: 0x0  nop
    ctx->pc = 0x157ec8u;
    // NOP
    // 0x157ecc: 0x0  nop
    ctx->pc = 0x157eccu;
    // NOP
    ctx->pc = 0x157ed0u;
}

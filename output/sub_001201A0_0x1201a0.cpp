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

// Function: sub_001201A0
// Address: 0x1201a0 - 0x1201d0
void sub_001201A0_0x1201a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001201A0_0x1201a0");
#endif

    ctx->pc = 0x1201a0u;

    // 0x1201a0: 0x8f838eec  lw          $v1, -0x7114($gp)
    ctx->pc = 0x1201a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x1201a4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1201a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1201a8: 0x2442a7c0  addiu       $v0, $v0, -0x5840
    ctx->pc = 0x1201a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944704));
    // 0x1201ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1201acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1201b0: 0xaf838eec  sw          $v1, -0x7114($gp)
    ctx->pc = 0x1201b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938348), GPR_U32(ctx, 3));
    // 0x1201b4: 0x93838eec  lbu         $v1, -0x7114($gp)
    ctx->pc = 0x1201b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x1201b8: 0xaf838eec  sw          $v1, -0x7114($gp)
    ctx->pc = 0x1201b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938348), GPR_U32(ctx, 3));
    // 0x1201bc: 0x8f838eec  lw          $v1, -0x7114($gp)
    ctx->pc = 0x1201bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x1201c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1201c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1201c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1201C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1201C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1201C4u;
        // 0x1201c8: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1201C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1201CCu;
    // 0x1201cc: 0x0  nop
    ctx->pc = 0x1201ccu;
    // NOP
    ctx->pc = 0x1201d0u;
}

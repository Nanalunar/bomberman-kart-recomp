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

// Function: sub_00131D70
// Address: 0x131d70 - 0x131da0
void sub_00131D70_0x131d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131D70_0x131d70");
#endif

    switch (ctx->pc) {
        case 0x131d88u: goto label_131d88;
        case 0x131d94u: goto label_131d94;
        default: break;
    }

    ctx->pc = 0x131d70u;

    // 0x131d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x131d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x131d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x131d78: 0xa0800b54  sb          $zero, 0xB54($a0)
    ctx->pc = 0x131d78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2900), (uint8_t)GPR_U32(ctx, 0));
    // 0x131d7c: 0xa0800b52  sb          $zero, 0xB52($a0)
    ctx->pc = 0x131d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2898), (uint8_t)GPR_U32(ctx, 0));
    // 0x131d80: 0xc04e080  jal         func_138200
    ctx->pc = 0x131D80u;
    SET_GPR_U32(ctx, 31, 0x131D88u);
    ctx->pc = 0x131D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131D80u;
    // 0x131d84: 0x8c840a6c  lw          $a0, 0xA6C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138200u, 0x131D80u, 0x131D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131D88u;
label_131d88:
    // 0x131d88: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x131d88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x131d8c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x131D8Cu;
    SET_GPR_U32(ctx, 31, 0x131D94u);
    ctx->pc = 0x131D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131D8Cu;
    // 0x131d90: 0x24842bd0  addiu       $a0, $a0, 0x2BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x131D8Cu, 0x131D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131D94u;
label_131d94:
    // 0x131d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x131d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131d98: 0x3e00008  jr          $ra
    ctx->pc = 0x131D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D98u;
        // 0x131d9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131DA0u;
}

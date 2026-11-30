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

// Function: sub_00202B40
// Address: 0x202b40 - 0x202b80
void sub_00202B40_0x202b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202B40_0x202b40");
#endif

    switch (ctx->pc) {
        case 0x202b60u: goto label_202b60;
        case 0x202b6cu: goto label_202b6c;
        default: break;
    }

    ctx->pc = 0x202b40u;

    // 0x202b40: 0x24a6000c  addiu       $a2, $a1, 0xC
    ctx->pc = 0x202b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x202b44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x202b44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x202b48: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x202b48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x202b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x202b50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202b54: 0x24a55e90  addiu       $a1, $a1, 0x5E90
    ctx->pc = 0x202b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24208));
    // 0x202b58: 0xc0580fc  jal         func_1603F0
    ctx->pc = 0x202B58u;
    SET_GPR_U32(ctx, 31, 0x202B60u);
    ctx->pc = 0x202B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B58u;
    // 0x202b5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1603F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1603F0u, 0x202B58u, 0x202B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B60u;
label_202b60:
    // 0x202b60: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202b64: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202B64u;
    SET_GPR_U32(ctx, 31, 0x202B6Cu);
    ctx->pc = 0x202B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B64u;
    // 0x202b68: 0x24842a80  addiu       $a0, $a0, 0x2A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202B64u, 0x202B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B6Cu;
label_202b6c:
    // 0x202b6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202b70: 0x3e00008  jr          $ra
    ctx->pc = 0x202B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B70u;
        // 0x202b74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202B78u;
    // 0x202b78: 0x0  nop
    ctx->pc = 0x202b78u;
    // NOP
    // 0x202b7c: 0x0  nop
    ctx->pc = 0x202b7cu;
    // NOP
    ctx->pc = 0x202b80u;
}

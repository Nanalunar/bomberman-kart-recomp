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

// Function: sub_0019FC50
// Address: 0x19fc50 - 0x19fc80
void sub_0019FC50_0x19fc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FC50_0x19fc50");
#endif

    switch (ctx->pc) {
        case 0x19fc60u: goto label_19fc60;
        case 0x19fc6cu: goto label_19fc6c;
        default: break;
    }

    ctx->pc = 0x19fc50u;

    // 0x19fc50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fc54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fc58: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x19FC58u;
    SET_GPR_U32(ctx, 31, 0x19FC60u);
    ctx->pc = 0x19FC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FC58u;
    // 0x19fc5c: 0x3c040fa1  lui         $a0, 0xFA1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4001 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x19FC58u, 0x19FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC60u;
label_19fc60:
    // 0x19fc60: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19fc60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19fc64: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19FC64u;
    SET_GPR_U32(ctx, 31, 0x19FC6Cu);
    ctx->pc = 0x19FC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FC64u;
    // 0x19fc68: 0x2484fc80  addiu       $a0, $a0, -0x380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19FC64u, 0x19FC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC6Cu;
label_19fc6c:
    // 0x19fc6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fc6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fc70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19fc70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fc74: 0x3e00008  jr          $ra
    ctx->pc = 0x19FC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FC74u;
        // 0x19fc78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FC7Cu;
    // 0x19fc7c: 0x0  nop
    ctx->pc = 0x19fc7cu;
    // NOP
    ctx->pc = 0x19fc80u;
}

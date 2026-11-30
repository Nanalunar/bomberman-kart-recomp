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

// Function: sub_00192D10
// Address: 0x192d10 - 0x192d40
void sub_00192D10_0x192d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192D10_0x192d10");
#endif

    switch (ctx->pc) {
        case 0x192d20u: goto label_192d20;
        case 0x192d2cu: goto label_192d2c;
        default: break;
    }

    ctx->pc = 0x192d10u;

    // 0x192d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192d14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192d18: 0xc0673bc  jal         func_19CEF0
    ctx->pc = 0x192D18u;
    SET_GPR_U32(ctx, 31, 0x192D20u);
    ctx->pc = 0x19CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CEF0u, 0x192D18u, 0x192D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192D20u;
label_192d20:
    // 0x192d20: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x192d20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x192d24: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x192D24u;
    SET_GPR_U32(ctx, 31, 0x192D2Cu);
    ctx->pc = 0x192D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D24u;
    // 0x192d28: 0x24842d40  addiu       $a0, $a0, 0x2D40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x192D24u, 0x192D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192D2Cu;
label_192d2c:
    // 0x192d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192d30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192d30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192d34: 0x3e00008  jr          $ra
    ctx->pc = 0x192D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D34u;
        // 0x192d38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192D3Cu;
    // 0x192d3c: 0x0  nop
    ctx->pc = 0x192d3cu;
    // NOP
    ctx->pc = 0x192d40u;
}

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

// Function: sub_00192CD0
// Address: 0x192cd0 - 0x192d10
void sub_00192CD0_0x192cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192CD0_0x192cd0");
#endif

    switch (ctx->pc) {
        case 0x192ce0u: goto label_192ce0;
        case 0x192cf0u: goto label_192cf0;
        case 0x192cf8u: goto label_192cf8;
        default: break;
    }

    ctx->pc = 0x192cd0u;

    // 0x192cd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192cd8: 0xc0673a4  jal         func_19CE90
    ctx->pc = 0x192CD8u;
    SET_GPR_U32(ctx, 31, 0x192CE0u);
    ctx->pc = 0x19CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CE90u, 0x192CD8u, 0x192CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192CE0u;
label_192ce0:
    // 0x192ce0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192CE0u;
    {
        const bool branch_taken_0x192ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192CE0u;
        // 0x192ce4: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192ce0) {
            ctx->pc = 0x192CF0u;
            goto label_192cf0;
        }
    }
    ctx->pc = 0x192CE8u;
    // 0x192ce8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x192CE8u;
    {
        const bool branch_taken_0x192ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192CE8u;
        // 0x192cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192ce8) {
            ctx->pc = 0x192CFCu;
            goto label_192cfc;
        }
    }
    ctx->pc = 0x192CF0u;
label_192cf0:
    // 0x192cf0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x192CF0u;
    SET_GPR_U32(ctx, 31, 0x192CF8u);
    ctx->pc = 0x192CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192CF0u;
    // 0x192cf4: 0x24842d10  addiu       $a0, $a0, 0x2D10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x192CF0u, 0x192CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192CF8u;
label_192cf8:
    // 0x192cf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192cf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192cfc:
    // 0x192cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192d00: 0x3e00008  jr          $ra
    ctx->pc = 0x192D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192D00u;
        // 0x192d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192D08u;
    // 0x192d08: 0x0  nop
    ctx->pc = 0x192d08u;
    // NOP
    // 0x192d0c: 0x0  nop
    ctx->pc = 0x192d0cu;
    // NOP
    ctx->pc = 0x192d10u;
}

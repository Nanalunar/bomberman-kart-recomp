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

// Function: sub_00133340
// Address: 0x133340 - 0x133370
void sub_00133340_0x133340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133340_0x133340");
#endif

    switch (ctx->pc) {
        case 0x133350u: goto label_133350;
        case 0x13335cu: goto label_13335c;
        default: break;
    }

    ctx->pc = 0x133340u;

    // 0x133340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x133340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x133344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x133348: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x133348u;
    SET_GPR_U32(ctx, 31, 0x133350u);
    ctx->pc = 0x13334Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133348u;
    // 0x13334c: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x133348u, 0x133350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133350u;
label_133350:
    // 0x133350: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x133350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x133354: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x133354u;
    SET_GPR_U32(ctx, 31, 0x13335Cu);
    ctx->pc = 0x133358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133354u;
    // 0x133358: 0x248432f0  addiu       $a0, $a0, 0x32F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x133354u, 0x13335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13335Cu;
label_13335c:
    // 0x13335c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13335cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133360: 0x3e00008  jr          $ra
    ctx->pc = 0x133360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133360u;
        // 0x133364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133368u;
    // 0x133368: 0x0  nop
    ctx->pc = 0x133368u;
    // NOP
    // 0x13336c: 0x0  nop
    ctx->pc = 0x13336cu;
    // NOP
    ctx->pc = 0x133370u;
}

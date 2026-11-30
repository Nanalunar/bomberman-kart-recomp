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

// Function: sub_0010D340
// Address: 0x10d340 - 0x10d368
void sub_0010D340_0x10d340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D340_0x10d340");
#endif

    switch (ctx->pc) {
        case 0x10d350u: goto label_10d350;
        default: break;
    }

    ctx->pc = 0x10d340u;

    // 0x10d340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10d340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10d344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10d344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10d348: 0xc040ad4  jal         func_102B50
    ctx->pc = 0x10D348u;
    SET_GPR_U32(ctx, 31, 0x10D350u);
    ctx->pc = 0x10D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D348u;
    // 0x10d34c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102B50u, 0x10D348u, 0x10D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D350u;
label_10d350:
    // 0x10d350: 0xf  sync
    ctx->pc = 0x10d350u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x10d354: 0x42000038  ei
    ctx->pc = 0x10d354u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x10d358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10d358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10d35c: 0x3e00008  jr          $ra
    ctx->pc = 0x10D35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D35Cu;
        // 0x10d360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D364u;
    // 0x10d364: 0x0  nop
    ctx->pc = 0x10d364u;
    // NOP
    ctx->pc = 0x10d368u;
}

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

// Function: sub_00102EB8
// Address: 0x102eb8 - 0x102ee0
void sub_00102EB8_0x102eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102EB8_0x102eb8");
#endif

    switch (ctx->pc) {
        case 0x102ed0u: goto label_102ed0;
        default: break;
    }

    ctx->pc = 0x102eb8u;

    // 0x102eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x102ebc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x102ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x102ec0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x102ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x102ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x102ec8: 0xc040834  jal         func_1020D0
    ctx->pc = 0x102EC8u;
    SET_GPR_U32(ctx, 31, 0x102ED0u);
    ctx->pc = 0x102ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102EC8u;
    // 0x102ecc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020D0u, 0x102EC8u, 0x102ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102ED0u;
label_102ed0:
    // 0x102ed0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x102ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x102ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102ED4u;
        // 0x102ed8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102EDCu;
    // 0x102edc: 0x0  nop
    ctx->pc = 0x102edcu;
    // NOP
    ctx->pc = 0x102ee0u;
}

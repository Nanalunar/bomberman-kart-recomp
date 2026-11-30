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

// Function: sub_001D4900
// Address: 0x1d4900 - 0x1d4930
void sub_001D4900_0x1d4900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4900_0x1d4900");
#endif

    switch (ctx->pc) {
        case 0x1d4914u: goto label_1d4914;
        default: break;
    }

    ctx->pc = 0x1d4900u;

    // 0x1d4900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d4900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d4904: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d4904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d4908: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d490c: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D490Cu;
    SET_GPR_U32(ctx, 31, 0x1D4914u);
    ctx->pc = 0x1D4910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D490Cu;
    // 0x1d4910: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D490Cu, 0x1D4914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4914u;
label_1d4914:
    // 0x1d4914: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4914u;
    {
        const bool branch_taken_0x1d4914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4914) {
            ctx->pc = 0x1D4920u;
            goto label_1d4920;
        }
    }
    ctx->pc = 0x1D491Cu;
    // 0x1d491c: 0xac500210  sw          $s0, 0x210($v0)
    ctx->pc = 0x1d491cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 528), GPR_U32(ctx, 16));
label_1d4920:
    // 0x1d4920: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d4920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4924: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4928: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4928u;
        // 0x1d492c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4930u;
}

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

// Function: sub_00178B70
// Address: 0x178b70 - 0x178bb0
void sub_00178B70_0x178b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178B70_0x178b70");
#endif

    switch (ctx->pc) {
        case 0x178b9cu: goto label_178b9c;
        default: break;
    }

    ctx->pc = 0x178b70u;

    // 0x178b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x178b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x178b74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x178b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x178b78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x178b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x178b7c: 0x8f9091f8  lw          $s0, -0x6E08($gp)
    ctx->pc = 0x178b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939128)));
    // 0x178b80: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x178B80u;
    {
        const bool branch_taken_0x178b80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x178b80) {
            ctx->pc = 0x178BA0u;
            goto label_178ba0;
        }
    }
    ctx->pc = 0x178B88u;
    // 0x178b88: 0x8e0401f0  lw          $a0, 0x1F0($s0)
    ctx->pc = 0x178b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x178b8c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x178B8Cu;
    {
        const bool branch_taken_0x178b8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x178b8c) {
            ctx->pc = 0x178BA0u;
            goto label_178ba0;
        }
    }
    ctx->pc = 0x178B94u;
    // 0x178b94: 0xc0500e0  jal         func_140380
    ctx->pc = 0x178B94u;
    SET_GPR_U32(ctx, 31, 0x178B9Cu);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x178B94u, 0x178B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178B9Cu;
label_178b9c:
    // 0x178b9c: 0xae0201f0  sw          $v0, 0x1F0($s0)
    ctx->pc = 0x178b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 496), GPR_U32(ctx, 2));
label_178ba0:
    // 0x178ba0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x178ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178ba4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x178ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x178BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178BA8u;
        // 0x178bac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178BB0u;
}

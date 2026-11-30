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

// Function: sub_001F8CF0
// Address: 0x1f8cf0 - 0x1f8d30
void sub_001F8CF0_0x1f8cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8CF0_0x1f8cf0");
#endif

    switch (ctx->pc) {
        case 0x1f8d08u: goto label_1f8d08;
        case 0x1f8d10u: goto label_1f8d10;
        case 0x1f8d18u: goto label_1f8d18;
        default: break;
    }

    ctx->pc = 0x1f8cf0u;

    // 0x1f8cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f8cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f8cf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f8cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f8cf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f8cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f8cfc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1f8cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f8d00: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1F8D00u;
    SET_GPR_U32(ctx, 31, 0x1F8D08u);
    ctx->pc = 0x1F8D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D00u;
    // 0x1f8d04: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1F8D00u, 0x1F8D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D08u;
label_1f8d08:
    // 0x1f8d08: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1F8D08u;
    SET_GPR_U32(ctx, 31, 0x1F8D10u);
    ctx->pc = 0x1F8D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D08u;
    // 0x1f8d0c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1F8D08u, 0x1F8D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D10u;
label_1f8d10:
    // 0x1f8d10: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1F8D10u;
    SET_GPR_U32(ctx, 31, 0x1F8D18u);
    ctx->pc = 0x1F8D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D10u;
    // 0x1f8d14: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1F8D10u, 0x1F8D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D18u;
label_1f8d18:
    // 0x1f8d18: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1f8d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1f8d1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f8d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8d20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f8d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8d24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f8d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8d28: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D28u;
        // 0x1f8d2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8D30u;
}

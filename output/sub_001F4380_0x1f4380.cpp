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

// Function: sub_001F4380
// Address: 0x1f4380 - 0x1f43c0
void sub_001F4380_0x1f4380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4380_0x1f4380");
#endif

    switch (ctx->pc) {
        case 0x1f4398u: goto label_1f4398;
        case 0x1f43a4u: goto label_1f43a4;
        case 0x1f43acu: goto label_1f43ac;
        default: break;
    }

    ctx->pc = 0x1f4380u;

    // 0x1f4380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f4380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f4384: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f4384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f4388: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f4388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f438c: 0x8ca4106c  lw          $a0, 0x106C($a1)
    ctx->pc = 0x1f438cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4204)));
    // 0x1f4390: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1F4390u;
    SET_GPR_U32(ctx, 31, 0x1F4398u);
    ctx->pc = 0x1F4394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4390u;
    // 0x1f4394: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1F4390u, 0x1F4398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4398u;
label_1f4398:
    // 0x1f4398: 0xae02106c  sw          $v0, 0x106C($s0)
    ctx->pc = 0x1f4398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 2));
    // 0x1f439c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1F439Cu;
    SET_GPR_U32(ctx, 31, 0x1F43A4u);
    ctx->pc = 0x1F43A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F439Cu;
    // 0x1f43a0: 0x3c040f9f  lui         $a0, 0xF9F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3999 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1F439Cu, 0x1F43A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F43A4u;
label_1f43a4:
    // 0x1f43a4: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1F43A4u;
    SET_GPR_U32(ctx, 31, 0x1F43ACu);
    ctx->pc = 0x1F43A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F43A4u;
    // 0x1f43a8: 0x3c040fa0  lui         $a0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4000 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1F43A4u, 0x1F43ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F43ACu;
label_1f43ac:
    // 0x1f43ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f43acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f43b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f43b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f43b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f43b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f43b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F43B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F43BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F43B8u;
        // 0x1f43bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F43B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F43C0u;
}

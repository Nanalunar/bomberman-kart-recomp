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

// Function: sub_001BEDA0
// Address: 0x1beda0 - 0x1bedf0
void sub_001BEDA0_0x1beda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEDA0_0x1beda0");
#endif

    switch (ctx->pc) {
        case 0x1bedd0u: goto label_1bedd0;
        default: break;
    }

    ctx->pc = 0x1beda0u;

    // 0x1beda0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1beda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1beda4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1beda4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beda8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1beda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bedac: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bedacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bedb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bedb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bedb4: 0x24a5edf0  addiu       $a1, $a1, -0x1210
    ctx->pc = 0x1bedb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962672));
    // 0x1bedb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bedb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bedbc: 0x240611e0  addiu       $a2, $zero, 0x11E0
    ctx->pc = 0x1bedbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4576));
    // 0x1bedc0: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bedc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bedc4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bedc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bedc8: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1BEDC8u;
    SET_GPR_U32(ctx, 31, 0x1BEDD0u);
    ctx->pc = 0x1BEDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEDC8u;
    // 0x1bedcc: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1BEDC8u, 0x1BEDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEDD0u;
label_1bedd0:
    // 0x1bedd0: 0xac50013c  sw          $s0, 0x13C($v0)
    ctx->pc = 0x1bedd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 316), GPR_U32(ctx, 16));
    // 0x1bedd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bedd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bedd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bedd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1beddc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEDDCu;
        // 0x1bede0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEDE4u;
    // 0x1bede4: 0x0  nop
    ctx->pc = 0x1bede4u;
    // NOP
    // 0x1bede8: 0x0  nop
    ctx->pc = 0x1bede8u;
    // NOP
    // 0x1bedec: 0x0  nop
    ctx->pc = 0x1bedecu;
    // NOP
    ctx->pc = 0x1bedf0u;
}

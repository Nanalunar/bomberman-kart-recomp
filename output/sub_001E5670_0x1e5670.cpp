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

// Function: sub_001E5670
// Address: 0x1e5670 - 0x1e56c0
void sub_001E5670_0x1e5670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5670_0x1e5670");
#endif

    switch (ctx->pc) {
        case 0x1e56a8u: goto label_1e56a8;
        default: break;
    }

    ctx->pc = 0x1e5670u;

    // 0x1e5670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e5670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e5674: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e5674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5678: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e5678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e567c: 0x27868520  addiu       $a2, $gp, -0x7AE0
    ctx->pc = 0x1e567cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935840));
    // 0x1e5680: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e5680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e5684: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x1e5684u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x1e5688: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e5688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e568c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e568cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5690: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e5690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e5694: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x1e5694u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1e5698: 0x248456e0  addiu       $a0, $a0, 0x56E0
    ctx->pc = 0x1e5698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22240));
    // 0x1e569c: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1e569cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e56a0: 0xc04fe5c  jal         func_13F970
    ctx->pc = 0x1E56A0u;
    SET_GPR_U32(ctx, 31, 0x1E56A8u);
    ctx->pc = 0x1E56A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E56A0u;
    // 0x1e56a4: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F970u, 0x1E56A0u, 0x1E56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E56A8u;
label_1e56a8:
    // 0x1e56a8: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x1e56a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1e56ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e56acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e56b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e56b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e56b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E56B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E56B4u;
        // 0x1e56b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E56B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E56BCu;
    // 0x1e56bc: 0x0  nop
    ctx->pc = 0x1e56bcu;
    // NOP
    ctx->pc = 0x1e56c0u;
}

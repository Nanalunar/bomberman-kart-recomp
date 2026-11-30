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

// Function: sub_001D6070
// Address: 0x1d6070 - 0x1d60e0
void sub_001D6070_0x1d6070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6070_0x1d6070");
#endif

    switch (ctx->pc) {
        case 0x1d60b0u: goto label_1d60b0;
        default: break;
    }

    ctx->pc = 0x1d6070u;

    // 0x1d6070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d6070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d6074: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d6074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6078: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d6078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d607c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1d607cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6080: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d6084: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d6084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6088: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d6088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d608c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d608cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d6090: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d6090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6094: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1d6094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6098: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d6098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d609c: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d609cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d60a0: 0x248461a0  addiu       $a0, $a0, 0x61A0
    ctx->pc = 0x1d60a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24992));
    // 0x1d60a4: 0x24a56190  addiu       $a1, $a1, 0x6190
    ctx->pc = 0x1d60a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24976));
    // 0x1d60a8: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1D60A8u;
    SET_GPR_U32(ctx, 31, 0x1D60B0u);
    ctx->pc = 0x1D60ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D60A8u;
    // 0x1d60ac: 0x24060270  addiu       $a2, $zero, 0x270 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1D60A8u, 0x1D60B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D60B0u;
label_1d60b0:
    // 0x1d60b0: 0x7a430000  lq          $v1, 0x0($s2)
    ctx->pc = 0x1d60b0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d60b4: 0x7c430010  sq          $v1, 0x10($v0)
    ctx->pc = 0x1d60b4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 3));
    // 0x1d60b8: 0xac510100  sw          $s1, 0x100($v0)
    ctx->pc = 0x1d60b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 17));
    // 0x1d60bc: 0xac500210  sw          $s0, 0x210($v0)
    ctx->pc = 0x1d60bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 528), GPR_U32(ctx, 16));
    // 0x1d60c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d60c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d60c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d60c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d60c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d60c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d60cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d60ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d60d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D60D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D60D0u;
        // 0x1d60d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D60D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D60D8u;
    // 0x1d60d8: 0x0  nop
    ctx->pc = 0x1d60d8u;
    // NOP
    // 0x1d60dc: 0x0  nop
    ctx->pc = 0x1d60dcu;
    // NOP
    ctx->pc = 0x1d60e0u;
}

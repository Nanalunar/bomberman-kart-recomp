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

// Function: sub_001E8090
// Address: 0x1e8090 - 0x1e8130
void sub_001E8090_0x1e8090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8090_0x1e8090");
#endif

    switch (ctx->pc) {
        case 0x1e80d0u: goto label_1e80d0;
        case 0x1e80f0u: goto label_1e80f0;
        case 0x1e80fcu: goto label_1e80fc;
        case 0x1e8110u: goto label_1e8110;
        default: break;
    }

    ctx->pc = 0x1e8090u;

    // 0x1e8090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e8090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e8094: 0x24060704  addiu       $a2, $zero, 0x704
    ctx->pc = 0x1e8094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1796));
    // 0x1e8098: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e8098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e809c: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1e809cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1e80a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e80a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e80a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e80a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e80a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e80ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e80acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e80b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80b4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1e80b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1e80b8: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e80b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e80bc: 0x24848080  addiu       $a0, $a0, -0x7F80
    ctx->pc = 0x1e80bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934656));
    // 0x1e80c0: 0x24a57e70  addiu       $a1, $a1, 0x7E70
    ctx->pc = 0x1e80c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32368));
    // 0x1e80c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e80c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80c8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1E80C8u;
    SET_GPR_U32(ctx, 31, 0x1E80D0u);
    ctx->pc = 0x1E80CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E80C8u;
    // 0x1e80cc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1E80C8u, 0x1E80D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E80D0u;
label_1e80d0:
    // 0x1e80d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e80d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80d4: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E80D4u;
    {
        const bool branch_taken_0x1e80d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E80D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E80D4u;
        // 0x1e80d8: 0x3c010027  lui         $at, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e80d4) {
            ctx->pc = 0x1E8114u;
            goto label_1e8114;
        }
    }
    ctx->pc = 0x1E80DCu;
    // 0x1e80dc: 0x8c22c4f8  lw          $v0, -0x3B08($at)
    ctx->pc = 0x1e80dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952184)));
    // 0x1e80e0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1e80e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1e80e4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e80e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e80e8: 0xc059914  jal         func_166450
    ctx->pc = 0x1E80E8u;
    SET_GPR_U32(ctx, 31, 0x1E80F0u);
    ctx->pc = 0x1E80ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E80E8u;
    // 0x1e80ec: 0x8c24c4f8  lw          $a0, -0x3B08($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1E80E8u, 0x1E80F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E80F0u;
label_1e80f0:
    // 0x1e80f0: 0xae1206f8  sw          $s2, 0x6F8($s0)
    ctx->pc = 0x1e80f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1784), GPR_U32(ctx, 18));
    // 0x1e80f4: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x1E80F4u;
    SET_GPR_U32(ctx, 31, 0x1E80FCu);
    ctx->pc = 0x1E80F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E80F4u;
    // 0x1e80f8: 0xae1106fc  sw          $s1, 0x6FC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1788), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x1E80F4u, 0x1E80FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E80FCu;
label_1e80fc:
    // 0x1e80fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e80fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8100: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8100u;
    {
        const bool branch_taken_0x1e8100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e8100) {
            ctx->pc = 0x1E8110u;
            goto label_1e8110;
        }
    }
    ctx->pc = 0x1E8108u;
    // 0x1e8108: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8108u;
    {
        const bool branch_taken_0x1e8108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8108u;
        // 0x1e810c: 0xae030700  sw          $v1, 0x700($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8108) {
            ctx->pc = 0x1E8114u;
            goto label_1e8114;
        }
    }
    ctx->pc = 0x1E8110u;
label_1e8110:
    // 0x1e8110: 0xae000700  sw          $zero, 0x700($s0)
    ctx->pc = 0x1e8110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 0));
label_1e8114:
    // 0x1e8114: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e8114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e8118: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e8118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e811c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e811cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8120: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8124: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8124u;
        // 0x1e8128: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E812Cu;
    // 0x1e812c: 0x0  nop
    ctx->pc = 0x1e812cu;
    // NOP
    ctx->pc = 0x1e8130u;
}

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

// Function: sub_001BD080
// Address: 0x1bd080 - 0x1bd130
void sub_001BD080_0x1bd080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD080_0x1bd080");
#endif

    switch (ctx->pc) {
        case 0x1bd0c4u: goto label_1bd0c4;
        default: break;
    }

    ctx->pc = 0x1bd080u;

    // 0x1bd080: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bd080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bd084: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bd084u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd088: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bd088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bd08c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bd08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bd090: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bd090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bd094: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1bd094u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd098: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bd098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bd09c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bd09cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd0a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bd0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bd0a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1bd0a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd0a8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1bd0a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd0ac: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bd0acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bd0b0: 0x2484d130  addiu       $a0, $a0, -0x2ED0
    ctx->pc = 0x1bd0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955312));
    // 0x1bd0b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bd0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd0b8: 0x24060220  addiu       $a2, $zero, 0x220
    ctx->pc = 0x1bd0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x1bd0bc: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1BD0BCu;
    SET_GPR_U32(ctx, 31, 0x1BD0C4u);
    ctx->pc = 0x1BD0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD0BCu;
    // 0x1bd0c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1BD0BCu, 0x1BD0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD0C4u;
label_1bd0c4:
    // 0x1bd0c4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BD0C4u;
    {
        const bool branch_taken_0x1bd0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd0c4) {
            ctx->pc = 0x1BD10Cu;
            goto label_1bd10c;
        }
    }
    ctx->pc = 0x1BD0CCu;
    // 0x1bd0cc: 0x7a630000  lq          $v1, 0x0($s3)
    ctx->pc = 0x1bd0ccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bd0d0: 0x7c430010  sq          $v1, 0x10($v0)
    ctx->pc = 0x1bd0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 3));
    // 0x1bd0d4: 0xac520210  sw          $s2, 0x210($v0)
    ctx->pc = 0x1bd0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 528), GPR_U32(ctx, 18));
    // 0x1bd0d8: 0x8c430210  lw          $v1, 0x210($v0)
    ctx->pc = 0x1bd0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 528)));
    // 0x1bd0dc: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BD0DCu;
    {
        const bool branch_taken_0x1bd0dc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1bd0dc) {
            ctx->pc = 0x1BD0E8u;
            goto label_1bd0e8;
        }
    }
    ctx->pc = 0x1BD0E4u;
    // 0x1bd0e4: 0xac400210  sw          $zero, 0x210($v0)
    ctx->pc = 0x1bd0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 528), GPR_U32(ctx, 0));
label_1bd0e8:
    // 0x1bd0e8: 0xa4510216  sh          $s1, 0x216($v0)
    ctx->pc = 0x1bd0e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 534), (uint16_t)GPR_U32(ctx, 17));
    // 0x1bd0ec: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1bd0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bd0f0: 0xac430170  sw          $v1, 0x170($v0)
    ctx->pc = 0x1bd0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 368), GPR_U32(ctx, 3));
    // 0x1bd0f4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1bd0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bd0f8: 0xac430174  sw          $v1, 0x174($v0)
    ctx->pc = 0x1bd0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 372), GPR_U32(ctx, 3));
    // 0x1bd0fc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1bd0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bd100: 0xac430178  sw          $v1, 0x178($v0)
    ctx->pc = 0x1bd100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 376), GPR_U32(ctx, 3));
    // 0x1bd104: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1bd104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1bd108: 0xac43017c  sw          $v1, 0x17C($v0)
    ctx->pc = 0x1bd108u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 380), GPR_U32(ctx, 3));
label_1bd10c:
    // 0x1bd10c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bd10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bd110: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bd110u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bd114: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bd114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd118: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bd118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd11c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bd11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd120: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD120u;
        // 0x1bd124: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD128u;
    // 0x1bd128: 0x0  nop
    ctx->pc = 0x1bd128u;
    // NOP
    // 0x1bd12c: 0x0  nop
    ctx->pc = 0x1bd12cu;
    // NOP
    ctx->pc = 0x1bd130u;
}

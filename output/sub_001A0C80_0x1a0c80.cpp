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

// Function: sub_001A0C80
// Address: 0x1a0c80 - 0x1a0ce0
void sub_001A0C80_0x1a0c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0C80_0x1a0c80");
#endif

    switch (ctx->pc) {
        case 0x1a0cacu: goto label_1a0cac;
        default: break;
    }

    ctx->pc = 0x1a0c80u;

    // 0x1a0c80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a0c84: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0c84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0c88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0c8c: 0x24840ce0  addiu       $a0, $a0, 0xCE0
    ctx->pc = 0x1a0c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3296));
    // 0x1a0c90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a0c94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a0c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0c98: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1a0c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0c9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a0c9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ca0: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a0ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a0ca4: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1A0CA4u;
    SET_GPR_U32(ctx, 31, 0x1A0CACu);
    ctx->pc = 0x1A0CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0CA4u;
    // 0x1a0ca8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1A0CA4u, 0x1A0CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0CACu;
label_1a0cac:
    // 0x1a0cac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A0CACu;
    {
        const bool branch_taken_0x1a0cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0cac) {
            ctx->pc = 0x1A0CD0u;
            goto label_1a0cd0;
        }
    }
    ctx->pc = 0x1A0CB4u;
    // 0x1a0cb4: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x1a0cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    // 0x1a0cb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a0cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0cbc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a0cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1a0cc0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1a0cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1a0cc4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1a0cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a0cc8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1a0cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1a0ccc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1a0cccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1a0cd0:
    // 0x1a0cd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0cd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CD8u;
        // 0x1a0cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0CE0u;
}

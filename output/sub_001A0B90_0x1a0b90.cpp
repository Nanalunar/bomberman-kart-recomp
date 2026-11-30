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

// Function: sub_001A0B90
// Address: 0x1a0b90 - 0x1a0c10
void sub_001A0B90_0x1a0b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0B90_0x1a0b90");
#endif

    switch (ctx->pc) {
        case 0x1a0bccu: goto label_1a0bcc;
        default: break;
    }

    ctx->pc = 0x1a0b90u;

    // 0x1a0b90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a0b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a0b94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a0b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0b98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a0b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a0b9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a0b9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ba0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a0ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a0ba4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a0ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a0ba8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a0ba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0bac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a0bb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a0bb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0bb4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1a0bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0bb8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0bbc: 0x24840c10  addiu       $a0, $a0, 0xC10
    ctx->pc = 0x1a0bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3088));
    // 0x1a0bc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a0bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0bc4: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1A0BC4u;
    SET_GPR_U32(ctx, 31, 0x1A0BCCu);
    ctx->pc = 0x1A0BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0BC4u;
    // 0x1a0bc8: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1A0BC4u, 0x1A0BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0BCCu;
label_1a0bcc:
    // 0x1a0bcc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A0BCCu;
    {
        const bool branch_taken_0x1a0bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0bcc) {
            ctx->pc = 0x1A0BF8u;
            goto label_1a0bf8;
        }
    }
    ctx->pc = 0x1A0BD4u;
    // 0x1a0bd4: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x1a0bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    // 0x1a0bd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a0bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0bdc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a0bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1a0be0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1a0be0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1a0be4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1a0be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a0be8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1a0be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1a0bec: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1a0becu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1a0bf0: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x1a0bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x1a0bf4: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x1a0bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
label_1a0bf8:
    // 0x1a0bf8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a0bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0bfc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a0bfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a0c00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a0c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0c04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0c08: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C08u;
        // 0x1a0c0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0C10u;
}

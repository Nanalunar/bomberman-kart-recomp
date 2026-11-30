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

// Function: sub_001F4B90
// Address: 0x1f4b90 - 0x1f4c00
void sub_001F4B90_0x1f4b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4B90_0x1f4b90");
#endif

    switch (ctx->pc) {
        case 0x1f4bb4u: goto label_1f4bb4;
        case 0x1f4bbcu: goto label_1f4bbc;
        default: break;
    }

    ctx->pc = 0x1f4b90u;

    // 0x1f4b90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f4b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f4b94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f4b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f4b98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f4b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f4b9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f4b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f4ba0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f4ba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4ba4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f4ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f4ba8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f4ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4bac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4BACu;
    {
        const bool branch_taken_0x1f4bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BACu;
        // 0x1f4bb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4bac) {
            ctx->pc = 0x1F4BC4u;
            goto label_1f4bc4;
        }
    }
    ctx->pc = 0x1F4BB4u;
label_1f4bb4:
    // 0x1f4bb4: 0xc05c40c  jal         func_171030
    ctx->pc = 0x1F4BB4u;
    SET_GPR_U32(ctx, 31, 0x1F4BBCu);
    ctx->pc = 0x1F4BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4BB4u;
    // 0x1f4bb8: 0x84440040  lh          $a0, 0x40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171030u, 0x1F4BB4u, 0x1F4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4BBCu;
label_1f4bbc:
    // 0x1f4bbc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1f4bbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1f4bc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f4bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1f4bc4:
    // 0x1f4bc4: 0x0  nop
    ctx->pc = 0x1f4bc4u;
    // NOP
    // 0x1f4bc8: 0x8e4200c0  lw          $v0, 0xC0($s2)
    ctx->pc = 0x1f4bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 192)));
    // 0x1f4bcc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1f4bccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f4bd0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F4BD0u;
    {
        const bool branch_taken_0x1f4bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BD0u;
        // 0x1f4bd4: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4bd0) {
            ctx->pc = 0x1F4BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f4bb4;
        }
    }
    ctx->pc = 0x1F4BD8u;
    // 0x1f4bd8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f4bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4bdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4be0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f4be0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4be4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f4be4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f4be8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f4be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f4bec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BECu;
        // 0x1f4bf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4BF4u;
    // 0x1f4bf4: 0x0  nop
    ctx->pc = 0x1f4bf4u;
    // NOP
    // 0x1f4bf8: 0x0  nop
    ctx->pc = 0x1f4bf8u;
    // NOP
    // 0x1f4bfc: 0x0  nop
    ctx->pc = 0x1f4bfcu;
    // NOP
    ctx->pc = 0x1f4c00u;
}

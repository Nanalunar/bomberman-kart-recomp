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

// Function: sub_001B5C90
// Address: 0x1b5c90 - 0x1b5cf0
void sub_001B5C90_0x1b5c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5C90_0x1b5c90");
#endif

    switch (ctx->pc) {
        case 0x1b5cb0u: goto label_1b5cb0;
        case 0x1b5cc0u: goto label_1b5cc0;
        case 0x1b5cc8u: goto label_1b5cc8;
        default: break;
    }

    ctx->pc = 0x1b5c90u;

    // 0x1b5c90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5c94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5c98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5c9c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x1b5c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1b5ca0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5CA0u;
    {
        const bool branch_taken_0x1b5ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5CA0u;
        // 0x1b5ca4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ca0) {
            ctx->pc = 0x1B5CC0u;
            goto label_1b5cc0;
        }
    }
    ctx->pc = 0x1B5CA8u;
    // 0x1b5ca8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5CA8u;
    SET_GPR_U32(ctx, 31, 0x1B5CB0u);
    ctx->pc = 0x1B5CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5CA8u;
    // 0x1b5cac: 0x24040049  addiu       $a0, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5CA8u, 0x1B5CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5CB0u;
label_1b5cb0:
    // 0x1b5cb0: 0xae02007c  sw          $v0, 0x7C($s0)
    ctx->pc = 0x1b5cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    // 0x1b5cb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5cb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5CB8u;
    {
        const bool branch_taken_0x1b5cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5CB8u;
        // 0x1b5cbc: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5cb8) {
            ctx->pc = 0x1B5CCCu;
            goto label_1b5ccc;
        }
    }
    ctx->pc = 0x1B5CC0u;
label_1b5cc0:
    // 0x1b5cc0: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1B5CC0u;
    SET_GPR_U32(ctx, 31, 0x1B5CC8u);
    ctx->pc = 0x1B5CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5CC0u;
    // 0x1b5cc4: 0x8e04007c  lw          $a0, 0x7C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1B5CC0u, 0x1B5CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5CC8u;
label_1b5cc8:
    // 0x1b5cc8: 0xae02007c  sw          $v0, 0x7C($s0)
    ctx->pc = 0x1b5cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
label_1b5ccc:
    // 0x1b5ccc: 0x8e03007c  lw          $v1, 0x7C($s0)
    ctx->pc = 0x1b5cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x1b5cd0: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5CD0u;
    {
        const bool branch_taken_0x1b5cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5cd0) {
            ctx->pc = 0x1B5CDCu;
            goto label_1b5cdc;
        }
    }
    ctx->pc = 0x1B5CD8u;
    // 0x1b5cd8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x1b5cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_1b5cdc:
    // 0x1b5cdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5ce0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5CE4u;
        // 0x1b5ce8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5CECu;
    // 0x1b5cec: 0x0  nop
    ctx->pc = 0x1b5cecu;
    // NOP
    ctx->pc = 0x1b5cf0u;
}

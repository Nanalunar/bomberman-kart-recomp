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

// Function: sub_00142A40
// Address: 0x142a40 - 0x142aa0
void sub_00142A40_0x142a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142A40_0x142a40");
#endif

    ctx->pc = 0x142a40u;

    // 0x142a40: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x142A40u;
    {
        const bool branch_taken_0x142a40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x142a40) {
            ctx->pc = 0x142A90u;
            goto label_142a90;
        }
    }
    ctx->pc = 0x142A48u;
    // 0x142a48: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x142a48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x142a4c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x142a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x142a50: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x142a50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x142a54: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x142a54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x142a58: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x142a58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x142a5c: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x142a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x142a60: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x142a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x142a64: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x142a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x142a68: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x142a68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x142a6c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x142a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x142a70: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x142a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x142a74: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x142a74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x142a78: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x142a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x142a7c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x142a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x142a80: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x142a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x142a84: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x142a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x142a88: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x142a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x142a8c: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x142a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
label_142a90:
    // 0x142a90: 0x3e00008  jr          $ra
    ctx->pc = 0x142A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142A98u;
    // 0x142a98: 0x0  nop
    ctx->pc = 0x142a98u;
    // NOP
    // 0x142a9c: 0x0  nop
    ctx->pc = 0x142a9cu;
    // NOP
    ctx->pc = 0x142aa0u;
}

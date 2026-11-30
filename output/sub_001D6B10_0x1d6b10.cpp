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

// Function: sub_001D6B10
// Address: 0x1d6b10 - 0x1d6b70
void sub_001D6B10_0x1d6b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6B10_0x1d6b10");
#endif

    switch (ctx->pc) {
        case 0x1d6b48u: goto label_1d6b48;
        case 0x1d6b50u: goto label_1d6b50;
        default: break;
    }

    ctx->pc = 0x1d6b10u;

    // 0x1d6b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d6b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d6b14: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d6b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d6b18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d6b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d6b1c: 0x24a56b70  addiu       $a1, $a1, 0x6B70
    ctx->pc = 0x1d6b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27504));
    // 0x1d6b20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d6b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6b24: 0x24067430  addiu       $a2, $zero, 0x7430
    ctx->pc = 0x1d6b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29744));
    // 0x1d6b28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d6b28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b2c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1d6b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d6b30: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d6b30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d6b34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d6b34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b38: 0x24846b80  addiu       $a0, $a0, 0x6B80
    ctx->pc = 0x1d6b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27520));
    // 0x1d6b3c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d6b3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b40: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1D6B40u;
    SET_GPR_U32(ctx, 31, 0x1D6B48u);
    ctx->pc = 0x1D6B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6B40u;
    // 0x1d6b44: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1D6B40u, 0x1D6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6B48u;
label_1d6b48:
    // 0x1d6b48: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1D6B48u;
    SET_GPR_U32(ctx, 31, 0x1D6B50u);
    ctx->pc = 0x1D6B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6B48u;
    // 0x1d6b4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1D6B48u, 0x1D6B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6B50u;
label_1d6b50:
    // 0x1d6b50: 0xae02027c  sw          $v0, 0x27C($s0)
    ctx->pc = 0x1d6b50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 636), GPR_U32(ctx, 2));
    // 0x1d6b54: 0xae110280  sw          $s1, 0x280($s0)
    ctx->pc = 0x1d6b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 17));
    // 0x1d6b58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d6b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6b5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6b60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6b64: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B64u;
        // 0x1d6b68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6B6Cu;
    // 0x1d6b6c: 0x0  nop
    ctx->pc = 0x1d6b6cu;
    // NOP
    ctx->pc = 0x1d6b70u;
}

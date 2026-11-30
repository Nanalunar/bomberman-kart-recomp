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

// Function: sub_001C0A40
// Address: 0x1c0a40 - 0x1c0aa0
void sub_001C0A40_0x1c0a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0A40_0x1c0a40");
#endif

    switch (ctx->pc) {
        case 0x1c0a58u: goto label_1c0a58;
        case 0x1c0a84u: goto label_1c0a84;
        default: break;
    }

    ctx->pc = 0x1c0a40u;

    // 0x1c0a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c0a44: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1c0a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c0a48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c0a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c0a4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c0a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c0a50: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C0A50u;
    SET_GPR_U32(ctx, 31, 0x1C0A58u);
    ctx->pc = 0x1C0A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0A50u;
    // 0x1c0a54: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C0A50u, 0x1C0A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0A58u;
label_1c0a58:
    // 0x1c0a58: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c0a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1c0a5c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c0a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c0a60: 0x8e0202ec  lw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c0a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1c0a64: 0x24840aa0  addiu       $a0, $a0, 0xAA0
    ctx->pc = 0x1c0a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2720));
    // 0x1c0a68: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c0a68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c0a6c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1c0a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1c0a70: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1c0a70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1c0a74: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1c0a74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1c0a78: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1c0a78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1c0a7c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C0A7Cu;
    SET_GPR_U32(ctx, 31, 0x1C0A84u);
    ctx->pc = 0x1C0A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0A7Cu;
    // 0x1c0a80: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C0A7Cu, 0x1C0A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0A84u;
label_1c0a84:
    // 0x1c0a84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c0a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0a88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c0a88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0a8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c0a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0a90: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A90u;
        // 0x1c0a94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0A98u;
    // 0x1c0a98: 0x0  nop
    ctx->pc = 0x1c0a98u;
    // NOP
    // 0x1c0a9c: 0x0  nop
    ctx->pc = 0x1c0a9cu;
    // NOP
    ctx->pc = 0x1c0aa0u;
}

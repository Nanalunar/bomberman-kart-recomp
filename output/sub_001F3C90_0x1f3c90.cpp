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

// Function: sub_001F3C90
// Address: 0x1f3c90 - 0x1f3cf0
void sub_001F3C90_0x1f3c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3C90_0x1f3c90");
#endif

    switch (ctx->pc) {
        case 0x1f3ca8u: goto label_1f3ca8;
        case 0x1f3cb0u: goto label_1f3cb0;
        case 0x1f3cb8u: goto label_1f3cb8;
        case 0x1f3cc0u: goto label_1f3cc0;
        case 0x1f3cc8u: goto label_1f3cc8;
        case 0x1f3cd4u: goto label_1f3cd4;
        default: break;
    }

    ctx->pc = 0x1f3c90u;

    // 0x1f3c90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f3c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f3c94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f3c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f3c98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f3c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f3c9c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1f3c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f3ca0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1F3CA0u;
    SET_GPR_U32(ctx, 31, 0x1F3CA8u);
    ctx->pc = 0x1F3CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CA0u;
    // 0x1f3ca4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1F3CA0u, 0x1F3CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CA8u;
label_1f3ca8:
    // 0x1f3ca8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1F3CA8u;
    SET_GPR_U32(ctx, 31, 0x1F3CB0u);
    ctx->pc = 0x1F3CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CA8u;
    // 0x1f3cac: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1F3CA8u, 0x1F3CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CB0u;
label_1f3cb0:
    // 0x1f3cb0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1F3CB0u;
    SET_GPR_U32(ctx, 31, 0x1F3CB8u);
    ctx->pc = 0x1F3CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CB0u;
    // 0x1f3cb4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1F3CB0u, 0x1F3CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CB8u;
label_1f3cb8:
    // 0x1f3cb8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1F3CB8u;
    SET_GPR_U32(ctx, 31, 0x1F3CC0u);
    ctx->pc = 0x1F3CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CB8u;
    // 0x1f3cbc: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1F3CB8u, 0x1F3CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CC0u;
label_1f3cc0:
    // 0x1f3cc0: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1F3CC0u;
    SET_GPR_U32(ctx, 31, 0x1F3CC8u);
    ctx->pc = 0x1F3CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CC0u;
    // 0x1f3cc4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1F3CC0u, 0x1F3CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CC8u;
label_1f3cc8:
    // 0x1f3cc8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1f3cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1f3ccc: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1F3CCCu;
    SET_GPR_U32(ctx, 31, 0x1F3CD4u);
    ctx->pc = 0x1F3CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CCCu;
    // 0x1f3cd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1F3CCCu, 0x1F3CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CD4u;
label_1f3cd4:
    // 0x1f3cd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f3cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f3cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3cdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f3cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3CE0u;
        // 0x1f3ce4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3CE8u;
    // 0x1f3ce8: 0x0  nop
    ctx->pc = 0x1f3ce8u;
    // NOP
    // 0x1f3cec: 0x0  nop
    ctx->pc = 0x1f3cecu;
    // NOP
    ctx->pc = 0x1f3cf0u;
}

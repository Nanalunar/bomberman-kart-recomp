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

// Function: sub_0014AB30
// Address: 0x14ab30 - 0x14ab80
void sub_0014AB30_0x14ab30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014AB30_0x14ab30");
#endif

    switch (ctx->pc) {
        case 0x14ab48u: goto label_14ab48;
        case 0x14ab50u: goto label_14ab50;
        case 0x14ab58u: goto label_14ab58;
        case 0x14ab60u: goto label_14ab60;
        default: break;
    }

    ctx->pc = 0x14ab30u;

    // 0x14ab30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14ab30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14ab34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14ab34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14ab38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14ab38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14ab3c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x14ab3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14ab40: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x14AB40u;
    SET_GPR_U32(ctx, 31, 0x14AB48u);
    ctx->pc = 0x14AB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AB40u;
    // 0x14ab44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x14AB40u, 0x14AB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB48u;
label_14ab48:
    // 0x14ab48: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x14AB48u;
    SET_GPR_U32(ctx, 31, 0x14AB50u);
    ctx->pc = 0x14AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AB48u;
    // 0x14ab4c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x14AB48u, 0x14AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB50u;
label_14ab50:
    // 0x14ab50: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x14AB50u;
    SET_GPR_U32(ctx, 31, 0x14AB58u);
    ctx->pc = 0x14AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AB50u;
    // 0x14ab54: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x14AB50u, 0x14AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB58u;
label_14ab58:
    // 0x14ab58: 0xc0500e0  jal         func_140380
    ctx->pc = 0x14AB58u;
    SET_GPR_U32(ctx, 31, 0x14AB60u);
    ctx->pc = 0x14AB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AB58u;
    // 0x14ab5c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x14AB58u, 0x14AB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB60u;
label_14ab60:
    // 0x14ab60: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x14ab60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x14ab64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14ab64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ab68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14ab68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ab6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14ab6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ab70: 0x3e00008  jr          $ra
    ctx->pc = 0x14AB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB70u;
        // 0x14ab74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14AB78u;
    // 0x14ab78: 0x0  nop
    ctx->pc = 0x14ab78u;
    // NOP
    // 0x14ab7c: 0x0  nop
    ctx->pc = 0x14ab7cu;
    // NOP
    ctx->pc = 0x14ab80u;
}

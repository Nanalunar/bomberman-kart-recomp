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

// Function: sub_001CAC30
// Address: 0x1cac30 - 0x1cac90
void sub_001CAC30_0x1cac30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAC30_0x1cac30");
#endif

    switch (ctx->pc) {
        case 0x1cac44u: goto label_1cac44;
        default: break;
    }

    ctx->pc = 0x1cac30u;

    // 0x1cac30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cac30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cac34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cac34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cac38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cac38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cac3c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CAC3Cu;
    SET_GPR_U32(ctx, 31, 0x1CAC44u);
    ctx->pc = 0x1CAC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAC3Cu;
    // 0x1cac40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CAC3Cu, 0x1CAC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAC44u;
label_1cac44:
    // 0x1cac44: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1cac44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1cac48: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1cac48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cac4c: 0x24639c00  addiu       $v1, $v1, -0x6400
    ctx->pc = 0x1cac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941696));
    // 0x1cac50: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1cac50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1cac54: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cac54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cac58: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1cac58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1cac5c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1cac5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cac60: 0x24429d70  addiu       $v0, $v0, -0x6290
    ctx->pc = 0x1cac60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942064));
    // 0x1cac64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cac64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cac68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cac68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cac6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cac6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cac70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1cac70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cac74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cac74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cac78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cac78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cac7c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cac80: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAC80u;
        // 0x1cac84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAC88u;
    // 0x1cac88: 0x0  nop
    ctx->pc = 0x1cac88u;
    // NOP
    // 0x1cac8c: 0x0  nop
    ctx->pc = 0x1cac8cu;
    // NOP
    ctx->pc = 0x1cac90u;
}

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

// Function: sub_001DFE30
// Address: 0x1dfe30 - 0x1dfe80
void sub_001DFE30_0x1dfe30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFE30_0x1dfe30");
#endif

    switch (ctx->pc) {
        case 0x1dfe58u: goto label_1dfe58;
        case 0x1dfe68u: goto label_1dfe68;
        default: break;
    }

    ctx->pc = 0x1dfe30u;

    // 0x1dfe30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dfe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dfe34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dfe34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dfe38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dfe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dfe3c: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1dfe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1dfe40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1dfe40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1dfe44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dfe48: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1dfe48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1dfe4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dfe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dfe50: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DFE50u;
    SET_GPR_U32(ctx, 31, 0x1DFE58u);
    ctx->pc = 0x1DFE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE50u;
    // 0x1dfe54: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DFE50u, 0x1DFE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE58u;
label_1dfe58:
    // 0x1dfe58: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dfe58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dfe5c: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1dfe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1dfe60: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DFE60u;
    SET_GPR_U32(ctx, 31, 0x1DFE68u);
    ctx->pc = 0x1DFE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE60u;
    // 0x1dfe64: 0x2484fe80  addiu       $a0, $a0, -0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DFE60u, 0x1DFE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE68u;
label_1dfe68:
    // 0x1dfe68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dfe68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dfe6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dfe6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dfe70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfe74: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE74u;
        // 0x1dfe78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFE7Cu;
    // 0x1dfe7c: 0x0  nop
    ctx->pc = 0x1dfe7cu;
    // NOP
    ctx->pc = 0x1dfe80u;
}

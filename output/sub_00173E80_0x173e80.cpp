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

// Function: sub_00173E80
// Address: 0x173e80 - 0x173ed0
void sub_00173E80_0x173e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173E80_0x173e80");
#endif

    switch (ctx->pc) {
        case 0x173e94u: goto label_173e94;
        default: break;
    }

    ctx->pc = 0x173e80u;

    // 0x173e80: 0x8f8291f4  lw          $v0, -0x6E0C($gp)
    ctx->pc = 0x173e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x173e84: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x173E84u;
    {
        const bool branch_taken_0x173e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173e84) {
            ctx->pc = 0x173E94u;
            goto label_173e94;
        }
    }
    ctx->pc = 0x173E8Cu;
    // 0x173e8c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x173E8Cu;
    {
        const bool branch_taken_0x173e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173E8Cu;
        // 0x173e90: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173e8c) {
            ctx->pc = 0x173EC0u;
            goto label_173ec0;
        }
    }
    ctx->pc = 0x173E94u;
label_173e94:
    // 0x173e94: 0x8c450300  lw          $a1, 0x300($v0)
    ctx->pc = 0x173e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173e98: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x173e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x173e9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x173e9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x173ea0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x173ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x173ea4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x173ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173ea8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x173ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x173eac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x173eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173eb0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x173eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x173eb4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x173eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x173eb8: 0x84420116  lh          $v0, 0x116($v0)
    ctx->pc = 0x173eb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 278)));
    // 0x173ebc: 0x0  nop
    ctx->pc = 0x173ebcu;
    // NOP
label_173ec0:
    // 0x173ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x173EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173EC8u;
    // 0x173ec8: 0x0  nop
    ctx->pc = 0x173ec8u;
    // NOP
    // 0x173ecc: 0x0  nop
    ctx->pc = 0x173eccu;
    // NOP
    ctx->pc = 0x173ed0u;
}

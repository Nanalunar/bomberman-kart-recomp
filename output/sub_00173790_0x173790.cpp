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

// Function: sub_00173790
// Address: 0x173790 - 0x1737e0
void sub_00173790_0x173790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173790_0x173790");
#endif

    switch (ctx->pc) {
        case 0x1737a4u: goto label_1737a4;
        default: break;
    }

    ctx->pc = 0x173790u;

    // 0x173790: 0x8f8291f0  lw          $v0, -0x6E10($gp)
    ctx->pc = 0x173790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939120)));
    // 0x173794: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x173794u;
    {
        const bool branch_taken_0x173794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173794) {
            ctx->pc = 0x1737A4u;
            goto label_1737a4;
        }
    }
    ctx->pc = 0x17379Cu;
    // 0x17379c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x17379Cu;
    {
        const bool branch_taken_0x17379c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1737A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17379Cu;
        // 0x1737a0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17379c) {
            ctx->pc = 0x1737D0u;
            goto label_1737d0;
        }
    }
    ctx->pc = 0x1737A4u;
label_1737a4:
    // 0x1737a4: 0x8c450300  lw          $a1, 0x300($v0)
    ctx->pc = 0x1737a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x1737a8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x1737a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1737ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1737acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1737b0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1737b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1737b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1737b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1737b8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1737b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1737bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1737bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1737c0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1737c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1737c4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1737c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1737c8: 0x844200d4  lh          $v0, 0xD4($v0)
    ctx->pc = 0x1737c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 212)));
    // 0x1737cc: 0x0  nop
    ctx->pc = 0x1737ccu;
    // NOP
label_1737d0:
    // 0x1737d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1737D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1737D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1737D8u;
    // 0x1737d8: 0x0  nop
    ctx->pc = 0x1737d8u;
    // NOP
    // 0x1737dc: 0x0  nop
    ctx->pc = 0x1737dcu;
    // NOP
    ctx->pc = 0x1737e0u;
}

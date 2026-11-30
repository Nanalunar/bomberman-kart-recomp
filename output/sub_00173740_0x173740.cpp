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

// Function: sub_00173740
// Address: 0x173740 - 0x173790
void sub_00173740_0x173740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173740_0x173740");
#endif

    switch (ctx->pc) {
        case 0x173754u: goto label_173754;
        default: break;
    }

    ctx->pc = 0x173740u;

    // 0x173740: 0x8f8291f0  lw          $v0, -0x6E10($gp)
    ctx->pc = 0x173740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939120)));
    // 0x173744: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x173744u;
    {
        const bool branch_taken_0x173744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x173744) {
            ctx->pc = 0x173754u;
            goto label_173754;
        }
    }
    ctx->pc = 0x17374Cu;
    // 0x17374c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x17374Cu;
    {
        const bool branch_taken_0x17374c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17374Cu;
        // 0x173750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17374c) {
            ctx->pc = 0x17377Cu;
            goto label_17377c;
        }
    }
    ctx->pc = 0x173754u;
label_173754:
    // 0x173754: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x173754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x173758: 0x8c420300  lw          $v0, 0x300($v0)
    ctx->pc = 0x173758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x17375c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x17375cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x173760: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x173760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x173764: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x173764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x173768: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x173768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17376c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17376cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x173770: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x173770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x173774: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x173774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173778: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x173778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_17377c:
    // 0x17377c: 0x3e00008  jr          $ra
    ctx->pc = 0x17377Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17377Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173784u;
    // 0x173784: 0x0  nop
    ctx->pc = 0x173784u;
    // NOP
    // 0x173788: 0x0  nop
    ctx->pc = 0x173788u;
    // NOP
    // 0x17378c: 0x0  nop
    ctx->pc = 0x17378cu;
    // NOP
    ctx->pc = 0x173790u;
}

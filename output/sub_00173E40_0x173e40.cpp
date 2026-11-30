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

// Function: sub_00173E40
// Address: 0x173e40 - 0x173e80
void sub_00173E40_0x173e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173E40_0x173e40");
#endif

    ctx->pc = 0x173e40u;

    // 0x173e40: 0x8f8391f4  lw          $v1, -0x6E0C($gp)
    ctx->pc = 0x173e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x173e44: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x173E44u;
    {
        const bool branch_taken_0x173e44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x173e44) {
            ctx->pc = 0x173E78u;
            goto label_173e78;
        }
    }
    ctx->pc = 0x173E4Cu;
    // 0x173e4c: 0x8c650300  lw          $a1, 0x300($v1)
    ctx->pc = 0x173e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 768)));
    // 0x173e50: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x173e50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x173e54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x173e54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x173e58: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x173e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x173e5c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x173e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x173e60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x173e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x173e64: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x173e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x173e68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x173e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x173e6c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x173e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x173e70: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x173e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x173e74: 0xa4660084  sh          $a2, 0x84($v1)
    ctx->pc = 0x173e74u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 132), (uint16_t)GPR_U32(ctx, 6));
label_173e78:
    // 0x173e78: 0x3e00008  jr          $ra
    ctx->pc = 0x173E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173E80u;
}

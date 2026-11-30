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

// Function: sub_00142AA0
// Address: 0x142aa0 - 0x142ad0
void sub_00142AA0_0x142aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142AA0_0x142aa0");
#endif

    ctx->pc = 0x142aa0u;

    // 0x142aa0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x142aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x142aa4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x142aa4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x142aa8: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x142aa8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x142aac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x142AACu;
    {
        const bool branch_taken_0x142aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x142aac) {
            ctx->pc = 0x142ABCu;
            goto label_142abc;
        }
    }
    ctx->pc = 0x142AB4u;
    // 0x142ab4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x142ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x142ab8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x142ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_142abc:
    // 0x142abc: 0x3e00008  jr          $ra
    ctx->pc = 0x142ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142AC4u;
    // 0x142ac4: 0x0  nop
    ctx->pc = 0x142ac4u;
    // NOP
    // 0x142ac8: 0x0  nop
    ctx->pc = 0x142ac8u;
    // NOP
    // 0x142acc: 0x0  nop
    ctx->pc = 0x142accu;
    // NOP
    ctx->pc = 0x142ad0u;
}

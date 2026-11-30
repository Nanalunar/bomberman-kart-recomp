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

// Function: sub_00137890
// Address: 0x137890 - 0x1378d0
void sub_00137890_0x137890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137890_0x137890");
#endif

    ctx->pc = 0x137890u;

    // 0x137890: 0x8f8390b0  lw          $v1, -0x6F50($gp)
    ctx->pc = 0x137890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
    // 0x137894: 0x28610100  slti        $at, $v1, 0x100
    ctx->pc = 0x137894u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x137898: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x137898u;
    {
        const bool branch_taken_0x137898 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x137898) {
            ctx->pc = 0x1378C4u;
            goto label_1378c4;
        }
    }
    ctx->pc = 0x1378A0u;
    // 0x1378a0: 0x8f8590b8  lw          $a1, -0x6F48($gp)
    ctx->pc = 0x1378a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x1378a4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1378A4u;
    {
        const bool branch_taken_0x1378a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1378a4) {
            ctx->pc = 0x1378C4u;
            goto label_1378c4;
        }
    }
    ctx->pc = 0x1378ACu;
    // 0x1378ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1378acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1378b0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1378b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1378b4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1378b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1378b8: 0x8f8390b0  lw          $v1, -0x6F50($gp)
    ctx->pc = 0x1378b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
    // 0x1378bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1378bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1378c0: 0xaf8390b0  sw          $v1, -0x6F50($gp)
    ctx->pc = 0x1378c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938800), GPR_U32(ctx, 3));
label_1378c4:
    // 0x1378c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1378C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1378C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1378CCu;
    // 0x1378cc: 0x0  nop
    ctx->pc = 0x1378ccu;
    // NOP
    ctx->pc = 0x1378d0u;
}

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

// Function: sub_0020DE30
// Address: 0x20de30 - 0x20de90
void sub_0020DE30_0x20de30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020DE30_0x20de30");
#endif

    switch (ctx->pc) {
        case 0x20de78u: goto label_20de78;
        default: break;
    }

    ctx->pc = 0x20de30u;

    // 0x20de30: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x20de30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20de34: 0x84630012  lh          $v1, 0x12($v1)
    ctx->pc = 0x20de34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x20de38: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20de38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20de3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20de3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20de40: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20de40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20de44: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x20de44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x20de48: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20DE48u;
    {
        const bool branch_taken_0x20de48 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x20de48) {
            ctx->pc = 0x20DE5Cu;
            goto label_20de5c;
        }
    }
    ctx->pc = 0x20DE50u;
    // 0x20de50: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20DE50u;
    {
        const bool branch_taken_0x20de50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20de50) {
            ctx->pc = 0x20DE5Cu;
            goto label_20de5c;
        }
    }
    ctx->pc = 0x20DE58u;
    // 0x20de58: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x20de58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_20de5c:
    // 0x20de5c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20DE5Cu;
    {
        const bool branch_taken_0x20de5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20de5c) {
            ctx->pc = 0x20DE78u;
            goto label_20de78;
        }
    }
    ctx->pc = 0x20DE64u;
    // 0x20de64: 0x240401fc  addiu       $a0, $zero, 0x1FC
    ctx->pc = 0x20de64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 508));
    // 0x20de68: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x20de68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20de6c: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x20de6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x20de70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20DE70u;
    {
        const bool branch_taken_0x20de70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20de70) {
            ctx->pc = 0x20DE84u;
            goto label_20de84;
        }
    }
    ctx->pc = 0x20DE78u;
label_20de78:
    // 0x20de78: 0x240401fd  addiu       $a0, $zero, 0x1FD
    ctx->pc = 0x20de78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 509));
    // 0x20de7c: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x20de7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20de80: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x20de80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
label_20de84:
    // 0x20de84: 0x3e00008  jr          $ra
    ctx->pc = 0x20DE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DE8Cu;
    // 0x20de8c: 0x0  nop
    ctx->pc = 0x20de8cu;
    // NOP
    ctx->pc = 0x20de90u;
}

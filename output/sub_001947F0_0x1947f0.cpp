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

// Function: sub_001947F0
// Address: 0x1947f0 - 0x194830
void sub_001947F0_0x1947f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001947F0_0x1947f0");
#endif

    switch (ctx->pc) {
        case 0x194800u: goto label_194800;
        default: break;
    }

    ctx->pc = 0x1947f0u;

    // 0x1947f0: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1947f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1947f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1947f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1947F8u;
    {
        const bool branch_taken_0x1947f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1947FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947F8u;
        // 0x1947fc: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1947f8) {
            ctx->pc = 0x194810u;
            goto label_194810;
        }
    }
    ctx->pc = 0x194800u;
label_194800:
    // 0x194800: 0xa480000a  sh          $zero, 0xA($a0)
    ctx->pc = 0x194800u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x194804: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x194804u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x194808: 0x2484000e  addiu       $a0, $a0, 0xE
    ctx->pc = 0x194808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14));
    // 0x19480c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x19480cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_194810:
    // 0x194810: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x194810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x194814: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x194814u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x194818: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x194818u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x19481c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19481Cu;
    {
        const bool branch_taken_0x19481c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x194820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19481Cu;
        // 0x194820: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19481c) {
            ctx->pc = 0x194800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194800;
        }
    }
    ctx->pc = 0x194824u;
    // 0x194824: 0x3e00008  jr          $ra
    ctx->pc = 0x194824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19482Cu;
    // 0x19482c: 0x0  nop
    ctx->pc = 0x19482cu;
    // NOP
    ctx->pc = 0x194830u;
}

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

// Function: sub_00120140
// Address: 0x120140 - 0x120170
void sub_00120140_0x120140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120140_0x120140");
#endif

    ctx->pc = 0x120140u;

    // 0x120140: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x120140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x120144: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x120144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x120148: 0x8c222870  lw          $v0, 0x2870($at)
    ctx->pc = 0x120148u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A2870u));
    // 0x12014c: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x12014cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x120150: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x120150u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x120154: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x120154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x120158: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x120158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12015c: 0x3e00008  jr          $ra
    ctx->pc = 0x12015Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12015Cu;
        // 0x120160: 0xac232870  sw          $v1, 0x2870($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 10352), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12015Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120164u;
    // 0x120164: 0x0  nop
    ctx->pc = 0x120164u;
    // NOP
    // 0x120168: 0x0  nop
    ctx->pc = 0x120168u;
    // NOP
    // 0x12016c: 0x0  nop
    ctx->pc = 0x12016cu;
    // NOP
    ctx->pc = 0x120170u;
}

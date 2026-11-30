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

// Function: sub_0011B3A0
// Address: 0x11b3a0 - 0x11b3e0
void sub_0011B3A0_0x11b3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B3A0_0x11b3a0");
#endif

    ctx->pc = 0x11b3a0u;

    // 0x11b3a0: 0x8f868eb4  lw          $a2, -0x714C($gp)
    ctx->pc = 0x11b3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938292)));
    // 0x11b3a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11b3a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3a8: 0x8f838eb8  lw          $v1, -0x7148($gp)
    ctx->pc = 0x11b3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938296)));
    // 0x11b3ac: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x11b3acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x11b3b0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x11b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11b3b4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x11b3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x11b3b8: 0x8f838eb4  lw          $v1, -0x714C($gp)
    ctx->pc = 0x11b3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938292)));
    // 0x11b3bc: 0x8f848eb8  lw          $a0, -0x7148($gp)
    ctx->pc = 0x11b3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938296)));
    // 0x11b3c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x11b3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11b3c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11b3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11b3c8: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x11b3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x11b3cc: 0x8f838eb4  lw          $v1, -0x714C($gp)
    ctx->pc = 0x11b3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938292)));
    // 0x11b3d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11b3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11b3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x11B3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B3D4u;
        // 0x11b3d8: 0xaf838eb4  sw          $v1, -0x714C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938292), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B3DCu;
    // 0x11b3dc: 0x0  nop
    ctx->pc = 0x11b3dcu;
    // NOP
    ctx->pc = 0x11b3e0u;
}

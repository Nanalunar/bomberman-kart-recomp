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

// Function: sub_00172700
// Address: 0x172700 - 0x172720
void sub_00172700_0x172700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172700_0x172700");
#endif

    ctx->pc = 0x172700u;

    // 0x172700: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x172700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x172704: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x172704u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x172708: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x172708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17270c: 0x9083034a  lbu         $v1, 0x34A($a0)
    ctx->pc = 0x17270cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 842)));
    // 0x172710: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x172710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x172714: 0x3e00008  jr          $ra
    ctx->pc = 0x172714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172714u;
        // 0x172718: 0xa083034a  sb          $v1, 0x34A($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 842), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17271Cu;
    // 0x17271c: 0x0  nop
    ctx->pc = 0x17271cu;
    // NOP
    ctx->pc = 0x172720u;
}

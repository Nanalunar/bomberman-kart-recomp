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

// Function: sub_0018E730
// Address: 0x18e730 - 0x18e760
void sub_0018E730_0x18e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E730_0x18e730");
#endif

    ctx->pc = 0x18e730u;

    // 0x18e730: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x18e730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x18e734: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x18e734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x18e738: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18e738u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18e73c: 0x24630e98  addiu       $v1, $v1, 0xE98
    ctx->pc = 0x18e73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3736));
    // 0x18e740: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18e740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18e744: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x18e744u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18e748: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x18e748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18e74c: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18E74Cu;
    {
        const bool branch_taken_0x18e74c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x18E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E74Cu;
        // 0x18e750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e74c) {
            ctx->pc = 0x18E758u;
            goto label_18e758;
        }
    }
    ctx->pc = 0x18E754u;
    // 0x18e754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18e754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18e758:
    // 0x18e758: 0x3e00008  jr          $ra
    ctx->pc = 0x18E758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E760u;
}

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

// Function: sub_00171030
// Address: 0x171030 - 0x171070
void sub_00171030_0x171030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171030_0x171030");
#endif

    ctx->pc = 0x171030u;

    // 0x171030: 0x8f8591ec  lw          $a1, -0x6E14($gp)
    ctx->pc = 0x171030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939116)));
    // 0x171034: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x171034u;
    {
        const bool branch_taken_0x171034 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x171038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171034u;
        // 0x171038: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171034) {
            ctx->pc = 0x17105Cu;
            goto label_17105c;
        }
    }
    ctx->pc = 0x17103Cu;
    // 0x17103c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17103cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x171040: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x171040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x171044: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x171044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x171048: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x171048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17104c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17104Cu;
    {
        const bool branch_taken_0x17104c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17104c) {
            ctx->pc = 0x17105Cu;
            goto label_17105c;
        }
    }
    ctx->pc = 0x171054u;
    // 0x171054: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x171054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x171058: 0xa08300ac  sb          $v1, 0xAC($a0)
    ctx->pc = 0x171058u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 172), (uint8_t)GPR_U32(ctx, 3));
label_17105c:
    // 0x17105c: 0x3e00008  jr          $ra
    ctx->pc = 0x17105Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17105Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171064u;
    // 0x171064: 0x0  nop
    ctx->pc = 0x171064u;
    // NOP
    // 0x171068: 0x0  nop
    ctx->pc = 0x171068u;
    // NOP
    // 0x17106c: 0x0  nop
    ctx->pc = 0x17106cu;
    // NOP
    ctx->pc = 0x171070u;
}

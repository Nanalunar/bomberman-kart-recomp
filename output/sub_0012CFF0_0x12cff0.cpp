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

// Function: sub_0012CFF0
// Address: 0x12cff0 - 0x12d030
void sub_0012CFF0_0x12cff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CFF0_0x12cff0");
#endif

    ctx->pc = 0x12cff0u;

    // 0x12cff0: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x12cff0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12cff4: 0x27838f08  addiu       $v1, $gp, -0x70F8
    ctx->pc = 0x12cff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938376));
    // 0x12cff8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x12cff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x12cffc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12d000: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12d000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12d004: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x12D004u;
    {
        const bool branch_taken_0x12d004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D004u;
        // 0x12d008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d004) {
            ctx->pc = 0x12D01Cu;
            goto label_12d01c;
        }
    }
    ctx->pc = 0x12D00Cu;
    // 0x12d00c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12d00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12d010: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x12d010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x12d014: 0x24422990  addiu       $v0, $v0, 0x2990
    ctx->pc = 0x12d014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10640));
    // 0x12d018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12d018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_12d01c:
    // 0x12d01c: 0x3e00008  jr          $ra
    ctx->pc = 0x12D01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D024u;
    // 0x12d024: 0x0  nop
    ctx->pc = 0x12d024u;
    // NOP
    // 0x12d028: 0x0  nop
    ctx->pc = 0x12d028u;
    // NOP
    // 0x12d02c: 0x0  nop
    ctx->pc = 0x12d02cu;
    // NOP
    ctx->pc = 0x12d030u;
}

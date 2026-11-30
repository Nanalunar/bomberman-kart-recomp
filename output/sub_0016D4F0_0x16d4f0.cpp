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

// Function: sub_0016D4F0
// Address: 0x16d4f0 - 0x16d540
void sub_0016D4F0_0x16d4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D4F0_0x16d4f0");
#endif

    switch (ctx->pc) {
        case 0x16d504u: goto label_16d504;
        case 0x16d518u: goto label_16d518;
        default: break;
    }

    ctx->pc = 0x16d4f0u;

    // 0x16d4f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16d4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16d4f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16d4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16d4f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16d4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16d4fc: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x16D4FCu;
    SET_GPR_U32(ctx, 31, 0x16D504u);
    ctx->pc = 0x16D500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D4FCu;
    // 0x16d500: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x16D4FCu, 0x16D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D504u;
label_16d504:
    // 0x16d504: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16d504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16d508: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16D508u;
    {
        const bool branch_taken_0x16d508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16d508) {
            ctx->pc = 0x16D520u;
            goto label_16d520;
        }
    }
    ctx->pc = 0x16D510u;
    // 0x16d510: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x16D510u;
    SET_GPR_U32(ctx, 31, 0x16D518u);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x16D510u, 0x16D518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D518u;
label_16d518:
    // 0x16d518: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x16d518u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16d51c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x16d51cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_16d520:
    // 0x16d520: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16d520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d524: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16d524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d528: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16d528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d52c: 0x3e00008  jr          $ra
    ctx->pc = 0x16D52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D52Cu;
        // 0x16d530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D534u;
    // 0x16d534: 0x0  nop
    ctx->pc = 0x16d534u;
    // NOP
    // 0x16d538: 0x0  nop
    ctx->pc = 0x16d538u;
    // NOP
    // 0x16d53c: 0x0  nop
    ctx->pc = 0x16d53cu;
    // NOP
    ctx->pc = 0x16d540u;
}

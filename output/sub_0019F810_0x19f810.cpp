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

// Function: sub_0019F810
// Address: 0x19f810 - 0x19f850
void sub_0019F810_0x19f810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F810_0x19f810");
#endif

    switch (ctx->pc) {
        case 0x19f828u: goto label_19f828;
        case 0x19f834u: goto label_19f834;
        case 0x19f840u: goto label_19f840;
        default: break;
    }

    ctx->pc = 0x19f810u;

    // 0x19f810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f814: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x19f814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x19f818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f81c: 0xa4a2001c  sh          $v0, 0x1C($a1)
    ctx->pc = 0x19f81cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x19f820: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x19F820u;
    SET_GPR_U32(ctx, 31, 0x19F828u);
    ctx->pc = 0x19F824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F820u;
    // 0x19f824: 0x84a4001c  lh          $a0, 0x1C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x19F820u, 0x19F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F828u;
label_19f828:
    // 0x19f828: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19f828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f82c: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x19F82Cu;
    SET_GPR_U32(ctx, 31, 0x19F834u);
    ctx->pc = 0x19F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F82Cu;
    // 0x19f830: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x19F82Cu, 0x19F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F834u;
label_19f834:
    // 0x19f834: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f838: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F838u;
    SET_GPR_U32(ctx, 31, 0x19F840u);
    ctx->pc = 0x19F83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F838u;
    // 0x19f83c: 0x2484f760  addiu       $a0, $a0, -0x8A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F838u, 0x19F840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F840u;
label_19f840:
    // 0x19f840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f844: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f848: 0x3e00008  jr          $ra
    ctx->pc = 0x19F848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F848u;
        // 0x19f84c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F850u;
}

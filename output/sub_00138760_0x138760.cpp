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

// Function: sub_00138760
// Address: 0x138760 - 0x138790
void sub_00138760_0x138760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138760_0x138760");
#endif

    switch (ctx->pc) {
        case 0x138774u: goto label_138774;
        case 0x138780u: goto label_138780;
        default: break;
    }

    ctx->pc = 0x138760u;

    // 0x138760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x138768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13876c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x13876Cu;
    SET_GPR_U32(ctx, 31, 0x138774u);
    ctx->pc = 0x138770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13876Cu;
    // 0x138770: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x13876Cu, 0x138774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138774u;
label_138774:
    // 0x138774: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x138774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138778: 0xc0499f0  jal         func_1267C0
    ctx->pc = 0x138778u;
    SET_GPR_U32(ctx, 31, 0x138780u);
    ctx->pc = 0x13877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138778u;
    // 0x13877c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1267C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1267C0u, 0x138778u, 0x138780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138780u;
label_138780:
    // 0x138780: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138784: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138788: 0x3e00008  jr          $ra
    ctx->pc = 0x138788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138788u;
        // 0x13878c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138790u;
}

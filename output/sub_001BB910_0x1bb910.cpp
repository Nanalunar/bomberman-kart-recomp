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

// Function: sub_001BB910
// Address: 0x1bb910 - 0x1bb950
void sub_001BB910_0x1bb910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB910_0x1bb910");
#endif

    switch (ctx->pc) {
        case 0x1bb928u: goto label_1bb928;
        case 0x1bb938u: goto label_1bb938;
        default: break;
    }

    ctx->pc = 0x1bb910u;

    // 0x1bb910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bb910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bb914: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bb914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bb918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bb918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bb91c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bb91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb920: 0xc046112  jal         func_118448
    ctx->pc = 0x1BB920u;
    SET_GPR_U32(ctx, 31, 0x1BB928u);
    ctx->pc = 0x1BB924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB920u;
    // 0x1bb924: 0x26040080  addiu       $a0, $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1BB920u, 0x1BB928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB928u;
label_1bb928:
    // 0x1bb928: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1bb928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1bb92c: 0x26060080  addiu       $a2, $s0, 0x80
    ctx->pc = 0x1bb92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1bb930: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BB930u;
    SET_GPR_U32(ctx, 31, 0x1BB938u);
    ctx->pc = 0x1BB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB930u;
    // 0x1bb934: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BB930u, 0x1BB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB938u;
label_1bb938:
    // 0x1bb938: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bb938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb93c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb940: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB940u;
        // 0x1bb944: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB948u;
    // 0x1bb948: 0x0  nop
    ctx->pc = 0x1bb948u;
    // NOP
    // 0x1bb94c: 0x0  nop
    ctx->pc = 0x1bb94cu;
    // NOP
    ctx->pc = 0x1bb950u;
}

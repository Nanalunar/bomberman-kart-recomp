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

// Function: sub_00184970
// Address: 0x184970 - 0x1849b0
void sub_00184970_0x184970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184970_0x184970");
#endif

    switch (ctx->pc) {
        case 0x184988u: goto label_184988;
        case 0x184994u: goto label_184994;
        default: break;
    }

    ctx->pc = 0x184970u;

    // 0x184970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x184970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x184974: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x184974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x184978: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x184978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18497c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18497cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184980: 0xc063120  jal         func_18C480
    ctx->pc = 0x184980u;
    SET_GPR_U32(ctx, 31, 0x184988u);
    ctx->pc = 0x184984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184980u;
    // 0x184984: 0x260500cc  addiu       $a1, $s0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C480u, 0x184980u, 0x184988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184988u;
label_184988:
    // 0x184988: 0x260500d8  addiu       $a1, $s0, 0xD8
    ctx->pc = 0x184988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
    // 0x18498c: 0xc063120  jal         func_18C480
    ctx->pc = 0x18498Cu;
    SET_GPR_U32(ctx, 31, 0x184994u);
    ctx->pc = 0x184990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18498Cu;
    // 0x184990: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C480u, 0x18498Cu, 0x184994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184994u;
label_184994:
    // 0x184994: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x184994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184998: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x184998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18499c: 0x3e00008  jr          $ra
    ctx->pc = 0x18499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1849A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18499Cu;
        // 0x1849a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1849A4u;
    // 0x1849a4: 0x0  nop
    ctx->pc = 0x1849a4u;
    // NOP
    // 0x1849a8: 0x0  nop
    ctx->pc = 0x1849a8u;
    // NOP
    // 0x1849ac: 0x0  nop
    ctx->pc = 0x1849acu;
    // NOP
    ctx->pc = 0x1849b0u;
}

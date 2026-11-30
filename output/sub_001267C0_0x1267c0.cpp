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

// Function: sub_001267C0
// Address: 0x1267c0 - 0x126800
void sub_001267C0_0x1267c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001267C0_0x1267c0");
#endif

    switch (ctx->pc) {
        case 0x1267d8u: goto label_1267d8;
        case 0x1267e8u: goto label_1267e8;
        default: break;
    }

    ctx->pc = 0x1267c0u;

    // 0x1267c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1267c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1267c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1267c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1267c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1267c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1267cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1267ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1267d0: 0xc049948  jal         func_126520
    ctx->pc = 0x1267D0u;
    SET_GPR_U32(ctx, 31, 0x1267D8u);
    ctx->pc = 0x1267D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1267D0u;
    // 0x1267d4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x1267D0u, 0x1267D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1267D8u;
label_1267d8:
    // 0x1267d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1267d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1267dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1267dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1267e0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1267E0u;
    SET_GPR_U32(ctx, 31, 0x1267E8u);
    ctx->pc = 0x1267E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1267E0u;
    // 0x1267e4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1267E0u, 0x1267E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1267E8u;
label_1267e8:
    // 0x1267e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1267e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1267ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1267ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1267f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1267F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1267F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1267F0u;
        // 0x1267f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1267F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1267F8u;
    // 0x1267f8: 0x0  nop
    ctx->pc = 0x1267f8u;
    // NOP
    // 0x1267fc: 0x0  nop
    ctx->pc = 0x1267fcu;
    // NOP
    ctx->pc = 0x126800u;
}

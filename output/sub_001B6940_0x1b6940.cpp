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

// Function: sub_001B6940
// Address: 0x1b6940 - 0x1b6980
void sub_001B6940_0x1b6940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6940_0x1b6940");
#endif

    switch (ctx->pc) {
        case 0x1b6958u: goto label_1b6958;
        case 0x1b6968u: goto label_1b6968;
        default: break;
    }

    ctx->pc = 0x1b6940u;

    // 0x1b6940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b6944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6948: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b6948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b694c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6950: 0xc0500bc  jal         func_1402F0
    ctx->pc = 0x1B6950u;
    SET_GPR_U32(ctx, 31, 0x1B6958u);
    ctx->pc = 0x1B6954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6950u;
    // 0x1b6954: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402F0u, 0x1B6950u, 0x1B6958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6958u;
label_1b6958:
    // 0x1b6958: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b6958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b695c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b695cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6960: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1B6960u;
    SET_GPR_U32(ctx, 31, 0x1B6968u);
    ctx->pc = 0x1B6964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6960u;
    // 0x1b6964: 0x24846980  addiu       $a0, $a0, 0x6980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1B6960u, 0x1B6968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6968u;
label_1b6968:
    // 0x1b6968: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b6968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b696c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b696cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6970: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6974: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6974u;
        // 0x1b6978: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B697Cu;
    // 0x1b697c: 0x0  nop
    ctx->pc = 0x1b697cu;
    // NOP
    ctx->pc = 0x1b6980u;
}

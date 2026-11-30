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

// Function: sub_00111088
// Address: 0x111088 - 0x1110d8
void sub_00111088_0x111088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111088_0x111088");
#endif

    switch (ctx->pc) {
        case 0x1110a8u: goto label_1110a8;
        case 0x1110b8u: goto label_1110b8;
        case 0x1110c4u: goto label_1110c4;
        default: break;
    }

    ctx->pc = 0x111088u;

    // 0x111088: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x111088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11108c: 0xffa40040  sd          $a0, 0x40($sp)
    ctx->pc = 0x11108cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 4));
    // 0x111090: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x111090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x111094: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x111094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x111098: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x111098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x11109c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x11109cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1110a0: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x1110A0u;
    SET_GPR_U32(ctx, 31, 0x1110A8u);
    ctx->pc = 0x1110A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1110A0u;
    // 0x1110a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x1110A0u, 0x1110A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110A8u;
label_1110a8:
    // 0x1110a8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1110a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1110ac: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x1110acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1110b0: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x1110B0u;
    SET_GPR_U32(ctx, 31, 0x1110B8u);
    ctx->pc = 0x1110B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1110B0u;
    // 0x1110b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x1110B0u, 0x1110B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110B8u;
label_1110b8:
    // 0x1110b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1110b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1110bc: 0xc0443da  jal         func_110F68
    ctx->pc = 0x1110BCu;
    SET_GPR_U32(ctx, 31, 0x1110C4u);
    ctx->pc = 0x1110C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1110BCu;
    // 0x1110c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110F68u, 0x1110BCu, 0x1110C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1110C4u;
label_1110c4:
    // 0x1110c4: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1110c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1110c8: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1110c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1110cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1110CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1110D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1110CCu;
        // 0x1110d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1110CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1110D4u;
    // 0x1110d4: 0x0  nop
    ctx->pc = 0x1110d4u;
    // NOP
    ctx->pc = 0x1110d8u;
}

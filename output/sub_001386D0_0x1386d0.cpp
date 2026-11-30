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

// Function: sub_001386D0
// Address: 0x1386d0 - 0x138710
void sub_001386D0_0x1386d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001386D0_0x1386d0");
#endif

    switch (ctx->pc) {
        case 0x1386ecu: goto label_1386ec;
        case 0x1386fcu: goto label_1386fc;
        default: break;
    }

    ctx->pc = 0x1386d0u;

    // 0x1386d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1386d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1386d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1386d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1386d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1386d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1386dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1386dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1386e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1386e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386e4: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x1386E4u;
    SET_GPR_U32(ctx, 31, 0x1386ECu);
    ctx->pc = 0x1386E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1386E4u;
    // 0x1386e8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x1386E4u, 0x1386ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1386ECu;
label_1386ec:
    // 0x1386ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1386ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1386f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386f4: 0xc0499c8  jal         func_126720
    ctx->pc = 0x1386F4u;
    SET_GPR_U32(ctx, 31, 0x1386FCu);
    ctx->pc = 0x1386F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1386F4u;
    // 0x1386f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126720u, 0x1386F4u, 0x1386FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1386FCu;
label_1386fc:
    // 0x1386fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1386fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138700: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x138700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138704: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138708: 0x3e00008  jr          $ra
    ctx->pc = 0x138708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138708u;
        // 0x13870c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138710u;
}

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

// Function: sub_0013A9C0
// Address: 0x13a9c0 - 0x13aa00
void sub_0013A9C0_0x13a9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A9C0_0x13a9c0");
#endif

    switch (ctx->pc) {
        case 0x13a9d4u: goto label_13a9d4;
        case 0x13a9dcu: goto label_13a9dc;
        case 0x13a9e8u: goto label_13a9e8;
        default: break;
    }

    ctx->pc = 0x13a9c0u;

    // 0x13a9c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13a9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13a9c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13a9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13a9c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13a9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13a9cc: 0xc049258  jal         func_124960
    ctx->pc = 0x13A9CCu;
    SET_GPR_U32(ctx, 31, 0x13A9D4u);
    ctx->pc = 0x13A9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A9CCu;
    // 0x13a9d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124960u, 0x13A9CCu, 0x13A9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A9D4u;
label_13a9d4:
    // 0x13a9d4: 0xc0500e0  jal         func_140380
    ctx->pc = 0x13A9D4u;
    SET_GPR_U32(ctx, 31, 0x13A9DCu);
    ctx->pc = 0x13A9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A9D4u;
    // 0x13a9d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x13A9D4u, 0x13A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A9DCu;
label_13a9dc:
    // 0x13a9dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a9e0: 0xc049254  jal         func_124950
    ctx->pc = 0x13A9E0u;
    SET_GPR_U32(ctx, 31, 0x13A9E8u);
    ctx->pc = 0x13A9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A9E0u;
    // 0x13a9e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124950u, 0x13A9E0u, 0x13A9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A9E8u;
label_13a9e8:
    // 0x13a9e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13a9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a9ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13a9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a9f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a9f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x13A9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A9F4u;
        // 0x13a9f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A9FCu;
    // 0x13a9fc: 0x0  nop
    ctx->pc = 0x13a9fcu;
    // NOP
    ctx->pc = 0x13aa00u;
}

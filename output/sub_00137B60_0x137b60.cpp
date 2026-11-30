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

// Function: sub_00137B60
// Address: 0x137b60 - 0x137b90
void sub_00137B60_0x137b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137B60_0x137b60");
#endif

    switch (ctx->pc) {
        case 0x137b74u: goto label_137b74;
        case 0x137b80u: goto label_137b80;
        default: break;
    }

    ctx->pc = 0x137b60u;

    // 0x137b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x137b64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x137b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x137b68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137b6c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x137B6Cu;
    SET_GPR_U32(ctx, 31, 0x137B74u);
    ctx->pc = 0x137B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137B6Cu;
    // 0x137b70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x137B6Cu, 0x137B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137B74u;
label_137b74:
    // 0x137b74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x137b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137b78: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x137B78u;
    SET_GPR_U32(ctx, 31, 0x137B80u);
    ctx->pc = 0x137B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137B78u;
    // 0x137b7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x137B78u, 0x137B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137B80u;
label_137b80:
    // 0x137b80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x137b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137b84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137b88: 0x3e00008  jr          $ra
    ctx->pc = 0x137B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B88u;
        // 0x137b8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137B90u;
}

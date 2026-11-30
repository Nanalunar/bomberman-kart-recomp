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

// Function: sub_001982D0
// Address: 0x1982d0 - 0x198300
void sub_001982D0_0x1982d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001982D0_0x1982d0");
#endif

    switch (ctx->pc) {
        case 0x1982e4u: goto label_1982e4;
        case 0x1982f0u: goto label_1982f0;
        default: break;
    }

    ctx->pc = 0x1982d0u;

    // 0x1982d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1982d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1982d4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1982d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1982d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1982d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1982dc: 0xc051008  jal         func_144020
    ctx->pc = 0x1982DCu;
    SET_GPR_U32(ctx, 31, 0x1982E4u);
    ctx->pc = 0x1982E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1982DCu;
    // 0x1982e0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1982DCu, 0x1982E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1982E4u;
label_1982e4:
    // 0x1982e4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1982e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1982e8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1982E8u;
    SET_GPR_U32(ctx, 31, 0x1982F0u);
    ctx->pc = 0x1982ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1982E8u;
    // 0x1982ec: 0x24848300  addiu       $a0, $a0, -0x7D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1982E8u, 0x1982F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1982F0u;
label_1982f0:
    // 0x1982f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1982f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1982f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1982f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1982f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1982F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1982FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1982F8u;
        // 0x1982fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1982F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198300u;
}

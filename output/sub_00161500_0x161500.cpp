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

// Function: sub_00161500
// Address: 0x161500 - 0x161540
void sub_00161500_0x161500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161500_0x161500");
#endif

    switch (ctx->pc) {
        case 0x161510u: goto label_161510;
        case 0x161518u: goto label_161518;
        case 0x161524u: goto label_161524;
        case 0x161530u: goto label_161530;
        default: break;
    }

    ctx->pc = 0x161500u;

    // 0x161500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x161504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x161508: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x161508u;
    SET_GPR_U32(ctx, 31, 0x161510u);
    ctx->pc = 0x16150Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161508u;
    // 0x16150c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x161508u, 0x161510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161510u;
label_161510:
    // 0x161510: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x161510u;
    SET_GPR_U32(ctx, 31, 0x161518u);
    ctx->pc = 0x161514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161510u;
    // 0x161514: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x161510u, 0x161518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161518u;
label_161518:
    // 0x161518: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x161518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16151c: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x16151Cu;
    SET_GPR_U32(ctx, 31, 0x161524u);
    ctx->pc = 0x161520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16151Cu;
    // 0x161520: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x16151Cu, 0x161524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161524u;
label_161524:
    // 0x161524: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x161524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161528: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x161528u;
    SET_GPR_U32(ctx, 31, 0x161530u);
    ctx->pc = 0x16152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161528u;
    // 0x16152c: 0x248414c0  addiu       $a0, $a0, 0x14C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x161528u, 0x161530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161530u;
label_161530:
    // 0x161530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161534: 0x3e00008  jr          $ra
    ctx->pc = 0x161534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161534u;
        // 0x161538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16153Cu;
    // 0x16153c: 0x0  nop
    ctx->pc = 0x16153cu;
    // NOP
    ctx->pc = 0x161540u;
}

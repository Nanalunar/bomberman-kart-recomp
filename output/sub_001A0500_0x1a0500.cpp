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

// Function: sub_001A0500
// Address: 0x1a0500 - 0x1a0540
void sub_001A0500_0x1a0500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0500_0x1a0500");
#endif

    switch (ctx->pc) {
        case 0x1a0518u: goto label_1a0518;
        case 0x1a0524u: goto label_1a0524;
        case 0x1a0530u: goto label_1a0530;
        default: break;
    }

    ctx->pc = 0x1a0500u;

    // 0x1a0500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0504: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a0504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a0508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a050c: 0xa4a20020  sh          $v0, 0x20($a1)
    ctx->pc = 0x1a050cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a0510: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A0510u;
    SET_GPR_U32(ctx, 31, 0x1A0518u);
    ctx->pc = 0x1A0514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0510u;
    // 0x1a0514: 0x84a40020  lh          $a0, 0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A0510u, 0x1A0518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0518u;
label_1a0518:
    // 0x1a0518: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a051c: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x1A051Cu;
    SET_GPR_U32(ctx, 31, 0x1A0524u);
    ctx->pc = 0x1A0520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A051Cu;
    // 0x1a0520: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x1A051Cu, 0x1A0524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0524u;
label_1a0524:
    // 0x1a0524: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0528: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0528u;
    SET_GPR_U32(ctx, 31, 0x1A0530u);
    ctx->pc = 0x1A052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0528u;
    // 0x1a052c: 0x24840540  addiu       $a0, $a0, 0x540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0528u, 0x1A0530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0530u;
label_1a0530:
    // 0x1a0530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0534: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0538: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0538u;
        // 0x1a053c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0540u;
}

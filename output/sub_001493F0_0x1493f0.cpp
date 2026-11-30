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

// Function: sub_001493F0
// Address: 0x1493f0 - 0x149430
void sub_001493F0_0x1493f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001493F0_0x1493f0");
#endif

    switch (ctx->pc) {
        case 0x149400u: goto label_149400;
        case 0x149408u: goto label_149408;
        case 0x149414u: goto label_149414;
        case 0x14941cu: goto label_14941c;
        default: break;
    }

    ctx->pc = 0x1493f0u;

    // 0x1493f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1493f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1493f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1493f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1493f8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1493F8u;
    SET_GPR_U32(ctx, 31, 0x149400u);
    ctx->pc = 0x1493FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1493F8u;
    // 0x1493fc: 0x3c04107d  lui         $a0, 0x107D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4221 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1493F8u, 0x149400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149400u;
label_149400:
    // 0x149400: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x149400u;
    SET_GPR_U32(ctx, 31, 0x149408u);
    ctx->pc = 0x149404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149400u;
    // 0x149404: 0x3c04107e  lui         $a0, 0x107E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4222 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x149400u, 0x149408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149408u;
label_149408:
    // 0x149408: 0x3c02107e  lui         $v0, 0x107E
    ctx->pc = 0x149408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4222 << 16));
    // 0x14940c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x14940Cu;
    SET_GPR_U32(ctx, 31, 0x149414u);
    ctx->pc = 0x149410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14940Cu;
    // 0x149410: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x14940Cu, 0x149414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149414u;
label_149414:
    // 0x149414: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x149414u;
    SET_GPR_U32(ctx, 31, 0x14941Cu);
    ctx->pc = 0x149418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149414u;
    // 0x149418: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x149414u, 0x14941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14941Cu;
label_14941c:
    // 0x14941c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14941cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149420: 0x3e00008  jr          $ra
    ctx->pc = 0x149420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149420u;
        // 0x149424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149428u;
    // 0x149428: 0x0  nop
    ctx->pc = 0x149428u;
    // NOP
    // 0x14942c: 0x0  nop
    ctx->pc = 0x14942cu;
    // NOP
    ctx->pc = 0x149430u;
}

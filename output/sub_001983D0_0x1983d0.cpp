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

// Function: sub_001983D0
// Address: 0x1983d0 - 0x198420
void sub_001983D0_0x1983d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001983D0_0x1983d0");
#endif

    switch (ctx->pc) {
        case 0x1983e0u: goto label_1983e0;
        case 0x1983f0u: goto label_1983f0;
        case 0x1983f8u: goto label_1983f8;
        case 0x198404u: goto label_198404;
        default: break;
    }

    ctx->pc = 0x1983d0u;

    // 0x1983d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1983d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1983d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1983d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1983d8: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1983D8u;
    SET_GPR_U32(ctx, 31, 0x1983E0u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1983D8u, 0x1983E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1983E0u;
label_1983e0:
    // 0x1983e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1983E0u;
    {
        const bool branch_taken_0x1983e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1983E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1983E0u;
        // 0x1983e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1983e0) {
            ctx->pc = 0x1983F0u;
            goto label_1983f0;
        }
    }
    ctx->pc = 0x1983E8u;
    // 0x1983e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1983E8u;
    {
        const bool branch_taken_0x1983e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1983ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1983E8u;
        // 0x1983ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1983e8) {
            ctx->pc = 0x198408u;
            goto label_198408;
        }
    }
    ctx->pc = 0x1983F0u;
label_1983f0:
    // 0x1983f0: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1983F0u;
    SET_GPR_U32(ctx, 31, 0x1983F8u);
    ctx->pc = 0x1983F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1983F0u;
    // 0x1983f4: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1983F0u, 0x1983F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1983F8u;
label_1983f8:
    // 0x1983f8: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x1983f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x1983fc: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1983FCu;
    SET_GPR_U32(ctx, 31, 0x198404u);
    ctx->pc = 0x198400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1983FCu;
    // 0x198400: 0x24847f60  addiu       $a0, $a0, 0x7F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1983FCu, 0x198404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198404u;
label_198404:
    // 0x198404: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_198408:
    // 0x198408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19840c: 0x3e00008  jr          $ra
    ctx->pc = 0x19840Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19840Cu;
        // 0x198410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19840Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198414u;
    // 0x198414: 0x0  nop
    ctx->pc = 0x198414u;
    // NOP
    // 0x198418: 0x0  nop
    ctx->pc = 0x198418u;
    // NOP
    // 0x19841c: 0x0  nop
    ctx->pc = 0x19841cu;
    // NOP
    ctx->pc = 0x198420u;
}

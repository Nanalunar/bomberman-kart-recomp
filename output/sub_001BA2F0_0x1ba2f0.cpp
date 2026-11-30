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

// Function: sub_001BA2F0
// Address: 0x1ba2f0 - 0x1ba340
void sub_001BA2F0_0x1ba2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA2F0_0x1ba2f0");
#endif

    switch (ctx->pc) {
        case 0x1ba310u: goto label_1ba310;
        case 0x1ba320u: goto label_1ba320;
        default: break;
    }

    ctx->pc = 0x1ba2f0u;

    // 0x1ba2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ba2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ba2f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ba2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba2f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ba2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ba2fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba300: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ba300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba304: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1ba304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1ba308: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1BA308u;
    SET_GPR_U32(ctx, 31, 0x1BA310u);
    ctx->pc = 0x1BA30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA308u;
    // 0x1ba30c: 0x24051000  addiu       $a1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1BA308u, 0x1BA310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA310u;
label_1ba310:
    // 0x1ba310: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1ba310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1ba314: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba318: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BA318u;
    SET_GPR_U32(ctx, 31, 0x1BA320u);
    ctx->pc = 0x1BA31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA318u;
    // 0x1ba31c: 0x248475a0  addiu       $a0, $a0, 0x75A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BA318u, 0x1BA320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA320u;
label_1ba320:
    // 0x1ba320: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ba320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba324: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ba324u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba328: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba32c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA32Cu;
        // 0x1ba330: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA334u;
    // 0x1ba334: 0x0  nop
    ctx->pc = 0x1ba334u;
    // NOP
    // 0x1ba338: 0x0  nop
    ctx->pc = 0x1ba338u;
    // NOP
    // 0x1ba33c: 0x0  nop
    ctx->pc = 0x1ba33cu;
    // NOP
    ctx->pc = 0x1ba340u;
}
